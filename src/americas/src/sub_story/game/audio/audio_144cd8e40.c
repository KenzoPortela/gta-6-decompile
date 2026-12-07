#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cd8e40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3940.h"

void sub_144cd8e40(struct s_144cd8e40_0 *a1, struct s_144cd8e40_1 *a2, uint32_t a3)
{
    struct s_144cd8e40_32 *v1;
    uint128_t v2;

    v1 = (struct s_144cd8e40_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cd8f50(v1->f0x50_64, v1->f0x68_32);
    sub_144f9e6d0(a1->f0x10_64, a3, v2); return;
}

void sub_144cd8e80(struct s_144cd8e80_0 *a1, struct s_144cd8e80_1 *a2, uint32_t a3)
{
    struct s_144cd8e80_32 *v1;
    uint128_t v2;

    v1 = (struct s_144cd8e80_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cd8f30(v1->f0x50_64, v1->f0x6c_32);
    sub_144f9e6d0(a1->f0x10_64, a3, v2); return;
}

void sub_144cd8ec0(struct s_144cd8ec0_0 *a1, struct s_144cd8ec0_1 *a2, uint32_t a3)
{
    struct s_144cd8ec0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cd8ec0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cd8f00(v1->f0x50_64, v1->f0x70_32);
    sub_1451a3940(a1->f0x10_64, a3, (uint32_t)v2); return;
}

int32_t sub_144cd8f00(struct s_144cd8f00_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_c;

    if (a1 == NULL) {
        v1 = a2;
    } else {
        sub_140019da0(a1->f0x204_32, &local_c);
        v1 = local_c;
    }
    return v1;
}

uint128_t sub_144cd8f30(struct s_144cd8f30_0 *a1, uint128_t a2)
{
    if (a1 != NULL) {
        a2 = a1->f0x1f4_32;
    }
    return a2;
}

uint128_t sub_144cd8f50(struct s_144cd8f50_0 *a1, uint128_t a2)
{
    if (a1 != NULL) {
        a2 = a1->f0x1f0_32;
    }
    return a2;
}
