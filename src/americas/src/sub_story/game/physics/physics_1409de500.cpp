#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409de500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5340.h"
#include "americas/src/sub_story/game/network/network_1420975b0.h"
#include "americas/src/sub_story/game/network/network_1420975d0.h"
#include "americas/src/sub_story/game/network/network_1420975f0.h"
#include "americas/src/sub_story/game/stats/stats_143d82ab0.h"

int8_t sub_1409de500(void)
{
    ((struct class_146546b40 *)(*(uint64_u *)&g_1493f35d8))->sub_1409de520();
    return 1;
}

void class_146546b40::sub_1409de520()
{
    this->f0x38f8_64 = (uint64_t)sub_143d82ab0;
    this->f0x3900_32 = 0;
    this->f0x3904_16 = 4101;
    this->f0x3900_16 = 2;
    this->f0x3970_32 = 0;
    this->f0x3968_64 = (uint64_t)sub_1420975b0;
    this->f0x3974_16 = 4101;
    this->f0x3970_16 = 1;
    this->f0x39d8_64 = (uint64_t)sub_1420975d0;
    this->f0x39e0_32 = 0;
    this->f0x39e4_16 = 4101;
    this->f0x39e0_16 = 1;
    this->f0x3a50_32 = 0;
    this->f0x3a48_64 = (uint64_t)sub_1420975f0;
    this->f0x3a54_16 = 4101;
    this->f0x3a50_16 = 1;
    return;
}
