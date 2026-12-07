#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8d4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/vfx/vfx_14041d920.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_145098200.h"
#include "americas/src/sub_story/game/renderer/renderer_145098230.h"
#include "americas/src/sub_story/game/renderer/renderer_1450982b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450983b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vfx/vfx_14525bae0.h"
#include "americas/src/sub_story/game/physics/physics_14525bb30.h"
#include "americas/src/sub_story/game/physics/physics_14525bb80.h"
#include "americas/src/sub_story/game/physics/physics_14525bc80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141f8d4b0(void)
{
    struct s_144e6cf90_0 *v1;
    uint64_t v2, v4;
    void *v3;

    sub_1450982b0();
    sub_145339110();
    sub_14525bae0();
    sub_1450cc660();
    v1 = *(ptr_u *)&g_148fdc530;
    v2 = *(uint64_u *)(*(uint64_u *)&g_148fdc528 + 40);
    sub_1450cc9a0(*(uint64_u *)(*(uint64_u *)((void *)v1 + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3)) + 40), v2);
    sub_1450cc7a0(*(uint64_u *)(*(uint64_u *)&g_148d41eb8 + 40));
    sub_1450cc7b0(*(uint64_u *)(*(uint64_u *)&g_148fdc540 + 40));
    sub_1450cc3c0(0);
    sub_1450cd760();
    sub_14525bae0();
    sub_14525bb30();
    sub_14041cd30();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    sub_1450d0d10(*(uint64_u *)v4);
    sub_1450ccb70();
    sub_1450ccd40();
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450ce8f0(*(uint64_u *)v4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cdf00(*(uint64_u *)v4);
    sub_14525bb80(*(uint64_u *)&g_14a02cf00);
    sub_1450d05f0(2);
    sub_145098230();
    sub_145098200();
    sub_1450cfe60(0);
    sub_140205a40();
    sub_140205870();
    sub_14041d920(0);
    sub_140205da0();
    sub_14525bc80();
    sub_1450983d0(4, *(uint64_u *)&g_149188b60, 1);
    sub_1401d9810();
    sub_1450cc520();
    return 1;
}
