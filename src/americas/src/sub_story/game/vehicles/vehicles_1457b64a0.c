#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b64a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c91f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87530.h"
#include "americas/src/sub_story/game/task/ai_142b67390.h"

void sub_1457b64a0(struct s_1457b64a0_0 *a1)
{
    sub_1457b64e0(a1, 0);
    ((void (*)(FD_ANYARGS))sub_1457b64f0)(a1, 0);
    a1->f0x54_32 = 0;
    a1->f0x3ec_32 = 52;
    a1->f0x3e9_8 = 0;
    a1->f0x455_8 = 0;
    return;
}

void sub_1457b64e0(struct s_1457b64e0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x10_8 != a2), 0)) {
        a1->f0x10_8 = a2;
    }
    return;
}

void sub_1457b64f0(struct s_1457b64f0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x35_8 != 0), 0)) {
        a1->f0x35_8 = 0;
    }
    return;
}
