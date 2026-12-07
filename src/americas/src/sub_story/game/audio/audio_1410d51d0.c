#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410d51d0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/script/script_140193290.h"
#include "americas/src/sub_story/game/task/ai_14572f330.h"
#include "americas/src/sub_story/game/task/ai_14572f3b0.h"

void sub_1410d51d0(void)
{
    uint64_t v1;

    sub_1410d5210();
    v1 = (int64_t)*(int32_u *)&g_14a210d10 * 56;
    *(uint8_t *)(g_14a9d611c + v1) = 0;
    *(uint32_u *)(g_14a9d6118 + v1) = 0;
    *(uint128_u *)(g_14a9d60e8 + v1) = 0;
    return;
}

void sub_1410d5210(void)
{
    uint64_t v1;
    uint8_t v2;

    if (*(uint8_t *)&g_14a9d7658 != 0) {
        return;
    }
    v1 = sub_14572f330(&g_14a9d7590);
    v2 = v1;
    if ((uint8_t)v1 != 0) {
        if (*(uint64_u *)&g_14a9d75b0 == 0) {
            sub_14572f3b0(0, &g_14a9d75a0);
        }
    }
    if ((uint8_t)sub_14572f330(&g_14a9d75b8) == 0) {
        v2 = 0;
    } else if (*(uint64_u *)&g_14a9d75d8 == 0) {
        sub_14572f3b0(1, &g_14a9d75c8);
    }
    if ((uint8_t)sub_14572f330(&g_14a9d75e0) == 0) {
        v2 = 0;
    } else if (*(uint64_u *)&g_14a9d7600 == 0) {
        sub_14572f3b0(2, &g_14a9d75f0);
    }
    if ((uint8_t)sub_14572f330(&g_14a9d7608) == 0) {
        v2 = 0;
    } else if (*(uint64_u *)&g_14a9d7628 == 0) {
        sub_14572f3b0(3, &g_14a9d7618);
    }
    if ((uint8_t)sub_14572f330(&g_14a9d7630) == 0) {
        return;
    }
    if (*(uint64_u *)&g_14a9d7650 == 0) {
        sub_14572f3b0(4, &g_14a9d7640);
    }
    if (v2 != 0) {
        *(uint8_t *)&g_14a9d7658 = 1;
    }
    return;
}
