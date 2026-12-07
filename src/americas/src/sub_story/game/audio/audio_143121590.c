#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143121590.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/script/script_140e5f1b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/audio/audio_14509a710.h"

void sub_143121590(struct s_143121590_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];

    if ((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) == 0) {
        return;
    }
    v1 = (uint32_t)sub_144eb6c10(a1);
    local_40 = sub_144eb7050(a1, (uint32_t)(v1 - 2));
    local_48 = sub_144eb7050(a1, (uint32_t)(v1 - 1));
    if (v1 <= 34) {
        v2 = (uint32_t)v1;
        for (;;) {
            if ((uint8_t)sub_140e5f1b0(*(uint64_u *)&g_14a9e88c0, &local_48, &local_40, local_38, 0, 0) == 0) break;
            sub_14509a710(a1, (uint32_t)v2, local_48 + 20);
            v3 = v2 - 1;
            sub_140589610(a1, v3);
            sub_1402f4cc0(a1, v3, 0);
            if ((uint32_t)v2 != 34) {
                v2 = (uint32_t)v2 + 1;
            } else {
                break;
            }
        }
    }
    return;
}
