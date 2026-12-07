#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144e24590.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

int32_t sub_144e24590(uint32_t a1)
{
    struct s_144e24590_32 *v1;
    uint8_t v2, v3;
    uint32_t v4;
    uint64_t v5, v6;

    v1 = (struct s_144e24590_32 *)sub_144fe39f0(a1);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = v1->f0x60_32;
        if ((v4 & 0x1004) != 0) {
            return 0;
        }
        v2 = (v4 >> 11) & 1;
        v3 = (v4 & 2) >> 1;
    }
    if (sub_144e24670(a1) == 0) {
        v5 = 0;
        v6 = 0;
    } else {
        v5 = (uint32_t)sub_144e24610(a1, 16);
        v6 = sub_144e24610(a1, 17);
    }
    if ((v2 | v3) != 0) {
        return (v5 & 0xffffffffffffff00) | 1;
    }
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)v6);
}
