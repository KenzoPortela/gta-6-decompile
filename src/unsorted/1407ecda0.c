#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407ecda0.h"
#include "unsorted/1407c8e00.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/1407ecf10.h"
#include "unsorted/1450bb4a0.h"

int8_t sub_1407ecda0(void)
{
    sub_1407ecdc0(3);
    return 1;
}

uint64_t sub_1407ecdc0(uint32_t a1)
{
    uint64_t v1, v4, v9;
    uint32_t v2, v7;
    void *v3, *v6, *v8, *v12;
    struct s_1407ecdc0_32 *v5;
    struct s_1407ecdc0_35 *v10;
    struct s_1407ecdc0_34 *v11;

    v1 = (uint64_t)a1 << 4;
    v2 = *(uint32_u *)(g_1476d55d4 + v1);
    if (v2 != 0) {
        v3 = *(ptr_u *)(g_1476d55d8 + v1);
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            if (v5 == NULL) goto continue_b6;
            v6 = (void *)sub_1450bb780(v5->f0x9c_32);
            if (v6 != NULL) {
                VCALL(v6, 59)(v6, 1, 0, 0);
            }
            if (v5->f0x30_8 != 2) {
                v5->f0xe8_8 = v5->f0xe8_8 | 1;
                VCALL(v5, 60)(v5, 8, 0, 1);
            } else {
                *(uint16_u *)(sub_1407ecf10(v5->f0x9c_32) + 5) = 1;
                v5->f0xe8_8 = v5->f0xe8_8 | 1;
            }
        continue_b6:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    v7 = *(uint32_u *)(g_1476d56c4 + v1);
    if (v7 == 0) {
        return (uint64_t)&g_1476d56c0;
    }
    v8 = *(ptr_u *)(g_1476d56c8 + v1);
    v9 = 0;
    v10 = (struct s_1407ecdc0_35 *)&g_1476d56c0;
    for (;;) {
        v11 = *(ptr_u *)(v8 + v9);
        if (v11 != NULL) {
            v12 = (void *)sub_1450bb780(v11->f0x9c_32);
            if (v12 != NULL) {
                VCALL(v12, 59)(v12, 0, 0, 0);
            }
            if (v11->f0x30_8 != 2) {
                v11->f0xe8_8 = v11->f0xe8_8 & 0xfe;
                v10 = (struct s_1407ecdc0_35 *)VCALL(v11, 60)(v11, 8, 1, 1);
            } else {
                v10 = (struct s_1407ecdc0_35 *)sub_1407ecf10(v11->f0x9c_32);
                v10->f0x5_16 = 256;
                v11->f0xe8_8 = v11->f0xe8_8 & 0xfe;
            }
        }
        v9 = v9 + 8;
        if ((uint64_t)v7 << 3 == v9) break;
    }
    return (uint64_t)v10;
}
