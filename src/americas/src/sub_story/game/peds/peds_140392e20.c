#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140392e20.h"
#include "americas/src/sub_story/game/network/network_140861e30.h"

int8_t sub_140392e20(void)
{
    uint64_t v1;

    v1 = sub_140392e40();
    return (uint8_t)v1 & *(uint8_t *)&g_14a01f1f0;
}

int32_t sub_140392e40(void)
{
    if (*(uint8_t *)&g_146d31b5c != 1) {
        return 0;
    }
    return sub_140861e30(0);
}
