#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a20460.h"
#include "unsorted/1404d49a0.h"
#include "unsorted/140549cd0.h"
#include "unsorted/1405eabb0.h"
#include "unsorted/1430f42b0.h"
#include "unsorted/144da3550.h"
#include "unsorted/144da3570.h"
#include "unsorted/144f857b0.h"
#include "unsorted/144f8c4b0.h"
#include "unsorted/1451ec740.h"

int32_t sub_140a20460(void)
{
    uint32_t v1;
    uint8_t local_18[16];

    *(uint8_t *)&g_146c5b04e = (uint8_t)sub_140a204f0();
    sub_144f8c5b0(local_18);
    *(uint128_t *)&g_1498d79d0 = *(uint128_t *)local_18;
    sub_144f8c540(local_18);
    *(uint128_t *)&g_1498d79e0 = *(uint128_t *)local_18;
    if ((uint8_t)sub_1451ed070() != 0) {
        v1 = 500;
    } else {
        sub_144da3570(local_18);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_18[8]) != 0) {
            v1 = 50;
        } else {
            v1 = (uint32_t)-(int32_t)((uint8_t)sub_144f862e0() != 0) | 0x28;
        }
    }
    *(uint32_u *)&g_1498d79c0 = v1;
    return v1;
}

int8_t sub_140a204f0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_14a4a29f0 != 0) {
        return 0;
    }
    if ((uint8_t)sub_1430f8620() == 0 && *(uint8_t *)&g_14a210c78 == 0 && (*(uint8_t *)&g_14a210c64 & 4) == 0) {
        v1 = sub_1405eabb0();
        return (uint32_t)v1 != 0;
    }
    return 0;
}
