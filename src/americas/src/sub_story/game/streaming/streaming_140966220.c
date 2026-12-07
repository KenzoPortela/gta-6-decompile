#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140966220.h"
#include "americas/src/sub_story/game/audio/audio_140274720.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/network/network_140861e30.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"

int32_t sub_140966220(void)
{
    if (*(uint32_u *)&g_14a021134 != 0) {
        return sub_140966230();
    }
    return 0;
}

int32_t sub_140966230(void)
{
    if (0.0f >= *(float_u *)&g_14a024228) {
        return 0;
    }
    if ((uint8_t)sub_140861e30(0) == 0) {
        return 0;
    }
    if (*(uint8_t *)&g_14a21b754 != 1) {
        return 0;
    }
    if ((uint8_t)sub_140274720() != 0) {
        return 0;
    }
    if ((uint8_t)sub_143108bb0() == 0) {
        if (*(int8_t *)&g_14a210c64 < 0) {
            return 0;
        }
        if (0.75f > *(float_u *)&g_14a4a7d48) {
            return 0;
        }
        return (uint32_t)(*(uint8_t *)&g_14a210c78 ^ 1);
    }
    return 0;
}
