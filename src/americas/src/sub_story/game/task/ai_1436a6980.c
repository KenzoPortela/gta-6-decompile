#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a6980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/system/system_145d985d0.h"

int32_t sub_1436a6980(struct s_1436a6980_0 *a1, struct s_1452dfc40_1 *a2)
{
    struct s_1436a6980_32 *v1;
    struct s_145d985d0_0 *v2;
    uint64_t v3;

    if (a2 != NULL) {
        v1 = (struct s_1436a6980_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_145d985d0_0 *)sub_1400febc0(v1->f0x650_64, v1->f0x660_64, 16, 0);
            if (v2 == NULL) {
                return 0;
            }
            sub_145d985d0(v2, a2);
            v3 = sub_144fa1860(a1->f0x9c_32) + 3694;
            *(uint8_t *)v3 = *(uint8_t *)v3 | 0x40;
            return 1;
        }
    }
    return 0;
}
