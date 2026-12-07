#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459175b0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/renderer/renderer_141117760.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/audio/audio_145469660.h"

int32_t class_14662b830::vf21()
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint8_t local_14[4];

    v1 = sub_144e66270(*(uint32_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 128));
    sub_145917640(&local_18, (uint32_t)v1, local_14);
    v2 = local_18;
    if (v2 < 0xfffffffe) {
        v3 = ((uint64_t)(sub_144e665b0(((struct s_140c66920_0 *)(&g_149e2ced0)), v2, 0xbcf03fc1, 0, ((uint32_t)*(uint8_t *)(this->f0x40_64 + 288) & 1) * 3)));
        this->f0xa0_64 = v3;
        if (v3 == 0) {
            return 0;
        }
    }
    return sub_140262ea0(this);
}

void sub_145917640(void *a1, uint32_t a2, void *a3)
{
    uint32_t local_24;

    sub_145469660(((struct s_140b8d9f0_32 *)(sub_144ddb100(1))), &local_24, a2);
    sub_141117760(a1, local_24, a3, 0, 0, 1);
    return;
}
