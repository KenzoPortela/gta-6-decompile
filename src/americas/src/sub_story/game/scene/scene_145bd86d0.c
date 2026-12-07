#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd86d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145bd86d0(struct s_145bd86d0_0 *a1, struct s_145bd86d0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v8;
    void *v3, *v4, *v5;
    v256_t v6;
    uint8_t v7;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_145bd8840(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    v4 = v3 + (uint64_t)(uint32_t)v2 * 584;
    *(ptr_u *)v4 = (void *)&g_1466e56b8;
    *(uint128_u *)(v4 + 8) = *(uint128_u *)((void *)a2 + 8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)(v4 + 24) = 0;
    }
    v5 = v4 + 88;
    *(uint32_u *)(v4 + 24) = a2->f0x18_32;
    v6 = *(v256_u *)((void *)a2 + 56);
    *(v256_u *)(v4 + 28) = *(v256_u *)((void *)a2 + 28);
    *(v256_u *)(v4 + 56) = v6;
    *(uint128_u *)v5 = 0;
    sub_140367250(v5, (void *)a2 + 88);
    v7 = a2->f0x68_8;
    *(uint8_t *)(v4 + 104) = v7;
    *(uint8_t *)(v4 + 112) = 0;
    if (v7 == 1) {
        v8 = a2->f0x218_64;
        if (v8 != 0) {
            ((fn_t)v8)(((uint64_t)v4 + 127) & 0xfffffffffffffff0, ((uint64_t)a2 + 127) & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v4 + 528) = a2->f0x210_64;
        *(uint64_u *)(v4 + 536) = v8;
        *(uint64_u *)(v4 + 544) = a2->f0x220_64;
        *(uint32_u *)(v4 + 552) = a2->f0x228_32;
    }
    sub_140367060(v4 + 560, (void *)a2 + 560);
    *(uint64_u *)(v4 + 576) = a2->f0x240_64;
    return;
}

void sub_145bd8840(struct s_145bd8840_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v8, v14, v15;
    uint32_t v2;
    void *v3, *v6, *v7, *v9, *v10, *v11;
    struct s_145bd8840_33 *v5;
    v256_t v12;
    uint8_t v13;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 584);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 584;
        v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        local_78 = v1;
        v6 = v3 + 127;
        v7 = (void *)(v1 + 127);
        local_68 = (uint64_t)v6;
        local_70 = (uint64_t)v7;
        local_60 = (uint64_t)&v5->f0x1448_64;
        v8 = 0;
        do {
            v9 = (void *)(v1 + v8);
            if (v9 == NULL) goto continue_b14;
            *(ptr_u *)v9 = (void *)&g_1466e56b8;
            v10 = v3 + v8;
            *(uint128_u *)(v9 + 8) = *(uint128_u *)(v10 + 8);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (v5->f0x1448_64 == 0) {
                *(uint32_u *)(v9 + 24) = 0;
            }
            v11 = v9 + 88;
            *(uint32_u *)(v9 + 24) = *(uint32_u *)(v10 + 24);
            v12 = *(v256_u *)(v10 + 56);
            *(v256_u *)(v9 + 28) = *(v256_u *)(v10 + 28);
            *(v256_u *)(v9 + 56) = v12;
            *(uint128_u *)v11 = 0;
            sub_140367250(v11, v10 + 88);
            v13 = *(uint8_t *)(v10 + 104);
            *(uint8_t *)(v9 + 104) = v13;
            *(uint8_t *)(v9 + 112) = 0;
            if (v13 == 1) {
                v14 = *(uint64_u *)(v10 + 536);
                if (v14 != 0) {
                    ((fn_t)v14)(((uint64_t)v7 + v8) & 0xfffffffffffffff0, ((uint64_t)v6 + v8) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v9 + 528) = *(uint64_u *)(v10 + 528);
                *(uint64_u *)(v9 + 536) = v14;
                *(uint64_u *)(v9 + 544) = *(uint64_u *)(v10 + 544);
                *(uint32_u *)(v9 + 552) = *(uint32_u *)(v10 + 552);
            }
            sub_140367060(v9 + 560, v10 + 560);
            *(uint64_u *)(v9 + 576) = *(uint64_u *)(v10 + 576);
        continue_b14:
            v8 = v8 + 584;
        } while (v4 != v8);
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = v3 + 584;
            v4 = v4 - 584;
        } while (v4 != 0);
    }
    v15 = a1->f0x8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
