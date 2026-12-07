#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f91940.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"

void sub_141f91940(struct s_141f91940_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint8_t local_e[6];

    v1 = *(uint64_u *)&g_14909ec40;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint16_u *)&local_e[4] = 0xffff;
        *(uint32_u *)local_e = 0xffffffff;
        ((fn_t)v3)(v1, local_e, 1, 1);
    } else {
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        ((fn_t)v3)(v2, v1, local_e, 1, 1);
    }
    v4 = *(uint64_u *)&g_14909ec48;
    v5 = a1->f0x0_64;
    v6 = a1->f0x8_64;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        *(uint16_u *)&local_e[4] = 0xffff;
        *(uint32_u *)local_e = 0xffffffff;
        ((fn_t)v6)(v4, local_e, 1, 1);
    } else {
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        ((fn_t)v6)(v5, v4, local_e, 1, 1);
    }
    return;
}
