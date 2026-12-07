#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b48090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041d920.h"
#include "americas/src/sub_story/game/physics/physics_1409e2f10.h"
#include "americas/src/sub_story/game/physics/physics_1409e2f40.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_145098200.h"
#include "americas/src/sub_story/game/renderer/renderer_145098230.h"
#include "americas/src/sub_story/game/renderer/renderer_1450982b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145098330.h"
#include "americas/src/sub_story/game/renderer/renderer_1450983b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/physics/physics_14525bb30.h"
#include "americas/src/sub_story/game/physics/physics_14525c1f0.h"
#include "americas/src/sub_story/game/audio/audio_1453c8610.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140b48090(void)
{
    sub_140b480b0(10);
    return 1;
}

void sub_140b480b0(uint32_t a1)
{
    bool v1;
    uint32_t v2;
    struct s_144e6cf90_0 *v3;
    uint64_t v4, v6;
    void *v5;
    uint128_t local_28;

    local_28 = 0;
    sub_14525c1f0(&local_28);
    sub_145215570();
    sub_1450cd1f0();
    v1 = a1 == 18;
    if (v1) {
        v2 = *(uint32_u *)(*(uint64_u *)&g_14855a258 + 12);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1450cc410(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), v2);
        sub_1450cc430();
        sub_1450cc660();
        sub_1450ccb70();
        sub_1409e2f10();
        sub_1409e2f40();
    } else {
        sub_1450cc430();
        sub_1450cc660();
        sub_1450ccb70();
        sub_140205940();
        sub_140205c60();
        sub_1450ccd40();
        sub_140206a40();
    }
    sub_1450cc560();
    sub_14525bb30();
    sub_1450cc3c0(v1);
    v3 = *(ptr_u *)&g_148fdc530;
    v4 = *(uint64_u *)(*(uint64_u *)&g_148fdc528 + 40);
    sub_1450cc9a0(*(uint64_u *)(*(uint64_u *)((void *)v3 + ((uint64_t)(uint32_t)sub_144e6cf90(v3) << 3)) + 40), v4);
    sub_1450cc7a0(*(uint64_u *)(*(uint64_u *)&g_148d41eb8 + 40));
    sub_1450cc7b0(*(uint64_u *)(*(uint64_u *)&g_148fdc540 + 40));
    sub_1450983d0(3, *(uint64_u *)&g_149188b58, 0);
    sub_1450983d0(4, *(uint64_u *)&g_149188b60, 1);
    sub_145098330();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (void *)*(uint64_t __seg_gs *)0x58;
    v6 = *(uint64_u *)v5 + 4776;
    sub_1450ce8f0(*(uint64_u *)v6);
    sub_1450d0960(0);
    sub_1450cfe60(0);
    sub_140205a40();
    if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cdf00(*(uint64_u *)v6);
    sub_14041d920(0);
    sub_145098230();
    sub_145098200();
    sub_1450cd760();
    sub_1450982b0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cde90(*(uint64_u *)v6);
    sub_1453cb940(); return;
}
