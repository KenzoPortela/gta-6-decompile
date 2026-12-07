#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140003fc0(struct s_140003fc0_0 *a1, struct s_140003fc0_1 *a2)
{
    uint32_t v1, v10, v12, v13, v14, v16, v17, v20, v21, v25, v31, v32;
    void *v2, *v5, *v7, *v8, *v9, *v11, *v23, *v27, *v28, *v29;
    uint64_t v3, v4, v6, v15, v18, v19, v22, v26;
    uint128_t v24;
    struct s_140003fc0_36 *v30;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 * 400 + (uint64_t)v2;
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        do {
            v5 = v2 + 16;
            v6 = 0;
            do {
                v7 = v2 + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b19;
                v8 = (void *)a1->f0x8_64;
                v9 = v5 + v6 * 24;
                v10 = *(uint32_u *)v9;
                v11 = v9 + 4;
                v12 = *(uint32_u *)v11;
                v13 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
                v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
                v15 = (v14 >> 16) ^ v14;
                v16 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
                v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
                v18 = (((uint64_t)((v17 >> 16) ^ v17) + 0x651e95c4d06fbfb1) ^ v15) * 0x9ddfea08eb382d69;
                v19 = ((v18 >> 47) ^ (v15 ^ v18)) * 0x9ddfea08eb382d69;
                v20 = ((v19 >> 47) ^ v19) * 0x9ddfea08eb382d69;
                v21 = a1->f0x0_32 - 1;
                v22 = (v20 >> 7) & v21;
                for (;;) {
                    v23 = v8 + v22 * 400;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                    if (v25 != 0) break;
                    v22 = ((uint32_t)v22 + 1) & v21;
                }
                v26 = ctz32(v25);
                *(uint8_t *)(v23 + v26) = (uint8_t)v20 & 0x7f;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v27 = v23 + v26 * 24;
                v28 = v27 + 16;
                if (*(uint64_u *)v4 == 0) {
                    *(uint32_u *)v28 = 0;
                }
                *(uint32_u *)v28 = *(uint32_u *)v9;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v4 == 0) {
                    *(uint32_u *)(v27 + 20) = 0;
                }
                *(uint32_u *)(v27 + 20) = *(uint32_u *)v11;
                v29 = v9 + 8;
                *(uint128_u *)(v27 + 24) = *(uint128_u *)v29;
                *(uint128_u *)v29 = 0;
                *(uint8_t *)v7 = 128;
                v30 = *(ptr_u *)(v9 + 16);
                if (v30 == NULL) goto continue_b19;
                v31 = atomic_add32((uint64_t)&v30->f0x8_32, 0xffffffff);
                if (v31 != 1) goto continue_b19;
                VCALL(v30, 1)(v30);
                v32 = atomic_add32((uint64_t)&v30->f0xc_32, 0xffffffff);
                if (v32 == 1) {
                    VCALL(v30, 2)(v30);
                }
            continue_b19:
                v6 = v6 + 1;
            } while (v6 != 16);
            v2 = v2 + 400;
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}
