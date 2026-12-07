#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145430dc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"

int32_t sub_145430dc0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v4;
    struct s_145430dc0_32 *v3;
    struct s_145430dc0_33 *v5;

    v1 = a4;
    v2 = sub_144e63d10(a1);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_145430dc0_32 *)sub_144dc05e0(a1, a4, a2);
    if (v3 != NULL) {
        v4 = sub_144f666d0(v3->f0x9c_32);
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 != 0) {
            return v1;
        }
        if (v3->f0x30_8 == 4) {
            v5 = (struct s_145430dc0_33 *)sub_144f515e0(v3);
            if (((uint32_t)28 >> (v5->f0x30_32 & 0x1f)) & 1) {
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144f666d0)(v5->f0x9c_32, 28)   != 0) {
                    return v1;
                }
            }
        }
    }
    if (((uint8_t)a2 != 0 && (*(uint8_t *)(v2 + 566) & 0x10) != 0) || ((uint8_t)a3 != 0 && (*(uint8_t *)(v2 + 570) & 1) != 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
