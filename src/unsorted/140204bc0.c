#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140204bc0.h"
#include "unsorted/140b2ab70.h"
#include "unsorted/1412dc950.h"
#include "unsorted/142babf10.h"
#include "unsorted/1450cc2d0.h"

uint64_t sub_140204bc0(uint32_t a1, uint32_t a2, struct s_1450cc2d0_0 *a3)
{
    uint8_t local_20[8];
    uint8_t local_18[8];

    if ((uint8_t)sub_1450cc2d0(a3, local_18, local_20) == 0) {
        return 0;
    }
    return sub_140204c00(a1, a2);
}

uint64_t sub_140204c00(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_18[5];

    if (a1 == 0) {
        return 0;
    }
    if (a2 == 0 || a2 == 0x540bb62) {
        return 0;
    }
    *(uint32_u *)local_18 = 0;
    *(uint8_t *)&local_18[4] = 0;
    sub_142bace20(local_18, a1);
    if (*(uint32_u *)local_18 != 0) {
        if ((uint8_t)sub_1412dc950(local_18) != 0) {
            v1 = sub_142bace60(local_18, a2);
            sub_140b2ab70(local_18);
            if (v1 != 0) {
                return v1;
            }
            return 0;
        }
    }
    sub_140b2ab70(local_18);
    return 0;
}
