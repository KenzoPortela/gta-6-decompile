#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ceff30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/system/system_140608040.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf0070.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"

int8_t sub_140ceff30(void)
{
    uint64_t v1;
    uint32_t v2, v5, v6;
    struct s_140ceff30_32 *v3;
    uint8_t v4;
    uint8_t local_28[5];

    *(uint32_u *)local_28 = 0x3fffff;
    for (;;) {
        v1 = sub_140cf0070(local_28);
        if ((uint8_t)v1 == 0) break;
        v2 = *(uint32_u *)local_28;
        v3 = (struct s_140ceff30_32 *)sub_144e929d0(v2);
        if (v3 == NULL) continue;
        v4 = *(uint8_t *)&local_28[4];
        if (v4 != 0) {
            if (v4 != 1) continue;
            v5 = (uint32_t)v3->f0x99_8 & 7;
            if (v5 != 6) {
                if (v5 == 5) {
                    v3->f0x274_32 = *(uint32_u *)&g_14abbef44;
                    v3->f0x27c_32 = *(uint32_u *)&g_14abbef40;
                }
            } else {
                v3->f0x15c_32 = *(uint32_u *)&g_14abbef44;
                v3->f0x164_32 = *(uint32_u *)&g_14abbef40;
            }
        } else {
            v6 = (uint32_t)v3->f0x99_8 & 7;
            if (v6 == 6) {
                v3->f0x158_32 = *(uint32_u *)&g_14abbef44;
                v3->f0x160_32 = *(uint32_u *)&g_14abbef40;
                sub_140004b40(&g_149f13f48);
                if ((uint32_t)sub_145024890(*(uint32_u *)&g_14928dc54, *(uint64_u *)&g_14928dc58, v2) == -1) {
                    sub_140058f30(&g_14928dc50, v2);
                }
                sub_144d9dab0(&g_149f13f48);
            } else if (v6 == 5) {
                v3->f0x270_32 = *(uint32_u *)&g_14abbef44;
                v3->f0x278_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    return v1;
}
