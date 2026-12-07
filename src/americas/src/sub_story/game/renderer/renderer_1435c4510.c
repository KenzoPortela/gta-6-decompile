#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c4510.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"

int32_t sub_1435c4510(struct s_1435c4510_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v6, v9;
    uint32_t v2;
    void *v3, *v4;
    struct s_1435c4510_32 *v5, *v8;
    struct s_1435c4510_33 *v7;
    struct s_1435c4510_34 *v10;

    if ((a1->f0xb14_8 & 0x10) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a1->f0x854_32;
    if (v2 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (void *)a1->f0x858_64;
    v4 = v3 + ((uint64_t)v2 << 3);
    if (a4 != 0) {
        v1 = 0;
        do {
            v5 = *(ptr_u *)v3;
            if (v5->f0x0_32 != a2) goto continue_b11;
            if (v5->f0x14_32 == 0) goto continue_b11;
            v6 = 0;
            do {
                v7 = *(ptr_u *)((void *)v5 + (v6 << 3) + 24);
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 13))(v7)   != 0 && (int32_t)v7->f0x54_32 >= 0) {
                    v7->f0x5e_8 = v7->f0x5e_8 | 0x80;
                    a1->f0xb15_8 = a1->f0xb15_8 | 2;
                    v1 = (v1 & 0xffffffffffffff00) | 1;
                }
                v6 = v6 + 1;
            } while (v6 < v5->f0x14_32);
        continue_b11:
            v3 = v3 + 8;
        } while (v3 != v4);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = 0;
    do {
        v8 = *(ptr_u *)v3;
        if (v8->f0x0_32 != a2) goto continue_b24;
        if (v8->f0x14_32 == 0) goto continue_b24;
        v9 = 0;
        do {
            v10 = *(ptr_u *)((void *)v8 + (v9 << 3) + 24);
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v10, 13))(v10)   != 0 && v10->f0x4c_32 == a3 && (int32_t)v10->f0x54_32 >= 0) {
                v10->f0x5e_8 = v10->f0x5e_8 | 0x80;
                a1->f0xb15_8 = a1->f0xb15_8 | 2;
                v1 = (v1 & 0xffffffffffffff00) | 1;
            }
            v9 = v9 + 1;
        } while (v9 < v8->f0x14_32);
    continue_b24:
        v3 = v3 + 8;
    } while (v3 != v4);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
