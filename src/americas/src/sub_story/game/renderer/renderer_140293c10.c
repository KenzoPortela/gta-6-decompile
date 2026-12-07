#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140293c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031230.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/audio/audio_144f29860.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/peds/peds_145160e40.h"
#include "americas/src/sub_story/game/peds/peds_145160e90.h"
#include "americas/src/sub_story/game/renderer/renderer_14555f240.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140293c10(struct s_140293c10_0 *a1, struct s_140293e20_0 *a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v3, v6;
    uint8_t v2;
    void *v4, *v5, *v7;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    if (*(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a3 << 2) + 296) != 0) {
        return;
    }
    v1 = (uint64_t)(uint32_t)a3 << 7;
    sub_145160e40(*(uint64_u *)(a1->f0x10_64 + v1), a2, 0xc8e8c282);
    sub_145160e40(*(uint64_u *)(a1->f0x10_64 + v1 + 16), a2, 0xd7c38241);
    sub_145160e40(*(uint64_u *)(a1->f0x10_64 + v1 + 24), a2, 0xc1c01cc4);
    sub_145160e40(*(uint64_u *)(a1->f0x10_64 + v1 + 32), a2, 0x149d3c3);
    sub_145160e40(*(uint64_u *)(a1->f0x10_64 + v1 + 40), a2, 0x12f4ebeb);
    sub_145160e40(*(uint64_u *)(a1->f0x10_64 + v1 + 72), a2, 0x814a7fc);
    sub_145160e40(*(uint64_u *)(a1->f0x10_64 + v1 + 72), a2, 0x127e25e2);
    v2 = *(uint8_t *)(a1->f0x10_64 + v1 + 97);
    if ((v2 & 0x60) != 64) {
        v3 = ((uint32_t)v2 & 0x60) + ((uint64_t)a1 + ((uint32_t)a4 << 6));
        v4 = (void *)(v3 + 552);
        if ((uint8_t)sub_145160e90(*(uint64_u *)v4) == 0) {
            v5 = (void *)(v3 + 576);
            if ((uint8_t)sub_145160e90(*(uint64_u *)v5) == 0) {
                v6 = *(uint64_u *)(v3 + 560);
                if ((uint8_t)sub_145160e90(v6) == 0) {
                    v7 = (void *)(v3 + 568);
                    if ((uint8_t)sub_145160e90(*(uint64_u *)v7) == 0) {
                        sub_145160e40(v6, a2, 0xd7c38241);
                        sub_145160e40(*(uint64_u *)v4, a2, 0xf7589342);
                        sub_145160e40(*(uint64_u *)v5, a2, 0x50786037);
                        sub_145160e40(*(uint64_u *)v7, a2, 0x7190cd19); return;
                    }
                }
            }
        }
    }
    sub_140293e90(a2, 0xf7589342, *(uint64_u *)&g_14a958678);
    sub_140293e90(a2, 0x50786037, *(uint64_u *)&g_14a958678);
    sub_140293e90(a2, 0x7190cd19, *(uint64_u *)&g_149f361d0); return;
}

void sub_140293e20(struct s_140293e20_0 *a1, uint32_t a2, struct s_14555f240_2 *a3)
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    struct s_140293e20_32 *v4;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
        v5 = sub_144f29860(*(uint64_u *)v4->f0x0_64, a2, 0);
        if ((uint8_t)v5 != 0) {
            sub_14555f240(v4, (uint8_t)v5, a3);
            v3 = a1->f0x18_16;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_140293e90(struct s_140293e90_0 *a1, uint32_t a2, struct s_140293e90_2 *a3)
{
    uint16_t v1, v3, v9;
    uint64_t v2, v7, v8, v13;
    struct s_140293e90_34 *v4;
    struct s_140293e90_35 *v5;
    uint8_t v6, v12;
    struct s_140293e90_32 *v10;
    struct s_140293e90_33 *v11;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    if (a3 == NULL) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
            v5 = *(ptr_u *)v4->f0x0_64;
            v6 = (uint8_t)sub_144f29860(v5, a2, 0);
            if (v6 != 0) {
                v7 = v5->f0x50_64 + ((uint32_t)v6 << 4);
                sub_144f66840(v4, *(uint16_u *)(v7 - 8), *(uint8_t *)(v7 - 4), 0, 0);
                v3 = a1->f0x18_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) {
                return;
            }
        }
    }
    v8 = 0;
    v9 = v1;
    do {
        v10 = *(ptr_u *)(a1->f0x10_64 + (v8 << 3));
        v11 = *(ptr_u *)v10->f0x0_64;
        v12 = (uint8_t)sub_144f29860(v11, a2, 0);
        if (v12 != 0) {
            v13 = v11->f0x50_64 + ((uint32_t)v12 << 4);
            sub_144f66840(v10, *(uint16_u *)(v13 - 8), *(uint8_t *)(v13 - 4), a3->f0x28_64, 0);
            v9 = a1->f0x18_16;
        }
        v8 = v8 + 1;
    } while (v8 < v9);
    return;
}
