#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591cff0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_140070c60.h"
#include "americas/src/sub_story/game/scene/scene_140070c80.h"
#include "americas/src/sub_story/game/scene/scene_1400711d0.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/network/network_1452327c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14554a240.h"

void sub_14591cff0(struct s_14591cff0_0 *a1)
{
    if (a1->f0x2c3_8 == 1) {
        sub_140070c80(a1);
    }
    sub_14591d040(a1);
    sub_1452327c0(sub_140070c60(a1), 0);
    if (a1->f0x2c3_8 == 3) {
        return;
    }
    sub_140397460(a1); return;
}

void sub_14591d040(struct s_14591d040_0 *a1)
{
    uint64_t v1;
    struct s_1400711d0_0 *v2;

    if ((a1->f0x3bc_8 & 0x20) != 0) {
        v1 = sub_144e98420(a1);
        if ((uint32_t)v1 != 0) {
            v2 = (struct s_1400711d0_0 *)sub_14554a240((uint32_t)v1);
            if (v2 != NULL) {
                sub_1400711d0(v2, 1); return;
            }
        }
    }
    return;
}
