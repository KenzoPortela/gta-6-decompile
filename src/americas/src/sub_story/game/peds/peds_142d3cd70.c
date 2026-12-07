#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3cd70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_1463721f0__vf38(uint64_t a1, struct s_142d3cd70_1 *a2)
{
    uint32_t v1;
    struct s_142d3cd70_32 *v2;
    struct s_142d3cd70_33 *v3;
    uint64_t v4;

    v1 = a2->f0x9c_32;
    v2 = (struct s_142d3cd70_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x10_8 & 0x20) == 0 || v2->f0x898_64 == 0) {
        return 0;
    }
    v3 = (struct s_142d3cd70_33 *)sub_144da10f0(v1);
    if (v3 != NULL) {
        v4 = sub_144f3ea40(v3->f0x650_64, 157);
        return v4 == 0;
    }
    return 0;
}
