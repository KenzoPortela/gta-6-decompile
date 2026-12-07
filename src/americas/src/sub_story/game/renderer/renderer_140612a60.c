#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140612a60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/peds/peds_140487ac0.h"

int8_t sub_140612a60(struct s_140612a60_0 *a1, void *a2)
{
    struct s_140612a60_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1->f0x197_8 != 1), 0)) {
        return 1;
    }
    v1 = *(ptr_u *)&g_1499ab078;
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    return (*(uint32_u *)(a1->f0xa0_64 + ((uint64_t)((v2 >> 5) & 0x7ff) << 2)) >> (v2 & 0x1f)) & 1;
}
