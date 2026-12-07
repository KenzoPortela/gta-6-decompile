#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143b25a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ed110.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/script/script_140c281e0.h"
#include "americas/src/sub_story/game/scene/scene_141085950.h"
#include "americas/src/sub_story/game/task/ai_142363990.h"
#include "americas/src/sub_story/game/audio/audio_1455884d0.h"

void sub_143b25a10(void)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    uint8_t v5;

    v1 = sub_142363990();
    v2 = sub_140c28410();
    v3 = sub_140b72420();
    if ((*(uint32_u *)&g_14a94378c & ((uint8_t)v3 != 0 ? (uint32_t)0 : 63)) != 0) {
        if (((((uint8_t)v1 | (uint8_t)v2) ^ 1) | ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_1406ed110)(0)   != 0)) != 0) {
            return;
        }
    }
    v4 = (uint32_t)sub_1455884d0();
    if ((~(uint8_t)v1 & (v4 > 1)) == 0) {
        sub_141085950(1, ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | (((uint8_t)v1 ^ 1) & (v4 < 2)));
    }
    v5 = *(uint32_u *)&g_149266684 < 2;
    if ((v5 | (uint8_t)v2) != 1) {
        return;
    }
    sub_141085950(0, ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | (((uint8_t)v2 ^ 1) & v5)); return;
}
