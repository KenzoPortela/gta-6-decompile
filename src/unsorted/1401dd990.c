#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401dd990.h"
#include "unsorted/14000a040.h"
#include "unsorted/144f7b6a0.h"

int32_t class_14630a370__vf11(void)
{
    uint8_t v1;
    uint64_t v2;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        v1 = 1;
    } else {
        v2 = sub_144f7b6a0();
        v1 = (uint8_t)v2 == 0 ? (uint32_t)*(uint8_t *)&g_14abbe2e1 : 1;
    }
    return *(uint8_t *)&g_1498f8288 == 0 ? (uint32_t)v1 : (uint32_t)(v1 | 2);
}
