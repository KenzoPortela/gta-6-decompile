#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bea10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_146357100::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1415bea10_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1415bea10_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)sub_1415bea70(((struct s_140057c80_38 *)(v1->f0x1018_64)), v1->f0x12a4_32, this->f0x14_8);
    if (v2 != 0 && *(uint32_u *)&g_14abbef40 < v2 + this->f0x10_32) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    return v3;
}

uint32_t sub_1415bea70(struct s_1415bea70_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(((a1 != NULL) & a3) == 1), 0)) {
        v1 = a1->f0x1c_32;
    } else {
        v1 = 0;
    }
    return v1 > a2 ? v1 : a2;
}
