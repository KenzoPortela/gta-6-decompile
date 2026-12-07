#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142058720.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8d640.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"

int8_t sub_142058720(uint32_t a1, uint8_t a2)
{
    struct s_142058720_32 *v1;
    struct s_142058720_33 *v2;
    uint64_t v3;
    uint8_t local_1c[9];

    if (a2 == 0) {
        v1 = (struct s_142058720_32 *)sub_144da10f0(a1);
        if (v1 != NULL) {
            v2 = (struct s_142058720_33 *)sub_1452dd690(v1->f0x650_64);
            if (v2 != NULL) {
                return v2->f0x136_8 & 1;
            }
        }
    } else {
        sub_1406d39d0(local_1c);
        v3 = sub_1406d39f0(a1, local_1c);
        if ((uint8_t)v3 != 0) {
            return (*(uint8_t *)&local_1c[8] & 0x20) >> 5;
        }
    }
    return 0;
}
