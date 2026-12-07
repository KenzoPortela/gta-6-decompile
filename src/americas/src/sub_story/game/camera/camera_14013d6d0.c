#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14013d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a90.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

int32_t sub_14013d6d0(uint32_t a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v4, v6;
    struct s_14013d6d0_32 *v2;
    void *v5;
    struct s_14013d6d0_33 *v7;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == 0x1ffff) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = a1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return v1;
    }
    if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return v1;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return v1;
    }
    v6 = *(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156);
    if ((uint8_t)sub_145044990(v6) == 0) {
        v7 = (struct s_14013d6d0_33 *)sub_144eb3780(v6);
        if (v7 != NULL) {
            if ((uint8_t)sub_144dd0a90(v7->f0xf74_32) != 0) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}
