#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d19940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141213000.h"
#include "americas/src/sub_story/game/task/ai_141c38c50.h"
#include "americas/src/sub_story/game/task/ai_141c38d10.h"
#include "americas/src/sub_story/game/task/ai_142d19770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142d19940(struct s_142d19940_0 *a1, int32_t a2, uint32_t a3)
{
    struct class_1465283b0 *v1, *v3, *v7, *v8, *v21;
    uint64_t v2, v4, v6, v12, v13, v16, v17, v19, v22;
    void *v5;
    v256_t v9, v10;
    int32_t v11, v15;
    uint32_t v14;
    struct class_1465283b0 *v18;
    uint16_t v20;

    v1 = (struct class_1465283b0 *)a1->f0x0_64;
    v2 = (int64_t)a2 * 464;
    v3 = (struct class_1465283b0 *)sub_144d9c140(16, v2);
    v4 = (uint64_t)a3 * 464;
    if (a3 != 0) {
        v5 = ((char *)((void *)v1)) + v4;
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v7 = v3;
        v8 = v1;
        do {
            if (v7 == NULL) goto continue_b14;
            v7->vt = ((struct class_1465283b0_vtbl *)((void *)&g_1465283b0));
            v9 = *(v256_u *)(((char *)((void *)v8)) + 16);
            v10 = *(v256_u *)(((char *)((void *)v8)) + 48);
            *(v256_u *)(((char *)((void *)v7)) + 80) = *(v256_u *)(((char *)((void *)v8)) + 80);
            *(v256_u *)(((char *)((void *)v7)) + 48) = v10;
            *(v256_u *)(((char *)((void *)v7)) + 16) = v9;
            *(uint128_t *)(((char *)((void *)v7)) + 112) = *(uint128_t *)(((char *)((void *)v8)) + 112);
            *(uint128_t *)(((char *)((void *)v7)) + 128) = *(uint128_t *)(((char *)((void *)v8)) + 128);
            v11 = v8->f0x110_32;
            v7->f0x110_32 = v11;
            if (v11 != 0) {
                v12 = (int64_t)v11 << 4;
                v13 = 0;
                do {
                    *(uint128_t *)(((char *)((void *)v7)) + v13 + 144) = *(uint128_t *)(((char *)((void *)v8)) + v13 + 144);
                    v13 = v13 + 16;
                } while (v12 != v13);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v6 == 0) {
                v7->f0x123_32 = 0;
                v7->f0x120_32 = 0;
            }
            v14 = v8->f0x120_32;
            v7->f0x123_32 = v8->f0x123_32;
            v7->f0x120_32 = v14;
            sub_141213130(((char *)((void *)v7)) + 304);
            sub_141213130(((char *)((void *)v7)) + 336);
            sub_141213130(((char *)((void *)v7)) + 368);
            sub_141213130(((char *)((void *)v7)) + 400);
            v15 = v8->f0x1b0_32;
            v7->f0x1b0_32 = v15;
            if (v15 != 0) {
                v16 = (int64_t)v15 << 5;
                v17 = 0;
                do {
                    *(v256_u *)(((char *)((void *)v7)) + v17 + 304) = *(v256_u *)(((char *)((void *)v8)) + v17 + 304);
                    v17 = v17 + 32;
                } while (v16 != v17);
            }
            v7->f0x1c0_8 = v8->f0x1c0_8;
        continue_b14:
            v8 = ((struct class_1465283b0 *)(((char *)((void *)v8)) + 464));
            v7 = ((struct class_1465283b0 *)(((char *)((void *)v7)) + 464));
        } while (v8 != v5);
    }
    if (a3 != (uint32_t)a2) {
        v18 = ((struct class_1465283b0 *)(((char *)((void *)v3)) + v4));
        v19 = v2 - v4;
        do {
            if (v18 != NULL) {
                ((struct class_1465283b0 *)(v18))->ctor();
            }
            v18 = ((struct class_1465283b0 *)(((char *)((void *)v18)) + 464));
            v19 = v19 - 464;
        } while (v19 != 0);
    }
    v20 = a1->f0xa_16;
    if (v20 != 0) {
        v21 = v1;
        v22 = (uint64_t)v20 * 464;
        do {
            v21->vt->vf0_deleting_dtor(v21, 0);
            v21 = ((struct class_1465283b0 *)(((char *)((void *)v21)) + 464));
            v22 = v22 - 464;
        } while (v22 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
