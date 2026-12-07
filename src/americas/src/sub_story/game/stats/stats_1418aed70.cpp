#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418aed70.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_140306380.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/stats/stats_1418aebd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/stats/stats_1457d3d60.h"
#include "americas/src/sub_story/game/stats/stats_1457d3d90.h"

uint64_t sub_1418aed70(struct s_1418aed70_0 *a1, uint64_t a2, struct s_1418aed70_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_1465a8e20 *)((struct class_1465a8e20 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_1418aedc0(struct s_1418aedc0_0 *a1, uint64_t a2)
{
    struct s_1418aedc0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1418aedc0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 62) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 488)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab7a0));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

int32_t class_1465a8e20::vf1()
{
    struct class_1465a8e20 *self = this;
    void *v1, *v2, *v6, *v17;
    struct s_1418aee10_32 *v3, *v7;
    struct s_1457d3d90_0 *v4, *v20;
    uint32_t v5;
    struct s_1418aee10_33 *v8;
    struct s_1418aee10_34 *v9, *v10, *v13, *v16;
    uint16_t v11, v12, v14;
    uint64_t v15, v18, v19;

    v1 = (void *)(self->f0x8_64 & 0xfffffffffffffff0);
    v2 = (void *)sub_144e3bfa0(v1);
    v3 = (struct s_1418aee10_32 *)sub_144e8f430(v2, *(uint32_u *)&g_1499f76e4);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_1457d3d90_0 *)sub_1457d3d90(((struct s_140123730_33 *)(((char *)((void *)self)) + 16)), ((struct s_140040120_33 *)(((char *)((void *)v3)) + 8)));
        v5 = ((uint64_t)v4 & 0xffffffffffffff00) | v3->f0x18_8;
    } else {
        v6 = ((char *)(v1)) + 32;
        v7 = (struct s_1418aee10_32 *)sub_144e8f430(((void *)(*(uint64_u *)v6 + 16)), *(uint32_u *)&g_1499f771c);
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            v8 = ((struct s_140306380_33 *)(*(ptr_u *)v6));
            if ((v8->f0x99_8 & 7) != 3) {
                v5 = ((uint64_t)v7 & 0xffffffffffffff00) | self->f0x20_8;
                goto L_b14;
            }
            v9 = (struct s_1418aee10_34 *)VCALL(v8, 29)(v8);
            if (!((void *)&self->f0x10_64 == v9)) {
                v11 = self->f0x18_16;
                v12 = v9->f0x8_16;
                if (__builtin_expect(!!(v11 == v12 || self->f0x1a_16 == 0), 1)) {
                    v13 = (struct s_1418aee10_34 *)(uint64_t)v11;
                    v14 = v12;
                } else {
                    v15 = self->f0x10_64;
                    if (v15 == 0) {
                        v13 = (struct s_1418aee10_34 *)(uint64_t)v11;
                        v14 = v12;
                    } else {
                        sub_144d9c130(v15);
                        v13 = (struct s_1418aee10_34 *)(uint64_t)self->f0x18_16;
                        v14 = v9->f0x8_16;
                    }
                }
                if ((uint16_t)(uint64_t)v13 == v14) {
                    v16 = (struct s_1418aee10_34 *)self->f0x10_64;
                } else {
                    self->f0x18_16 = v14;
                    self->f0x1a_16 = v14;
                    if (v14 == 0) {
                        self->f0x10_64 = 0;
                        v5 = ((uint64_t)v13 & 0xffffffffffffff00) | v9->f0x10_8;
                        goto L_b13;
                    }
                    v16 = (struct s_1418aee10_34 *)sub_144d9c140(2, (uint32_t)v14 << 2);
                    self->f0x10_64 = (uint64_t)v16;
                    v14 = self->f0x18_16;
                }
                if (v14 == 0) {
                    v5 = ((uint64_t)v16 & 0xffffffffffffff00) | v9->f0x10_8;
                } else {
                    v17 = (void *)v9->f0x0_64;
                    v18 = (uint32_t)v14 << 2;
                    v19 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v16)) + v19) = *(uint32_u *)(((char *)(v17)) + v19);
                        v19 = v19 + 4;
                    } while (v18 != v19);
                    v5 = ((uint64_t)v16 & 0xffffffffffffff00) | v9->f0x10_8;
                }
            } else {
                v10 = v9;
                v5 = ((uint64_t)v10 & 0xffffffffffffff00) | v9->f0x10_8;
            }
        L_b13:
            self->f0x20_8 = v5;
            goto L_b14;
        }
        v20 = (struct s_1457d3d90_0 *)sub_1457d3d90(((struct s_140123730_33 *)(((char *)((void *)self)) + 16)), ((struct s_140040120_33 *)(((char *)((void *)v7)) + 8)));
        v5 = ((uint64_t)v20 & 0xffffffffffffff00) | v7->f0x18_8;
    }
    self->f0x20_8 = v5;
L_b14:
    if (__builtin_expect(!!(((uint8_t)v5 & 1) == 0), 1)) {
        return v5;
    }
    if (__builtin_expect(!!((*(uint16_u *)(((char *)(v1)) + 150) & 0xf) == 5), 0)) {
        v5 = 0;
    } else {
        v5 = ((uint32_t)sub_1457d3d60(((struct s_1457d3d60_0 *)(v1))) >> 2) & 0x1f;
    }
    self->f0x28_32 = v5;
    return v5;
}
