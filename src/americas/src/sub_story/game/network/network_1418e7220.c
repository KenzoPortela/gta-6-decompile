#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1418e7220.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1455e0e30.h"

int32_t sub_1418e7220(void)
{
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1455dca58)(10)   == 0) {
        return 0;
    }
    return sub_1418e7250();
}

int8_t sub_1418e7250(void)
{
    return sub_1418e7260();
}

int8_t sub_1418e7260(void)
{
    uint64_t v1;
    uint8_t local_18[13];

    v1 = ((int32_t (*)(FD_ANYARGS))sub_1455e0e30)(local_18);
    return ((int32_t)v1 > -1) & *(uint8_t *)&local_18[12];
}
