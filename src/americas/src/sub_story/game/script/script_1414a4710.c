#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1414a4710.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca4c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_1414a4710(struct s_1414a4710_0 *a1, uint32_t a2, void *a3)
{
    struct s_1414a4710_32 *v1;

    *(uint128_t *)a3 = 0;
    v1 = (struct s_1414a4710_32 *)sub_144fa4e80(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_1414a4760(v1->f0x1e0_64, a2, a3); return;
}

void sub_1414a4760(void *a1, uint32_t a2, void *a3)
{
    if (a1 != NULL) {
        sub_1440ca930(a1, a2, a3);
    }
    return;
}
