#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb30d0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/stats/stats_1404f3640.h"
#include "americas/src/sub_story/game/system/system_143909240.h"
#include "americas/src/sub_story/game/system/system_1439093f0.h"

int32_t sub_143eb30d0(uint32_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    struct s_143eb30d0_32 *v1;
    struct s_143909d00_0 *v2;

    v1 = *(ptr_u *)&g_149dc5d20;
    v2 = (struct s_143909d00_0 *)sub_143909240(v1->f0x0_64, v1->f0x8_16, a1);
    if (v2 == NULL) {
        return 0;
    }
    return sub_143909d00(v2, a2, a3, a4, a5);
}
