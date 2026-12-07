#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459d3620.h"
#include "americas/src/sub_story/game/audio/audio_14027a5a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_1437ac680.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int8_t sub_1459d3620(uint32_t a1)
{
    struct s_1459d3620_32 *v1;
    uint32_t v2;
    struct s_1459d3620_33 *v3;
    struct s_1459d3620_34 *v4;
    uint32_t local_1c;

    v1 = (struct s_1459d3620_32 *)sub_144eda700(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x490_32;
    if (v2 != 0) {
        sub_1406d5760(&local_1c, a1);
        v3 = (struct s_1459d3620_33 *)sub_1404502a0(local_1c);
        if (v3 != NULL) {
            v4 = (struct s_1459d3620_34 *)sub_1437ac680(v3->f0x8_64, v2);
            if (v4 != NULL) {
                return v4->f0x42_8;
            }
        }
    }
    return 0;
}
