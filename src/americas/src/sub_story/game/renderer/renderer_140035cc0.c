#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140035cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1408cf630.h"
#include "americas/src/sub_story/game/system/system_1408cf800.h"
#include "americas/src/sub_story/game/system/system_144e39d60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140035cc0(void)
{
    if (*(uint8_t *)&g_1478a9bc1 == 0) {
        sub_140035cd0(); return;
    }
    return;
}

uint64_t sub_140035cd0(void)
{
    uint64_t v1;
    struct s_144e39d60_1 *v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = sub_140035d50();
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if ((uint8_t)v1 == 0) {
        return sub_1408cf630(v2, 0, sub_1408cf800);
    }
    return sub_144e39d60(*(uint64_u *)&g_1478a9a40, v2, 0, sub_1408cf800);
}
