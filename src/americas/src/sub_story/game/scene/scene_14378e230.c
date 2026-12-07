#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14378e230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/scene/scene_144fb1bb0.h"

int8_t class_14650e840__vf5(uint64_t a1, struct s_14378e230_1 *a2)
{
    struct s_14378e230_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_14378e230_32 *)sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8);
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v3 = sub_144fb1bb0(v1->f0x9c_32);
        v2 = 2 - (uint8_t)v3;
    }
    return v2;
}
