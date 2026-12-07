#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140194a20.h"
#include "americas/src/sub_story/game/audio/audio_1400fef20.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1870.h"
#include "americas/src/sub_story/game/audio/audio_144f29ff0.h"
#include "americas/src/sub_story/game/task/ai_144f2a060.h"
#include "americas/src/sub_story/game/peds/peds_1451a2c30.h"
#include "americas/src/sub_story/game/scene/scene_1452f4780.h"

int32_t sub_140194a20(struct s_140194a20_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v10;
    struct s_140194a20_32 *v7;
    uint8_t v8;
    uint64_t v9;
    uint32_t local_44;

    v1 = a1->f0x24_32;
    v2 = a1->f0x14_32;
    if (((v1 | v2) & 0x7fffffff) == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        v3 = 0;
        v5 = v2;
        v6 = v1;
        do {
            v7 = (struct s_140194a20_32 *)sub_1451a2cd0(a1, v4);
            if (v7 == NULL) goto continue_b7;
            v8 = v7->f0x4_8;
            if (v8 > 22) {
                v9 = sub_1452f4780(v7);
            } else if (((uint32_t)0x48100e >> ((uint32_t)v8 & 0x1f)) & 1) {
                v9 = sub_144dd1870(v7);
            } else if (v8 != 13) {
                v9 = sub_1452f4780(v7);
            } else {
                v9 = sub_144f29ff0(v7);
            }
            local_44 = v9;
            v3 = (uint32_t)sub_144f2a060(&local_44, 4, v3);
            v5 = a1->f0x14_32;
            v6 = a1->f0x24_32;
        continue_b7:
            v10 = v4 + 1;
            v4 = v10;
        } while (v4 < (v6 & 0x7fffffff) + (v5 & 0x7fffffff));
    }
    return v3;
}
