#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe1d90.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"

int8_t sub_141fe1d90(uint32_t a1)
{
    struct s_141fe1d90_32 *v1;
    struct s_141fe1d90_33 *v2;
    uint8_t v3, v5;
    uint32_t v4;

    if ((uint8_t)sub_1452cbad0(a1) == 0) {
        return 0;
    }
    v1 = (struct s_141fe1d90_32 *)sub_144fa1860(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141fe1d90_33 *)sub_144da6540(a1);
    if (v2 != NULL) {
        v2 = (struct s_141fe1d90_33 *)v2->f0x1080_64;
        if (v2 != NULL) {
            v3 = v2->f0xe0_64 != 0;
            v4 = v1->f0xe48_64;
            v5 = 1;
            if (((uint8_t)v4 & 0x81) != 0 || (~v3 & (uint8_t)((v4 >> 8) & 1)) != 0) {
                return v5;
            }
            return 0;
        }
    }
    v3 = 0;
    v4 = v1->f0xe48_64;
    v5 = 1;
    if (((uint8_t)v4 & 0x81) != 0 || (~v3 & (uint8_t)((v4 >> 8) & 1)) != 0) {
        return v5;
    }
    return 0;
}
