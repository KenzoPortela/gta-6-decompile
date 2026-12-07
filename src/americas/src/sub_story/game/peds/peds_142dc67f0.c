#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dc67f0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/peds/peds_14082f130.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_142dc5f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_142dc67f0(struct s_142dc67f0_0 *a1, uint32_t a2, float a3, uint8_t a4)
{
    uint8_t v1;
    struct s_142dc67f0_32 *v2;

    v1 = a4 ^ 1;
    sub_142dc5f90(a1);
    a1->f0x44_32 = ((uint32_t)(a2 == 2) << 2) | a1->f0x44_32 | 2;
    if ((!(a3 > 0.0f) & v1) != 0) {
        return;
    }
    v2 = (struct s_142dc67f0_32 *)sub_144f97130(8);
    if (v2 != NULL) {
        v2->f0x0_32 = a2;
        v2->f0x4_f32 = a3;
    }
    a1->f0x1638_64 = (uint64_t)v2;
    sub_142dc6880(a1); return;
}

void sub_142dc6880(void *a1)
{
    sub_14082f130(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1776), a1); return;
}
