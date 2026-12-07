#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140660a80.h"
#include "americas/src/sub_story/game/network/network_140660ae0.h"
#include "americas/src/sub_story/game/network/network_143ebcf80.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"

int32_t sub_140660a80(uint8_t a1, uint8_t a2)
{
    if ((uint8_t)sub_140660ac0() == 0 || (a1 & 1) == 0) {
        return 0;
    }
    return sub_140660ae0(a2, 5);
}

int32_t sub_140660ac0(void)
{
    if ((uint8_t)sub_143ebcf80() == 0) {
        return 0;
    }
    return sub_1441e1e00();
}
