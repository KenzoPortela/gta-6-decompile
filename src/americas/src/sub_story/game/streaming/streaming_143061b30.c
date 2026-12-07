#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143061b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/vfx/vfx_1440cbe30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_143061b30(struct s_143061b30_0 *a1, struct s_143061b30_1 *a2, uint8_t a3)
{
    int8_t v1;
    uint32_t v2;
    uint64_t v3;
    struct s_143061b30_32 *v4;
    bool v5;
    struct s_142845e80_0 *v6;
    uint32_t local_24;

    sub_1403c9020(a2);
    if (a1 == NULL) {
    L_b10:
        v1 = a2->f0xf_8;
        if (v1 == -128 || a2->f0x0_64 == 0) {
            return 0;
        }
        v2 = (uint32_t)(uint8_t)v1 & 0x7f;
        return (v1 < 0 ? v2 : (uint32_t)a2->f0x8_16) != 0;
    }
    v3 = sub_1430454e0(a1, a2);
    if ((uint8_t)v3 != 0) {
        return 1;
    }
    v4 = (struct s_143061b30_32 *)sub_144fa4e80(a1->f0x9c_32);
    if (v4 == NULL) {
        if (a3 == 0) {
            v1 = a2->f0xf_8;
            if (v1 == -128 || a2->f0x0_64 == 0) {
                return 0;
            }
            v2 = (uint32_t)(uint8_t)v1 & 0x7f;
            return (v1 < 0 ? v2 : (uint32_t)a2->f0x8_16) != 0;
        }
    } else {
        sub_1440cbe30(v4->f0x1e0_64, &local_24);
        v5 = local_24 == 0;
        if ((v5 & a3) == 0) {
            if (v5) goto L_b10;
            return 0;
        }
    }
    v6 = (struct s_142845e80_0 *)sub_14161fd90();
    if (v6 != NULL && a1->f0x30_8 == 3) {
        sub_142846170(v6, a1, a2, 0);
    }
    v1 = a2->f0xf_8;
    if (v1 == -128 || a2->f0x0_64 == 0) {
        return 0;
    }
    v2 = (uint32_t)(uint8_t)v1 & 0x7f;
    return (v1 < 0 ? v2 : (uint32_t)a2->f0x8_16) != 0;
}
