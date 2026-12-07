#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaec10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/network/network_14053c150.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_143eaec10(struct s_14053c150_0 *a1)
{
    struct s_1410a9d40_0 *v1;
    uint128_t v2, v4, v5;
    float v3;
    struct s_1410a9d80_0 *v6;
    uint64_t v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1410a9d40_0 *)sub_14053c150(a1);
    if (v1 != NULL) {
        local_58 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_58, &local_68);
        v2 = local_68;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
            v3 = *(float_u *)&g_1498f7ff8;
            v4 = (uint128_t)as_u32(*(float_u *)&g_1498f7ff4 * 60000.0f);
            v5 = (uint128_t)as_u32(v3 * v3);
            v6 = (struct s_1410a9d80_0 *)sub_1410a9d40(v1, 0);
            local_48 = local_68;
            v7 = sub_1410a9d80(v6, &local_48, v4, v5);
            return v7;
        }
    }
    return 0;
}
