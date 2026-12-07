#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400f9d50.h"
#include "americas/src/sub_story/game/network/network_144f942e0.h"
#include "americas/src/sub_story/game/network/network_1455e0e30.h"

int32_t sub_1400f9d50(void)
{
    if ((uint8_t)sub_144f942e0() != 0) {
        return 0;
    }
    return class_14654d200__vf6();
}

int8_t class_14654d200__vf6(void)
{
    return sub_1400f9d80();
}

int8_t sub_1400f9d80(void)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;
    uint32_t local_18;

    if ((uint8_t)sub_144f942e0() == 0) {
        v1 = sub_1455e0e30();
        v2 = local_18 - 3;
        v3 = (v2 < 2) & ((int32_t)v1 > -1);
    } else {
        v3 = 0;
    }
    return v3;
}
