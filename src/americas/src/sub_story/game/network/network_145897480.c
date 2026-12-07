#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145897480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400967e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/script/script_14089ff00.h"
#include "americas/src/sub_story/game/animation/animation_142279830.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266a030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266a820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1455448d0.h"

void sub_145897480(void)
{
    sub_1455448d0(&g_149f16050, *(uint32_u *)(*(uint64_u *)&g_14a9ec938 + 12));
    sub_1455448d0(&g_149f16060, *(uint32_u *)(*(uint64_u *)&g_14a9ec938 + 12));
    sub_1455448d0(&g_149f16070, *(uint32_u *)(*(uint64_u *)&g_14abbe8c8 + 12));
    sub_1455448d0(&g_149f16080, *(uint32_u *)(*(uint64_u *)&g_14abbe8c8 + 12));
    sub_1455448d0(&g_149f16090, *(uint32_u *)(*(uint64_u *)&g_14abbe2e8 + 12));
    sub_1455448d0(&g_149f160a0, *(uint32_u *)(*(uint64_u *)&g_14abbe2e8 + 12));
    sub_1455448d0(&g_149f160b0, *(uint32_u *)(*(uint64_u *)&g_14a9ec948 + 12));
    sub_145897560();
    *(uint128_u *)&g_149f36110 = 0;
    *(uint128_u *)&g_149f36104 = 0;
    if (__builtin_expect(!!(*(uint32_u *)&g_149f160e0 > 9999), 0)) {
        return;
    }
    sub_145897580(); return;
}

void sub_145897560(void)
{
    if (*(uint32_u *)&g_149f160c0 < 0x3000) {
        sub_1458975f0(); return;
    }
    return;
}

void sub_145897580(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(4, 0x13880);
    v2 = *(uint32_u *)&g_149f160e4;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, *(uint64_u *)&g_149f160e8, (uint64_t)v2 << 3);
    }
    v3 = *(uint64_u *)&g_149f160e8;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_149f160e8 = v1;
    *(uint32_u *)&g_149f160e0 = 0x2710;
    return;
}

void sub_1458975f0(void)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)sub_144d9c140(8, 0x48000);
    if (__builtin_expect(!!(*(uint32_u *)&g_149f160c4 != 0), 0)) {
        v2 = *(uint32_u *)&g_149f160c4;
        memcpy(v1, *(uint64_u *)&g_149f160c8, (v2 << 3) + (v2 << 4));
    }
    v3 = *(uint64_u *)&g_149f160c8;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_149f160c8 = v1;
    *(uint32_u *)&g_149f160c0 = 0x3000;
    return;
}
