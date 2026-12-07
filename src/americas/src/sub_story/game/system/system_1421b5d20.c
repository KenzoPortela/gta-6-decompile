#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421b5d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/scene/scene_14107ffc0.h"
#include "americas/src/sub_story/game/physics/physics_141e0a320.h"
#include "americas/src/sub_story/game/system/system_1422195b0.h"
#include "americas/src/sub_story/game/system/system_14221aae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145ea6960.h"

void sub_1421b5d20(void)
{
    sub_1421b5d30(); return;
}

void sub_1421b5d30(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1471273c1 != 0) {
        return;
    }
    *(uint8_t *)&g_1471273c1 = 1;
    if (*(int32_u *)&g_1477af028 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1477af028);
        if (*(uint32_u *)&g_1477af028 == -1) {
            sub_145ea6960();
            sub_1455db934(&g_1477af028);
        }
    }
    v1 = *(uint64_u *)&g_1477af008;
    if (v1 != 0) {
        sub_140093420(sub_144fc99c0(0, 5), v1);
    }
    sub_14221aae0();
    sub_142219610(); return;
}
