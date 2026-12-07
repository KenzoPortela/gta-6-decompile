#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142016320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142016320(uint32_t a1)
{
    uint64_t v1, v2;
    struct s_145003f30_0 *v3;
    float v4, v5;
    uint8_t local_750[24];
    uint8_t local_738[1840];

    v1 = sub_140231010();
    if (*(uint8_t *)(v1 + 16) != 1) {
        return;
    }
    v2 = sub_14336d5f0(*(uint8_t *)(v1 + 28));
    if (a1 != 0 && *(uint32_u *)v2 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    memcpy(local_738, *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792), 1840);
    if (a1 != 1) {
        v3 = (struct s_145003f30_0 *)sub_145003f30(local_738, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        sub_1433779c0();
    } else {
        sub_144fa0510(local_738, 0.0, 0.0);
        v4 = (float)*(int32_u *)&g_148fdc558;
        *(uint64_u *)local_750 = 0;
        v5 = (float)*(int32_u *)&g_148fdc55c;
        *(float_u *)&local_750[8] = v4;
        *(float_u *)&local_750[12] = v5;
        *(uint64_u *)&local_750[16] = 0x3f80000000000000;
        sub_1451d1b40(local_738, local_750);
        v3 = (struct s_145003f30_0 *)sub_145003f30(local_738, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        sub_143377d80();
    }
    sub_145003f30(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    return;
}
