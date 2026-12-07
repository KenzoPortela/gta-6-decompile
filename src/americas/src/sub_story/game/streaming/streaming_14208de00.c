#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14208de00.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"

int32_t sub_14208de00(uint64_t a1, uint64_t a2, float a3, int32_t a4)
{
    uint64_t v1;
    struct s_14208de00_32 *v2;
    uint128_t v3;
    uint128_t local_18;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14a9ec5b0;
        v3 = (uint128_t)as_u32(a3 * a3);
        local_18 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v1 = sub_144ef66d0(v2->f0x18_64, a1, (int64_t)a4, a2, &local_18, 0);
    }
    return v1;
}
