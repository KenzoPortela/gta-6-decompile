#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c02b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/script/script_1414a1c90.h"
#include "americas/src/sub_story/game/scene/scene_14411b1e0.h"
#include "americas/src/sub_story/game/peds/peds_14546c4e0.h"

void sub_144c02b20(void *a1, int32_t a2)
{
    uint128_t v1;
    struct s_144c02b20_32 *v2;
    struct s_144c02b20_33 *v3;
    uint8_t local_20[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        *(uint64_u *)local_20 = v1;
        *(uint64_u *)&local_20[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_144c02b20_32 *)sub_1407ba630(local_20);
        }
    }
    if ((uint8_t)sub_1414a1c90(v2, 1) != 0) {
        v3 = (struct s_144c02b20_33 *)sub_1400f7490(v2->f0x9c_32);
        if ((int32_t)((uint32_t)1 << (*(uint8_t *)(sub_14546c4e0(v3->f0x8_64) + 40) & 0x1f)) > a2) {
            sub_14411b250(v3, (uint32_t)a2); return;
        }
    }
    return;
}
