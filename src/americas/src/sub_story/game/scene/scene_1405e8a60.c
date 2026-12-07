#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405e8a60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"

void sub_1405e8a60(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 152;
    v2 = *(uint32_u *)v1;
    if (!((v2 >> (a2 & 0x1f)) & 1)) {
        *(uint32_u *)v1 = v2 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
        if (a2 <= 3) {
            sub_1405e8ab0(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088), a1, a2 + 2); return;
        }
    }
    return;
}

void sub_1405e8ab0(void *a1, void *a2, uint32_t a3)
{
    struct s_1405e8ab0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499aaeb0;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(*(uint64_u *)(a1 + ((uint64_t)a3 << 3)), v3, v2); return;
}
