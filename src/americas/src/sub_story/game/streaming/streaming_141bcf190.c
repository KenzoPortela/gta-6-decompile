#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf190.h"
#include "americas/src/sub_story/game/peds/peds_1401fec90.h"
#include "americas/src/sub_story/game/audio/audio_140323890.h"
#include "americas/src/sub_story/game/audio/audio_145835580.h"
#include "americas/src/sub_story/game/task/ai_145c18620.h"

int8_t sub_141bcf190(struct s_141bcf190_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)a2 << 3) + (uint64_t)g_14a943df8;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(ptr_u *)v1 = a1;
        a1->f0x2c_32 = a2;
        sub_145c18620(a1);
    } else {
        if (((v2 < 0x14a944be1) & (v2 > (uint64_t)&g_14a943e17)) != 1) {
            return 0;
        }
        ((void (*)(FD_ANYARGS))sub_145835580)(a1, a2, 224);
    }
    return 1;
}
