#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427c2190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a40.h"
#include "americas/src/sub_story/game/physics/physics_140056e60.h"
#include "americas/src/sub_story/game/peds/peds_1406ce2b0.h"
#include "americas/src/sub_story/game/control/control_1408cfa20.h"
#include "americas/src/sub_story/game/scene/scene_14276b500.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1427c2190(void)
{
    struct s_1427c2190_35 *v1;
    struct s_1427c2190_36 *v2;

    if ((uint8_t)sub_140037a40(0) == 0 || *(uint8_t *)&g_1478a9bc1 != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_1427c2190_35 *)sub_144e6b090(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
    sub_144fa7a70(v1->f0x8_64, 59);
    if ((uint8_t)(*(uint8_t *)(v1->f0x8_64 + 0x12295) - 3) <= 253) {
        sub_140056e60(*(uint64_u *)&g_1478a9a28, v1, 0, 0, sub_1400366d0);
    }
    sub_144e3cdd0(v1, 0);
    v2 = (struct s_1427c2190_36 *)v1->f0x8_64;
    if ((uint8_t)(v2->f0x12295_8 - 3) <= 253) {
        sub_1406ce2b0(*(uint64_u *)&g_1478a9a30, v1, 0, sub_1408cfa20);
        v2 = (struct s_1427c2190_36 *)v1->f0x8_64;
    }
    sub_144fa7a90(v2); return;
}
