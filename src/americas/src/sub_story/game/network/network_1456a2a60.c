#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a2a60.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"

uint64_t sub_1456a2a60(uint64_t a1, uint64_t a2, struct s_1456a2a60_2 *a3, struct s_1456a2a60_3 *a4)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(((uint32_t)a2 & 0xc000) != 0x8000), 1)) {
        return ((fn_t)a4->f0x0_64)(a1, a2, a4->f0x8_64, a4->f0x18_64);
    }
    v1 = *(uint64_u *)&g_1475e6ff0;
    *(uint64_u *)&g_1475e7a08 = a2;
    if (v1 != 0) {
        v2 = a3->f0x0_64;
    } else {
        v1 = ((fn_t)a4->f0x0_64)(a3->f0x8_64, a2, a4->f0x8_64, a4->f0x18_64);
        a3->f0x0_64 = v1;
        *(uint64_u *)&g_1475e6ff0 = v1;
        v2 = v1;
    }
    v3 = ((a1 + 0xffff) & 0xffffffffffff0000) + v2;
    if (v3 > v1 + a3->f0x8_64) {
        __trap("bp");
    }
    a3->f0x0_64 = v3;
    return v2;
}
