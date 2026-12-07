#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145268290.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"
#include "americas/src/sub_story/game/physics/physics_1400555d0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_14042b3c0.h"
#include "americas/src/sub_story/game/peds/peds_14042b530.h"
#include "americas/src/sub_story/game/peds/peds_14042b6f0.h"
#include "americas/src/sub_story/game/scene/scene_14042b830.h"
#include "americas/src/sub_story/game/scene/scene_14042b9d0.h"
#include "americas/src/sub_story/game/scene/scene_14042bc20.h"
#include "americas/src/sub_story/game/scene/scene_14042c020.h"
#include "americas/src/sub_story/game/scene/scene_14042c670.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/scene/scene_145384240.h"

void sub_145268290(struct class_1461d96f0 *a1)
{
    sub_1452682c0(a1);
    sub_14042c020(a1);
    sub_14042b3c0(a1); return;
}

void sub_1452682c0(struct class_1461d96f0 *a1)
{
    struct s_1452682c0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6;
    uint32_t local_18;
    uint32_t local_14;

    local_14 = 0;
    local_18 = 0;
    v1 = (struct s_1452682c0_32 *)a1->f0x1c0_64;
    if (v1 == NULL) {
        sub_1400555d0(a1, 5);
        v2 = 0;
        v3 = 0;
    } else if (sub_144da31b0((void *)a1 + 840) != 0) {
        sub_140262a20(a1, 0xffffffff);
        v2 = 0;
        v3 = 0;
    } else {
        v4 = v1->f0x61c_32;
        if (a1->f0x3c4_32 != v4) {
            sub_140262a20(a1, f32_to_i32_trunc(*(float_u *)(g_1475a0c78 + ((uint64_t)*(uint8_t *)&g_1475a0c84 << 2))));
            a1->f0x3c4_32 = v4;
        }
        if (v4 == -1) {
            v2 = 0;
            v3 = 0;
        } else {
            sub_14042b6f0(a1, &local_14, &local_18);
            if (!(as_f32(local_14) > 1e-5f)) {
                if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf4)(a1)   != 0) {
                    sub_14042bc20(a1);
                } else {
                    sub_140262a50(a1, 0xffffffff);
                }
            } else {
                sub_14042bc20(a1);
            }
            if (as_f32(local_18) > 1e-5f) {
                sub_14042c670(a1);
            } else {
                v5 = (uint64_t)a1->vt->vf4;
                if (v5 != (uint64_t)sub_14503f490) {
                    if (v5 != (uint64_t)class_1461d94a0__vf4) {
                        v6 = ((fn_t)v5)(a1);
                    } else {
                        v6 = class_1461d94a0__vf4((struct class_1461d94a0 *)a1);
                    }
                    if ((uint8_t)v6 == 0) {
                        sub_145268460(a1, 0xffffffff);
                    } else {
                        sub_14042c670(a1);
                    }
                } else {
                    sub_145268460(a1, 0xffffffff);
                }
            }
            sub_14042b9d0(a1);
            sub_14042b830(a1, local_18);
            v2 = local_14;
            v3 = local_18;
        }
    }
    a1->f0x3cc_32 = v2;
    a1->f0x3d0_32 = v3;
    return;
}

void sub_145268460(struct s_145268460_0 *a1, uint32_t a2)
{
    sub_14042b530(a1, (void *)a1 + 832, a2);
    sub_14042b530(a1, (void *)a1 + 880, a2);
    sub_14042b530(a1, (void *)a1 + 888, a2);
    if (a1->f0x398_32 != 0) {
        a1->f0x398_32 = 3;
    }
    return;
}
