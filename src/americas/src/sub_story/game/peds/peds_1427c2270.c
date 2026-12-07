#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427c2270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140056e60.h"
#include "americas/src/sub_story/game/peds/peds_1406ce2b0.h"
#include "americas/src/sub_story/game/system/system_1408cf800.h"
#include "americas/src/sub_story/game/peds/peds_141fab480.h"
#include "americas/src/sub_story/game/peds/peds_141fab500.h"
#include "americas/src/sub_story/game/peds/peds_1427c2190.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1427c2270(void)
{
    uint64_t v1, v3, v6;
    uint8_t v2;
    struct s_1427c2270_34 *v4;
    struct s_1427c2270_35 *v5;

    v1 = sub_140035d50();
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((uint8_t)v1 == 0) {
        if (v2 == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    } else {
        if (v2 == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    }
    v4 = (struct s_1427c2270_34 *)sub_144e6b090(*(uint64_u *)v3);
    sub_144fa7a70(v4->f0x8_64, 59);
    if ((uint8_t)(*(uint8_t *)(v4->f0x8_64 + 0x12295) - 3) <= 253) {
        sub_140056e60(*(uint64_u *)&g_1478a9a38, v4, 0, 0, sub_1400366d0);
    }
    sub_144e3cdd0(v4, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if ((uint8_t)(*(uint8_t *)(v4->f0x8_64 + 0x12295) - 3) <= 253) {
        sub_140056e60(*(uint64_u *)&g_1478a9a48, v4, 1, 0, sub_140035fd0);
    }
    sub_144e3cdd0(v4, (__clobbered_rdx & 0xffffffffffffff00) | 2);
    v5 = (struct s_1427c2270_35 *)v4->f0x8_64;
    if ((uint8_t)(v5->f0x12295_8 - 3) <= 253) {
        sub_1406ce2b0(*(uint64_u *)&g_1478a9a40, v4, 0, sub_1408cf800);
        v5 = (struct s_1427c2270_35 *)v4->f0x8_64;
    }
    v6 = sub_144fa7a90(v5);
    if (*(uint8_t *)&g_1478a9bc1 != 1) {
        return v6;
    }
    return sub_140035cd0();
}
