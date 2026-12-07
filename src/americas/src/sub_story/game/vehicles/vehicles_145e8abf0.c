#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e8abf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"

int8_t sub_145e8abf0(uint32_t a1)
{
    struct s_145e8abf0_32 *v1;
    uint32_t v2, v4, v5, v8;
    struct s_145e8abf0_33 *v3;
    uint8_t v6;
    struct s_145e8abf0_34 *v7;

    if ((uint8_t)sub_144ed25d0(a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144f874e0(a1) != 0) {
        return 0;
    }
    v1 = (struct s_145e8abf0_32 *)sub_144f03110(a1);
    v2 = v1->f0x50_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) {
            return 0;
        }
    }
    v5 = v1->f0x48_32;
    v6 = 1;
    if (v5 == 0x1ffff) {
        return v6;
    }
    v7 = *(ptr_u *)&g_14abb6918;
    v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
    if ((~v8 & v7->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return v6;
    }
    return v7->f0x0_64 == 0;
}
