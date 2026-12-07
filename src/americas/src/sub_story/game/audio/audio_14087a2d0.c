#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14087a2d0.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_14053a0b0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/system/system_14523c810.h"

void sub_14087a2d0(void)
{
    bool v1;

    v1 = (*(uint32_u *)&g_148002ef0 >> 8) & 1;
    *(uint8_t *)&g_148002ee9 = *(uint8_t *)&g_14aa552d0;
    *(uint8_t *)&g_148002eea = !v1;
    *(uint32_u *)&g_14ab5cde0 = 0;
    *(uint32_u *)&g_148002ef0 = 0;
    *(uint8_t *)&g_14ab5cdb1 = (uint8_t)sub_14087a310() ^ 1;
    return;
}

int32_t sub_14087a310(void)
{
    uint64_t rsi;
    uint32_t v1;

    if (*(uint8_t *)&g_1492d7cb0 != 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_144f7b6a0() != 0) {
        return v1;
    }
    if ((uint8_t)sub_14523c910() != 0) {
        return v1;
    }
    if ((uint8_t)sub_14523c900() != 0 || *(uint8_t *)&g_148002ee9 != 1) {
        return v1;
    }
    return 0;
}
