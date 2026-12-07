#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000d6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_14000d6e0(uint32_t a1, struct s_14000d6e0_1 *a2)
{
    struct s_14000d6e0_32 *v1, *v4, *v5;
    uint8_t v2;
    bool v3;

    v1 = (struct s_14000d6e0_32 *)sub_144e24670(a1);
    if (v1 != NULL && (v1->f0x12_8 & 2) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v2 = a2->f0x30_8;
    v3 = v2 != 2;
    if (!v3) {
        if ((uint8_t)sub_144eb35f0(a1) != 0) {
            v4 = (struct s_14000d6e0_32 *)sub_144e24640(a2->f0x9c_32);
            if (v4 != NULL && (int8_t)v4->f0x644_8 <= -1 && v4->f0x181_8 != 0) {
                return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v5 = (struct s_14000d6e0_32 *)sub_144eb3640(a1);
    if (v5 == NULL) {
        return sub_144eb38b0(v1, a2);
    }
    if (v3) {
        if (v2 == 3 && (v5->f0x3de8_8 & 2) == 0) {
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
    } else if ((v5->f0x3de8_8 & 1) == 0) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    }
    return sub_144eb38b0(v1, a2);
}
