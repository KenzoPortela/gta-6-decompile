#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f6c0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"

int8_t sub_141f6c0b0(uint8_t a1)
{
    struct s_141f6c0b0_32 *v1;
    uint8_t v2;
    uint32_t v3, v6;
    struct s_141f6c0b0_33 *v4;
    struct s_141f6c0b0_34 *v5;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = v1->f0x9c_32;
        if ((a1 & 1) == 0) {
            if ((uint8_t)sub_144e3fa30(v3) != 0) {
                return 0;
            }
        }
        if ((uint8_t)sub_144f68b50(v3) != 0) {
            v2 = 0;
        } else {
            v4 = (struct s_141f6c0b0_33 *)sub_144da6540(v3);
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct s_141f6c0b0_34 *)v4->f0x1080_64;
            }
            v6 = v5->f0xc4_32;
            v2 = !((v6 >> 9) & 1);
        }
    }
    return v2;
}
