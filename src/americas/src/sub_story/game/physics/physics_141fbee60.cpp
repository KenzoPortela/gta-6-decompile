#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fbee60.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bca30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/peds/peds_14194f140.h"

int8_t class_14631a9a0::vf38(void *a2, void *a3)
{
    uint64_t v1, v2;

    sub_1407bce30(((struct class_146310470 *)(this)), a2, a3);
    v1 = sub_1407be1e0(this->f0x58_32, this->f0x60_32);
    v2 = sub_1407be1e0(this->f0x5c_32, this->f0x64_32);
    *(uint64_u *)a3 = ~v_ashr32x4(v_shl32x4(insert128((uint128_t)(uint32_t)v1, (uint8_t)v2, 32, 8), 31), 31) & (uint128_t)*(uint64_u *)a3;
    return v2;
}
