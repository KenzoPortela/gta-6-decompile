#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144a9c140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/task/ai_143a72700.h"
#include "americas/src/sub_story/game/scene/scene_144119f10.h"

void sub_144a9c140(struct s_144a9c140_0 *a1, uint16_t a2, uint16_t a3, uint16_t a4, uint32_t a5)
{
    uint64_t v1, v2;
    struct s_144a9c140_32 *v3;
    struct s_144119f10_0 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144a9c140_32 *)sub_140d35050(local_28);
        if (v3 != NULL) {
            v4 = (struct s_144119f10_0 *)sub_1400f7490(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_144119f10(v4, a2, a3, a4, (uint16_t)a5);
            }
        }
    }
    return;
}
