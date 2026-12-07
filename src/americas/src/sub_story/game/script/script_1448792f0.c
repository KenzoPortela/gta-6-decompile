#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1448792f0.h"
#include "americas/src/sub_story/game/network/network_1406ca270.h"

int8_t sub_1448792f0(uint32_t a1)
{
    return sub_1406ca270(a1);
}

int8_t sub_144879300(uint32_t a1)
{
    if ((uint8_t)sub_1406ca270(a1) == 0) {
        return sub_1448792f0(a1);
    }
    return 1;
}
