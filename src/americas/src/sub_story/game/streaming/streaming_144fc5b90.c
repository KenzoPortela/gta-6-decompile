#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5b90.h"

uint64_t class_146719230__vf63(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_144fc5b90_32 *v1;
    struct s_144fc5b90_33 *v2, *v4, *v11;
    uint16_t v3, v10;
    uint64_t v5, v6, v12, v13, v16;
    void *v7, *v9, *v14, *v17;
    uint32_t v8, v15;

    v1 = (struct s_144fc5b90_32 *)VCALL(a3, 1)(a3);
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = (struct s_144fc5b90_33 *)v1;
    } else {
        v2 = (struct s_144fc5b90_33 *)v1;
        for (;;) {
            v3 = v1->f0x60_16;
            if (v3 == 0) goto continue_b8;
            v4 = (struct s_144fc5b90_33 *)v1->f0x58_64;
            v5 = v3;
            v2 = v4;
            do {
                v6 = v5 >> 1;
                v7 = (void *)v2 + (v6 << 4);
                v8 = *(uint32_u *)v7;
                v5 = v8 > 0xa5434113 ? v6 : ~v6 + v5;
                v2 = (struct s_144fc5b90_33 *)(v8 < 0xa5434114 ? (uint64_t)v7 + 16 : (uint64_t)v2);
            } while ((int64_t)v5 > 0);
            v9 = (void *)v4 + ((uint32_t)v3 << 4);
            if (v2 == v9 || v2->f0x0_32 != 0xa5434114) goto continue_b8;
            v2 = (struct s_144fc5b90_33 *)v2->f0x8_64;
            if (v2 != NULL) {
                v2 = (struct s_144fc5b90_33 *)((fn_t)v2->f0x8_64)(a2, v9, v5, v6);
            }
        continue_b8:
            v1 = (struct s_144fc5b90_32 *)v1->f0x8_64;
            if (v1 == NULL) {
                return (uint64_t)v2;
            }
        }
    }
    do {
        v10 = v1->f0x60_16;
        if (v10 == 0) goto continue_b17;
        v11 = (struct s_144fc5b90_33 *)v1->f0x58_64;
        v12 = v10;
        v2 = v11;
        do {
            v13 = v12 >> 1;
            v14 = (void *)v2 + (v13 << 4);
            v15 = *(uint32_u *)v14;
            v12 = v15 > 0xa5434113 ? v13 : ~v13 + v12;
            v2 = (struct s_144fc5b90_33 *)(v15 < 0xa5434114 ? (uint64_t)v14 + 16 : (uint64_t)v2);
        } while ((int64_t)v12 > 0);
        v16 = (uint32_t)v10 << 4;
        v17 = (void *)v11 + v16;
        if (v2 == v17 || v2->f0x0_32 != 0xa5434114) goto continue_b17;
        v2 = (struct s_144fc5b90_33 *)v2->f0x8_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v2 = (struct s_144fc5b90_33 *)((fn_t)v2->f0x8_64)(v16, v17, v12, v13);
        }
    continue_b17:
        v1 = (struct s_144fc5b90_32 *)v1->f0x8_64;
    } while (v1 != NULL);
    return (uint64_t)v2;
}
