#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450ebcd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/renderer/renderer_14015cb60.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"

int32_t sub_1450ebcd0(struct s_1450ebcd0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = atomic_or32((uint64_t)&a1->f0xf78_32, (uint32_t)1 << (a2 & 0x1f));
    return sub_1450ebd10(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 392), a1);
}

int32_t sub_1450ebd10(struct s_140054d50_0 *a1, void *a2)
{
    struct s_1450ebd10_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab7b0;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}
