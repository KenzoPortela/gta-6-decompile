#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442127f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"
#include "americas/src/sub_story/game/network/network_141a44f30.h"
#include "americas/src/sub_story/game/network/network_145118000.h"

uint64_t class_1465b6450::vf1()
{
    uint64_t v1;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if ((uint8_t)sub_140ea73f0(((char *)((void *)this)) + 32) != 0) {
        local_18 = *(uint128_t *)(((char *)((void *)this)) + 48);
        if ((uint8_t)sub_145118070(&local_18) != 0) {
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 64);
            if ((uint8_t)sub_145118070(&local_28) != 0) {
                local_38 = *(uint128_t *)(((char *)((void *)this)) + 96);
                v1 = sub_145118070(&local_38);
                return v1;
            }
        }
    }
    return 0;
}
