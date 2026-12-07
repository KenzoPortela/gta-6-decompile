#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145584770.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"

void sub_145584770(struct s_145584770_0 *a1, uint64_t a2)
{
    struct s_145584770_32 *v1;
    uint32_t v2, v3;

    if (a1->f0x197_8 == 1) {
        v1 = *(ptr_u *)&g_1499aade8;
        v2 = (a2 - v1->f0x0_64) / v1->f0x8_32;
        v3 = (v2 >> 5) & 0x7ff;
        if (!((*(uint32_u *)(a1->f0xa0_64 + ((uint64_t)v3 << 2)) >> (v2 & 0x1f)) & 1)) {
            sub_144e7c6d0(a1, (uint16_t)v2, v3); return;
        }
    }
    return;
}
