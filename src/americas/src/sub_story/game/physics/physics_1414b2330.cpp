#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1414b2330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/renderer/renderer_14067a730.h"
#include "americas/src/sub_story/game/audio/audio_1407a11e0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/control/control_1417eafd0.h"
#include "americas/src/sub_story/game/network/network_141b64ac0.h"
#include "americas/src/sub_story/game/camera/camera_1430a7880.h"
#include "americas/src/sub_story/game/peds/peds_143202b50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_14516e4e0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"

int8_t class_1463c5db0::vf19(uint128_t a2)
{
    uint32_t v1;
    struct s_1414b2330_33 *v2;

    if (this->f0x280_64 != 0 && (this->f0xd0_32 & 0x1fc0000) == 0x40000) {
        v1 = *(uint32_u *)(this->f0x10_64 + 156);
        v2 = (struct s_1414b2330_33 *)sub_144e371c0(v1);
        if (v2 == NULL || (v2->f0x63_8 & 2) == 0) {
            sub_1414b23b0(this, a2, ((struct s_1407a11e0_2 *)(((char *)(sub_144d9f7c0(v1))) + 8144)));
        }
    }
    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf19(a2);
    return 1;
}

void sub_1414b23b0(struct class_1463c5db0 *a1, uint128_t a2, struct s_1407a11e0_2 *a3)
{
    struct s_1414b23b0_32 *v1;
    uint64_t v2;
    struct s_1414b23b0_33 *v3;
    uint8_t v4;
    uint32_t v5, v10;
    struct s_1414b23b0_34 *v6;
    struct s_140878bb0_0 *v7;
    uint128_t v8;
    struct s_1414b23b0_35 *v9;
    uint64_t local_40;

    v1 = (struct s_1414b23b0_32 *)a1->f0x10_64;
    v2 = sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(v1->f0x9c_32)))))), 0x8d0239c3);
    v3 = (struct s_1414b23b0_33 *)a1->f0x290_64;
    if ((uint32_t)sub_141178210(v3->f0x78_32, v3->f0x7c_32, (uint32_t)v2) != 1) {
        if ((a1->f0x422_8 & 1) == 0) {
            v4 = a1->f0x770_8;
            if ((((uint32_t)v2 == 1) & v4) != 0) {
                a1->f0x770_8 = v4 | 0x20;
            } else if ((((uint32_t)v2 == 2) & ((v4 & 2) >> 1)) != 0) {
                a1->f0x770_8 = v4 | 0x20;
            } else if ((((uint32_t)v2 == 3) & ((v4 & 4) >> 2)) != 0) {
                a1->f0x770_8 = v4 | 0x20;
            } else if ((((uint32_t)v2 == 4) & ((v4 & 8) >> 3)) != 0) {
                a1->f0x770_8 = v4 | 0x20;
            } else if ((((uint32_t)v2 != 5) | ((v4 & 0x10) == 0)) == 0) {
                a1->f0x770_8 = v4 | 0x20;
            }
        }
    }
    sub_1430a7b20(a1, a2);
    sub_1407a11e0(((struct s_14067ec80_0 *)(a1)), a2, a3);
    v5 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v5) == 0) {
        return;
    }
    v6 = (struct s_1414b23b0_34 *)sub_144d9f7c0(v5);
    if ((uint8_t)sub_140005970(v6->f0x1b8_32) != 0) {
        v7 = (struct s_140878bb0_0 *)v6->f0x2f00_64;
        if (v7 != NULL) {
            sub_143202b50(((struct s_14026c9d0_0 *)(((char *)((void *)v6)) + 440)), v7, ((struct s_140e61130_0 *)(((char *)((void *)a1)) + 1264)), ((struct class_14667eb80 *)(sub_140c05760(((struct s_14067ec80_0 *)(a1))))));
            v6->f0x1b9_8 = v6->f0x1b9_8 | 0x10;
        }
    }
    ((void (*)(FD_ANYARGS))sub_141b652d0)(((char *)((void *)v6)) + 440, v1, 0,   &v8);
    if (f32_lessgreater(as_f32((uint32_t)v8), 1.0f) || f32_unordered(as_f32((uint32_t)v8), 1.0f)) {
        sub_1407a1f20(((struct s_1403de2c0_0 *)(((char *)((void *)a1)) + 1264)), 0xad2b14ce, v8, 0);
        a1->f0x7b8_8 = 1;
    } else {
        if (a1->f0x7b8_8 != 1) {
            return;
        }
        if (a1->f0x42d_8 != 1 || (a1->f0x434_8 & 1) != 0) {
            a1->f0x7b8_8 = 0;
            return;
        }
        sub_1417eafd0(((struct class_14633aab0 *)(a1->f0x280_64)), &local_40, 0xa79e42f6);
        v9 = (struct s_1414b23b0_35 *)local_40;
        if ((uint8_t)sub_140299090(v9) != 0) {
            sub_14516e4e0(v9, 1.0f);
        }
        if (v9 != NULL) {
            v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v9, 0)(v9, 1);
            }
        }
        a1->f0x7b8_8 = 0;
    }
    return;
}
