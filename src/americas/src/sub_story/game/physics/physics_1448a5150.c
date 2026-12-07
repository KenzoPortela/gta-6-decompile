#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448a5150.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/script/script_14021e9c0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1448a5150(struct s_1448a5150_0 *a1)
{
    struct s_1448a5150_32 *v1, *v6;
    struct s_1448a5150_33 *v2, *v8;
    struct s_1448a5150_34 *v3, *v9;
    struct s_144e2ac90_0 *v4, *v10;
    struct s_144e2abb0_3 *v5;
    uint64_t v7;
    struct s_144e2abb0_3 *v11;

    sub_14021e9c0(a1, 2);
    if (a1->f0x88_8 != 2) {
        return;
    }
    v1 = (struct s_1448a5150_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        v1 = (struct s_1448a5150_32 *)sub_144f97130(24);
        if (v1 != NULL) {
            v2 = (struct s_1448a5150_33 *)a1->f0x0_64;
            v3 = (struct s_1448a5150_34 *)v2->f0x98_64;
            v4 = (struct s_144e2ac90_0 *)v3->f0xa8_64;
            v5 = (struct s_144e2abb0_3 *)sub_144e29fc0(v3->f0x80_64);
            sub_1447ac9e0(v1, class_146354540__vf1((struct class_146354540 *)v2), v5, v4);
            v6 = (struct s_1448a5150_32 *)a1->f0x20_64;
            if (v6 != NULL) {
                sub_144e2aa90((void *)v6 + 16);
                v6->f0x4_32 = 0;
                v7 = v6->f0x8_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
            }
        }
        a1->f0x20_64 = (uint64_t)v1;
    }
    v8 = (struct s_1448a5150_33 *)a1->f0x0_64;
    v9 = (struct s_1448a5150_34 *)v8->f0x98_64;
    v10 = (struct s_144e2ac90_0 *)v9->f0xa8_64;
    v11 = (struct s_144e2abb0_3 *)sub_144e29fc0(v9->f0x80_64);
    sub_1447acbd0(v1, class_146354540__vf1((struct class_146354540 *)v8), v11, v10);
    sub_144e2aa90((void *)a1 + 8); return;
}
