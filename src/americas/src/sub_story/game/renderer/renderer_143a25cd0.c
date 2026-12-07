#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a25cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/system/system_1401f6130.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f55040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143a25cd0(struct s_143a25cd0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_143a25cd0_35 *v2;
    struct s_144f55040_1 *v3;

    *(v256_u *)((void *)a1 + 16) = *(v256_u *)a2;
    a1->f0x4_32 = *(uint32_u *)&g_14abce29c;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x0_32;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v3 = *(ptr_u *)(g_14a943a38 + ((uint64_t)*(uint32_u *)&g_14a943a0c << 3));
    v2->f0x121a4_8 = 1;
    sub_144f55040(v2, v3, v1); return;
}
