#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420620d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int8_t sub_1420620d0(struct s_1420620d0_0 *a1, struct s_140082c90_2 *a2, int32_t a3)
{
    uint64_t v1;
    struct s_1420620d0_32 *v2;

    if (a3 <= 1) {
        return 0;
    }
    v1 = sub_140082c90(a1, 48, a2);
    if ((uint32_t)v1 != 0) {
        v2 = (struct s_1420620d0_32 *)sub_144dc06d0((uint32_t)v1, *(uint32_u *)&g_14abbef40);
        if ((uint32_t)(uint64_t)v2 <= 4999) {
            return 1;
        }
    }
    v2 = (struct s_1420620d0_32 *)sub_144fdf3e0(a1->f0x9c_32);
    if (v2 != NULL && (v2->f0x2c_8 & 2) != 0) {
        return 1;
    }
    return 0;
}
