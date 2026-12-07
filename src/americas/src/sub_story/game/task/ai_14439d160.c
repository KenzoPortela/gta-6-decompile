#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14439d160.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/peds/peds_140202450.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_14439d140.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/audio/audio_1451036c0.h"

int8_t sub_14439d160(uint32_t a1, uint8_t a2, void *a3)
{
    uint64_t v1, v3;
    struct s_14439d160_32 *v2;
    uint8_t local_18[16];

    if (a1 == 0) {
        return 0;
    }
    if ((a2 & 1) == 0) {
        if ((uint8_t)sub_140202450(*(uint32_u *)a3) != 0) {
            v1 = sub_140e35940(*(uint32_u *)a3);
            if ((uint8_t)v1 != 0) {
                return 1;
            }
        }
    } else {
        v2 = (struct s_14439d160_32 *)sub_14439d140(a1, a2);
        if (v2 != NULL) {
            sub_140073530(local_18, v2->f0x0_32, v2->f0x4_32);
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_18[8]) != 0) {
                v3 = sub_1451036c0(local_18);
                if ((uint8_t)v3 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
