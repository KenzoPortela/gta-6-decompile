#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e687c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141e687c0(void)
{
    struct s_141e687c0_35 *v1;
    struct s_141e687c0_37 *v2;
    uint8_t local_e[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    sub_1452d22e0(v1, 61);
    v2 = *(ptr_u *)(*(uint64_u *)&g_14766b218 + 8);
    if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        sub_144dbce00(v1, 0, v2, local_e, 259);
        v2 = *(ptr_u *)(*(uint64_u *)&g_14766b218 + 8);
    }
    sub_1425ebe90(*(uint64_u *)&g_14766b238, v2->f0x28_64, 1);
    sub_1425ec920(*(uint64_u *)&g_14766b238, 1);
    sub_1425ed190(3, *(uint64_u *)&g_14766b238, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14766b218 + 8) + 40), *(uint64_u *)&g_14766b210, *(uint64_u *)&g_14766b1e0);
    sub_144fa7ab0(v1); return;
}
