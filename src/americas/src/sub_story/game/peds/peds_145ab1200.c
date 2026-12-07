#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ab1200.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/control/control_140bb7880.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebae30.h"

int32_t sub_145ab1200(struct s_145ab1200_0 *a1, struct s_145ab1200_1 *a2, void *a3, struct s_141d24ea0_0 *a4)
{
    uint64_t rsi;
    uint64_t v1, v2;

    if (a1->f0x38_32 == *(uint32_u *)&g_1498f78f0 && a1->f0x18_64 == *(uint64_u *)&g_1498f78d0 && a1->f0x10_64 == *(uint64_u *)&g_1498f78c8) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (a1->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
            return rsi;
        }
        if (a1->f0x58_8 != 0) {
            return rsi;
        }
    } else if (a1->f0x58_8 != 0) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        return rsi;
    }
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x47_8 == 3) {
        return rsi;
    }
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    if (a1->f0x8_64 == v2 && a1->f0x0_64 == v1) {
        rsi = 0;
        return rsi;
    }
    if (a1->f0x18_64 == v2 && a1->f0x10_64 == v1 && a1->f0x3c_32 == a2->f0x14_32) {
        sub_141d24ea0(a4, a1, a3);
        return rsi;
    }
    if (a1->f0x80_64 != v2 || a1->f0x78_64 != v1 || a1->f0xa4_32 != a2->f0x14_32) {
        return rsi;
    }
    sub_142eb6a70(a4, (void *)a1 + 104, a3);
    return rsi;
}
