#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14094eb30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/physics/physics_14525bbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14094eb30(void)
{
    sub_14094eb50(18);
    return 1;
}

void sub_14094eb50(uint32_t a1)
{
    uint64_t v1, v3;
    struct s_14094eb50_35 *v2;

    sub_1450cc340(1.0f);
    sub_1450cc330();
    sub_1450d6c20();
    sub_1450cc320();
    sub_1450cf790();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4328;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v3 = 0xffffffff;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(ptr_u *)v1;
        }
        v3 = v2->f0x1c_32;
    }
    sub_1450cd8d0(v3);
    if (a1 == 18 || a1 == 43) {
        sub_145338ca0(1);
    }
    sub_1450cc660();
    sub_1450ccb70();
    sub_14525bbe0();
    sub_1450cfe60(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cde90(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)); return;
}
