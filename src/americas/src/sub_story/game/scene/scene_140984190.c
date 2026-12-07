#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140984190.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/peds/peds_140234420.h"
#include "americas/src/sub_story/game/peds/peds_1404359c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ceff30.h"
#include "americas/src/sub_story/game/network/network_141c1ace0.h"
#include "americas/src/sub_story/game/network/network_143b25a10.h"
#include "americas/src/sub_story/game/audio/audio_143b25ab0.h"
#include "americas/src/sub_story/game/audio/audio_143b25d10.h"
#include "americas/src/sub_story/game/script/script_143b25f30.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

int8_t sub_140984190(void)
{
    sub_1409841a0();
    return 1;
}

void sub_1409841a0(void)
{
    uint32_t v1, v3;
    uint64_t v2;

    sub_140ceff30();
    if (*(uint8_t *)&g_14aa552d0 != 1) {
        return;
    }
    if ((uint8_t)sub_141c1ace0() == 0 || *(uint32_u *)&g_1498f828c == 7) {
        return;
    }
    if (*(uint8_t *)&g_149267960 == 1) {
        sub_1404359c0();
        *(uint8_t *)&g_149267960 = 0;
    }
    sub_143b25a10();
    v1 = *(uint32_u *)&g_149269840;
    if (v1 == 2) {
        v2 = sub_144f862f0();
        sub_143b25f30((uint8_t)v2);
    } else if (v1 != 1) {
        sub_143b25ab0();
    } else {
        sub_143b25d10();
    }
    v3 = *(uint32_u *)&g_149269840;
    *(uint32_u *)&g_149269840 = v3 + (uint64_t)((v3 + 1) / 3 * 0xfffffffd) + 1;
    return;
}
