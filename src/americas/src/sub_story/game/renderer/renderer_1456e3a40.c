#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e3a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/network/network_142f44f20.h"

void sub_1456e3a40(struct s_1456e3a40_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14a94b734;
    if (v1 == 0 || *(uint8_t *)&g_14a94b760 == 1) {
        a1->f0x5f10_16 = 0;
    }
    if (__builtin_expect(!!(v1 < 2 || *(uint8_t *)&g_14a94b790 == 1), 1)) {
        a1->f0x5f18_16 = 0;
    }
    return;
}
