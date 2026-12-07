#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333d510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/streaming/streaming_14333d490.h"

uint64_t class_1463f91a0::vf10(uint64_t a2, struct s_1400016d0_33 *a3)
{
    uint64_t v1, v2, v3;
    uint8_t local_e4[4];
    uint8_t local_e0[15];
    uint8_t local_d1[41];
    uint8_t local_a8[15];
    uint8_t local_99[41];
    uint8_t local_70[15];
    uint8_t local_61[89];

    *(uint128_u *)&local_99[17] = 0;
    *(uint64_u *)&local_99[33] = 0;
    *(uint64_u *)&local_d1[33] = 0;
    *(uint128_u *)&local_d1[17] = 0;
    *(uint64_u *)&local_61[81] = 0;
    *(uint128_u *)&local_61[65] = 0;
    sub_1404dd290(local_e4, a3, this->f0x10_32, 0xbc9403c8, 1, 0, ((uint64_t)(local_70)), ((uint64_t)(local_e0)), ((uint64_t)(local_a8)));
    v1 = *(uint64_u *)&local_61[81];
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_61 & 0xfffffffffffffff0);
    }
    v2 = *(uint64_u *)&local_d1[33];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_d1 & 0xfffffffffffffff0);
    }
    v3 = *(uint64_u *)&local_99[33];
    if (v3 != 0) {
        v3 = ((fn_t)v3)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    return v3;
}
