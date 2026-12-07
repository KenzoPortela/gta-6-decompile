#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145862370.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/system/system_141b508d0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"

void sub_145862370(struct s_145862370_0 *a1, void *a2)
{
    uint64_t v1;
    int32_t v2;

    if ((uint8_t)sub_1458623e0(a1->f0x1a0_64, *(uint32_u *)a2) != 0) {
        v1 = sub_144e4ba80();
        sub_14041e910(a1, (uint32_t)v1);
        v2 = *(uint32_u *)a2;
        if ((uint32_t)v2 == *(uint32_u *)a1->f0x190_64) {
            *(uint32_u *)((void *)a1 + (int64_t)v2 * 80 + 24) = v1;
            sub_141b508d0((void *)a1 + 424, a1->f0x1d4_32); return;
        }
    }
    return;
}

int32_t sub_1458623e0(struct s_1458623e0_0 *a1, int32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint64_t v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = a1->f0x198_32;
    if (v2 == 0) {
        v3 = sub_14041e8c0(a1, (uint32_t)a2);
    } else {
        if (((uint8_t)v2 & 2) == 0) {
            return 0;
        }
        v3 = sub_142232c50(a1);
    }
    if ((uint8_t)v3 == 0) {
        v1 = 0;
    }
    return v1;
}
