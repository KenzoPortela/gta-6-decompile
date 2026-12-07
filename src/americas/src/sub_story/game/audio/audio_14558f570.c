#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14558f570.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14037c520.h"
#include "americas/src/sub_story/game/streaming/KitMetaDataStore.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_1450e6310.h"

void sub_14558f570(uint32_t a1)
{
    struct s_14558f570_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v7;
    uint32_t v5, v6;
    uint32_t local_1c;

    if ((~a1 & 0xfffffff) != 0) {
        v1 = (struct s_14558f570_32 *)sub_144da2430(*(uint64_u *)&g_14abcd200, *(uint16_u *)&g_14abcd208, a1);
        v2 = v1->f0xc_32;
        v3 = (int64_t)v2 << 4;
        if (*(uint32_u *)(g_1498cc314 + v3) != 0) {
            v4 = v3 + (uint64_t)g_1498cc308;
            sub_144da2470(v1->f0x8_32, (uint32_t)v2, &local_1c, a1);
            v5 = local_1c & 0x3fffff;
            v6 = v5 != 0x3fffff ? v5 : 0xffffffff;
            v7 = *(uint64_u *)v4 + ((uint64_t)(v6 >> 5) << 2);
            *(uint32_u *)v7 = *(uint32_u *)v7 & rol32(0xfffffffe, (uint8_t)v6 & 0x1f);
        }
    }
    return;
}
