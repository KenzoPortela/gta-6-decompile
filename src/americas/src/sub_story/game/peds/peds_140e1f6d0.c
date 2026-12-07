#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e1f6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/scene/scene_140c371e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/network/network_1450879c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6d40.h"
#include "americas/src/sub_story/game/animation/animation_145218c30.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"

void sub_140e1f6d0(struct s_140e1f6d0_0 *a1)
{
    struct s_140e1f7f0_0 *v1;

    sub_140e1f710(a1);
    v1 = (struct s_140e1f7f0_0 *)sub_144fbbe70(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        sub_140e1f7f0(v1); return;
    }
    return;
}

uint64_t sub_140e1f710(struct s_140e1f710_0 *a1)
{
    void *v1, *v4, *v7, *v9, *v12;
    struct s_1400746e0_0 *v2;
    uint32_t v3, v5, v6, v8, v10, v11;
    uint32_t local_1c;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v1);
    if (v2 != NULL) {
        v3 = *(uint32_u *)&g_149251470;
        local_1c = 0xffffffff;
        ((int8_t (*)(FD_ANYARGS))sub_1400746e0)(v2, v3, &local_1c,   &v2);
        if (local_1c != -1) {
            if ((*(uint8_t *)(v1 + 176) & 0x10) != 0) {
                v2 = (struct s_1400746e0_0 *)sub_144e258f0(v1);
                if (v2 != NULL) {
                    v4 = (void *)sub_144fa4da0(v2);
                    v5 = a1->f0x308_32;
                    if ((uint8_t)(v4 == v2) == (uint8_t)((v5 & 2) >> 1)) {
                        return   (uint64_t)v4;
                    }
                    if (v4 != v2) {
                        v6 = v5;
                        v7 = (void *)a1 + 776;
                        goto L_b10;
                    }
                    v8 = v5;
                    v9 = (void *)a1 + 776;
                    *(uint32_u *)v9 = v8 | 2;
                    return ((uint64_t (*)(FD_ANYARGS))sub_145218c30)(v1);
                }
            }
            v10 = a1->f0x308_32;
            if (((uint8_t)v10 & 2) != 0) {
                return   (uint64_t)v2;
            }
            v8 = v10;
            v9 = (void *)a1 + 776;
            *(uint32_u *)v9 = v8 | 2;
            return ((uint64_t (*)(FD_ANYARGS))sub_145218c30)(v1);
        }
    }
    v11 = a1->f0x308_32;
    if (((uint8_t)v11 & 2) == 0) {
        return   (uint64_t)v2;
    }
    v6 = v11;
    v7 = (void *)a1 + 776;
    v4 = (void *)v2;
L_b10:
    *(uint32_u *)v7 = v6 & 0xfffffffd;
    v12 = v1 + 257;
    *(uint8_t *)v12 = *(uint8_t *)v12 | 0x20;
    return   (uint64_t)v4;
}

void sub_140e1f7f0(struct s_140e1f7f0_0 *a1)
{
    struct s_140e1f7f0_32 *v1;
    struct s_140e1f7f0_33 *v2;
    struct s_145026220_0 *v3;
    uint8_t v4;
    uint128_t v5, v6;
    void *v7;
    struct s_14074bad0_0 *v8;
    uint128_t local_a8;
    uint128_t local_68;

    v1 = (struct s_140e1f7f0_32 *)sub_145310cd0(a1->f0x8_64);
    v2 = (struct s_140e1f7f0_33 *)sub_144e258f0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_1450879c0(a1->f0x7e_8) != 0) {
            v3 = (struct s_145026220_0 *)sub_1451e6d40(v2->f0x170_64, v2->f0x1a0_64);
            if (v3 != NULL) {
                sub_145310bd0(a1, &local_68);
                v4 = *(uint8_t *)(a1->f0x40_64 + 60);
                sub_145026220(v3, v4 != 255 ? (uint32_t)v4 : 0xffffffff, &local_a8);
                v5 = v_shuffle32x4(v_fmul32x4(local_a8, local_68), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                a1->f0x96_8 = (a1->f0x96_8 & 0x7f) | ((0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) << 7);
            }
        }
    }
    v7 = (void *)sub_144e3bfa0(v1);
    if ((uint8_t)sub_144e8f490(v7, *(uint32_u *)&g_14999b05c) == 0) {
        return;
    }
    v8 = (struct s_14074bad0_0 *)sub_1454dcdb0(v1->f0x9c_32);
    if (v8 != NULL) {
        if ((uint32_t)sub_14074bad0(v8, 0x4ba17616) != 0) {
            if ((uint8_t)sub_140c1c4b0(v1, &local_68, &local_a8) != 0) {
                sub_140e1f950(v8, 0x4ba17616, &local_a8);
                sub_140e1f9a0(v8, 0x4ba17616, &local_68);
            }
        }
    }
    return;
}

void sub_140e1f950(struct s_140c1c360_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t local_1c;

    sub_140c1b710(&local_1c, a2);
    v1 = sub_140c37410(a1, local_1c);
    if (v1 == 0) {
        return;
    }
    *(uint8_t *)(v1 + 48) = *(uint8_t *)a3;
    *(uint8_t *)(v1 + 55) = 1;
    sub_140c1c360(a1); return;
}

void sub_140e1f9a0(struct s_140c1c360_0 *a1, uint32_t a2, void *a3)
{
    struct s_140e1f9a0_32 *v1;
    uint32_t local_1c;

    sub_140c1b710(&local_1c, a2);
    v1 = (struct s_140e1f9a0_32 *)sub_140c37410(a1, local_1c);
    if (v1 == NULL) {
        return;
    }
    *(uint128_t *)((void *)v1 + 32) = *(uint128_t *)a3;
    v1->f0x37_8 = 1;
    sub_140c1c360(a1); return;
}
