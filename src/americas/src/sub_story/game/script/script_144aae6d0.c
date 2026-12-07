#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144aae6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/script/script_141fbbac0.h"
#include "americas/src/sub_story/game/vfx/vfx_1420611a0.h"
#include "americas/src/sub_story/game/scene/scene_1438663c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

void sub_144aae6d0(struct s_144aae6d0_0 *a1, struct s_144aae6d0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;
    struct s_144aae6d0_32 *v5;
    uint32_t v6;
    struct s_144ef3fe0_0 *v7;
    uint8_t local_38[16];
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (struct s_144aae6d0_32 *)sub_140d35050(local_38);
        if (v5 == NULL) {
            v3 = 0;
            v4 = 0;
        } else {
            v6 = v5->f0x9c_32;
            if ((uint8_t)sub_1438663c0(v6) == 0) {
                v3 = 0;
                v4 = 0;
            } else {
                v7 = (struct s_144ef3fe0_0 *)sub_1420611a0(v6, a3);
                if (v7 == NULL) {
                    v3 = 0;
                    v4 = 0;
                } else {
                    sub_141fbbac0(v7, local_28, 2);
                    v3 = *(uint64_u *)local_28;
                    v4 = *(uint64_u *)&local_28[8];
                }
            }
        }
    }
    a1->f0x0_32 = v3;
    a1->f0x4_32 = (uint32_t)(v3 >> 32);
    a1->f0x8_32 = v4;
    a1->f0xc_32 = (uint32_t)(v4 >> 32);
    return;
}
