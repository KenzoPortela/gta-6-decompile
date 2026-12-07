#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1436409b0.h"
#include "americas/src/sub_story/game/camera/camera_143640860.h"
#include "americas/src/sub_story/game/peds/peds_143640940.h"
#include "americas/src/sub_story/game/network/network_144381fb0.h"
#include "americas/src/sub_story/game/network/network_144382030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_146484070::vf1(struct s_143640860_1 *a2)
{
    uint8_t v1;
    void *v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a2->f0x30_8;
    v2 = (void *)sub_144f97130(8);
    if (v1 != 1) {
        if (v2 == NULL) {
            return 0;
        }
        local_48 = *(uint128_t *)(((char *)((void *)this)) + 32);
        local_58 = *(uint128_t *)(((char *)((void *)this)) + 16);
        sub_144381fb0(v2, this->f0x30_32, &local_58, &local_48);
    } else {
        if (v2 == NULL) {
            return 0;
        }
        local_28 = *(uint128_t *)(((char *)((void *)this)) + 32);
        local_38 = *(uint128_t *)(((char *)((void *)this)) + 16);
        sub_144382030(v2, a2->f0x38_32, a2->f0x34_32, this->f0x30_32, ((uint64_t)(&local_38)), ((uint64_t)(&local_28)));
    }
    return (uint64_t)v2;
}
