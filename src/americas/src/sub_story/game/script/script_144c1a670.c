#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c1a670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"

void sub_144c1a670(struct s_144c1a670_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144c1a670_32 *v3;
    struct s_144c1a670_33 *v4;
    uint32_t v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c1a670_32 *)sub_14133bbd0(local_18);
        if (v3 != NULL) {
            v4 = (struct s_144c1a670_33 *)sub_144dd11e0(v3->f0x9c_32);
            if (v4 != NULL) {
                v5 = v4->f0x304_32;
                v4->f0x304_32 = ((uint32_t)(a2 ^ (uint8_t)v5) & 1) ^ v5;
            }
        }
    }
    return;
}
