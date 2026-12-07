#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14068da70.h"
#include "americas/src/sub_story/game/audio/audio_140274720.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/network/network_140861e30.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"

int8_t sub_14068da70(void)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14068dab0();
    v2 = 1;
    if ((((uint8_t)v1 ^ 1) | (*(uint32_u *)&g_148001b94 != 0)) == 1 && *(uint32_u *)&g_148001b74 == 0) {
        v2 = *(uint32_u *)&g_147f56e64 != 0;
    }
    return v2;
}

int32_t sub_14068dab0(void)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_140861e30(0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140274720() != 0 || (*(uint8_t *)&g_14a210c64 & 2) != 0) {
        v1 = 0;
    } else if (0.75f > *(float_u *)&g_14a4a7d48) {
        v1 = 0;
    } else {
        v2 = sub_143108bb0();
        v1 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    }
    return v1;
}
