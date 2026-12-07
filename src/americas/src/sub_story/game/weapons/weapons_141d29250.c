#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d29250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415222b0.h"
#include "americas/src/sub_story/game/audio/audio_141d29560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145abef10.h"

void sub_141d29250(struct s_141d29250_0 *a1, struct s_141d29250_1 *a2)
{
    struct s_141d29250_33 *v1;
    uint64_t v2, v3, v6, v10, v11, v13, v15, v17, v20, v21, v23, v25;
    uint8_t v4, v5, v9;
    uint32_t v7, v12, v22;
    void *v8, *v14, *v16, *v18, *v19, *v24, *v26, *v27, *v28;
    uint8_t local_78[32];

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_78[16] = a1;
    v2 = 0;
    do {
        *(uint128_t *)local_78 = 0;
        v3 = v2 << 4;
        sub_141d29560(a1->f0x8_64 + v3, local_78);
        v4 = a1->f0x20_8;
        *(uint64_u *)&local_78[24] = v2;
        if (v4 != 1) {
            v5 = 0;
        } else {
            v5 = (*(uint32_u *)((void *)a1 + (v2 >> 5 << 2) + 16) >> ((uint32_t)v2 & 0x1f)) & 1;
        }
        v6 = sub_145abef10(*(uint64_u *)(a1->f0x8_64 + v3));
        v7 = *(uint32_u *)&local_78[4];
        v8 = *(ptr_u *)&local_78[8];
        if (v7 == 0) {
            if (v8 == NULL) goto continue_b18;
        } else if (v5 == 0) {
            v9 = ((uint8_t)v6 << 1) + 1;
            v10 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
            v11 = 0;
            do {
                v12 = a2->f0x4_32;
                if (v12 == a2->f0x0_32) {
                    sub_141d29490(a2, (v12 < 2 ? 1 : v12 >> 1) + v12);
                    v13 = a2->f0x4_32;
                } else {
                    v13 = v12;
                }
                v14 = (void *)a2->f0x8_64;
                v15 = (uint32_t)v13;
                a2->f0x4_32 = v13 + 1;
                if (v14 == NULL) goto continue_b30;
                v16 = v14 + (v15 << 3);
                *(uint32_u *)v16 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (v1->f0x1448_64 == 0) {
                    *(uint8_t *)(v16 + 4) = 0;
                }
            continue_b30:
                v17 = v11 + 24;
                v18 = v14 + (v15 << 3);
                *(uint32_u *)v18 = *(uint32_u *)(*(uint64_u *)(v8 + v11) + 8);
                v19 = v18 + 4;
                *(uint8_t *)v19 = *(uint8_t *)v19 | v9;
                v11 = v17;
            } while (v10 != v11);
        } else {
            v20 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
            v21 = 0;
            do {
                v22 = a2->f0x4_32;
                if (v22 == a2->f0x0_32) {
                    sub_141d29490(a2, (v22 < 2 ? 1 : v22 >> 1) + v22);
                    v23 = a2->f0x4_32;
                } else {
                    v23 = v22;
                }
                v24 = (void *)a2->f0x8_64;
                v25 = (uint32_t)v23;
                a2->f0x4_32 = v23 + 1;
                if (v24 != NULL) {
                    v26 = v24 + (v25 << 3);
                    *(uint32_u *)v26 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (v1->f0x1448_64 == 0) {
                        *(uint8_t *)(v26 + 4) = 0;
                    }
                }
                v27 = v24 + (v25 << 3);
                *(uint32_u *)v27 = *(uint32_u *)(*(uint64_u *)(v8 + v21) + 8);
                if ((uint8_t)v6 != 0) {
                    v28 = v27 + 4;
                    *(uint8_t *)v28 = *(uint8_t *)v28 | 2;
                }
                v21 = v21 + 24;
            } while (v20 != v21);
        }
        sub_144d9c130(v8);
    continue_b18:
        a1 = *(ptr_u *)&local_78[16];
        v2 = *(uint64_u *)&local_78[24] + 1;
    } while (v2 < a1->f0x4_32);
    return;
}

void sub_141d29490(struct s_141d29490_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v6, v9;
    uint32_t v2;
    void *v3, *v7, *v8;

    v1 = sub_144d9c140(4, (uint64_t)a2 << 3);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 3;
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 == NULL) goto continue_b7;
            v8 = v3 + v6;
            *(uint32_u *)v7 = *(uint32_u *)v8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v5 == 0) {
                *(uint8_t *)(v7 + 4) = 0;
            }
            *(uint8_t *)(v7 + 4) = *(uint8_t *)(v8 + 4);
        continue_b7:
            v6 = v6 + 8;
        } while (v4 != v6);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
