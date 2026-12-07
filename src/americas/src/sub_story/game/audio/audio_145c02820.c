#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c02820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14184e3d0.h"
#include "americas/src/sub_story/game/camera/camera_14224aab0.h"
#include "americas/src/sub_story/game/control/control_14224ae80.h"
#include "americas/src/sub_story/game/control/control_14224af70.h"
#include "americas/src/sub_story/game/control/control_14224b1e0.h"
#include "americas/src/sub_story/game/weapons/weapons_14224b790.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/text/text_142a477e0.h"
#include "americas/src/sub_story/game/text/text_142a47c30.h"
#include "americas/src/sub_story/game/text/text_142a47d40.h"
#include "americas/src/sub_story/game/stats/stats_142a47fe0.h"
#include "americas/src/sub_story/game/stats/stats_142a48140.h"
#include "americas/src/sub_story/game/animation/animation_142a488e0.h"
#include "americas/src/sub_story/game/scene/scene_142a48a70.h"
#include "americas/src/sub_story/game/frontend/frontend_142a48e90.h"
#include "americas/src/sub_story/game/frontend/frontend_142a48f40.h"
#include "americas/src/sub_story/game/frontend/frontend_142a49240.h"
#include "americas/src/sub_story/game/scene/scene_142a4a4c0.h"
#include "americas/src/sub_story/game/physics/physics_142a4af10.h"
#include "americas/src/sub_story/game/scene/scene_142a4b1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4b320.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4b620.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4b9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4bb50.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4bcd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4be50.h"
#include "americas/src/sub_story/game/physics/physics_142a4c0c0.h"
#include "americas/src/sub_story/game/system/system_142a4c1b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4c380.h"
#include "americas/src/sub_story/game/scene/scene_142a4c550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145c02820(void)
{
    uint32_t v1;

    if (*(int32_u *)&g_147bc7e30 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7e30);
        if (*(uint32_u *)&g_147bc7e30 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            sub_1455db934(&g_147bc7e30); return;
        }
    }
    return;
}

void sub_145c02880(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7cf4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7cf4);
        if (*(uint32_u *)&g_147bc7cf4 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7cf0 = v2;
            sub_1455db934(&g_147bc7cf4); return;
        }
    }
    return;
}

void sub_145c028f0(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7d04 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7d04);
        if (*(uint32_u *)&g_147bc7d04 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7d00 = v2;
            sub_1455db934(&g_147bc7d04); return;
        }
    }
    return;
}

void sub_145c02960(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7d0c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7d0c);
        if (*(uint32_u *)&g_147bc7d0c == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7d08 = v2;
            sub_1455db934(&g_147bc7d0c); return;
        }
    }
    return;
}

void sub_145c029d0(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7d14 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7d14);
        if (*(uint32_u *)&g_147bc7d14 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7d10 = v2;
            sub_1455db934(&g_147bc7d14); return;
        }
    }
    return;
}

void sub_145c02a40(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7d1c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7d1c);
        if (*(uint32_u *)&g_147bc7d1c == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7d18 = v2;
            sub_1455db934(&g_147bc7d1c); return;
        }
    }
    return;
}

void sub_145c02ab0(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7d24 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7d24);
        if (*(uint32_u *)&g_147bc7d24 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7d20 = v2;
            sub_1455db934(&g_147bc7d24); return;
        }
    }
    return;
}

void sub_145c02b20(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7d2c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7d2c);
        if (*(uint32_u *)&g_147bc7d2c == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7d28 = v2;
            sub_1455db934(&g_147bc7d2c); return;
        }
    }
    return;
}

void sub_145c02b90(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7d34 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7d34);
        if (*(uint32_u *)&g_147bc7d34 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7d30 = v2;
            sub_1455db934(&g_147bc7d34); return;
        }
    }
    return;
}

void sub_145c02c00(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7d3c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7d3c);
        if (*(uint32_u *)&g_147bc7d3c == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7d38 = v2;
            sub_1455db934(&g_147bc7d3c); return;
        }
    }
    return;
}

void sub_145c02c70(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7d44 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7d44);
        if (*(uint32_u *)&g_147bc7d44 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7d40 = v2;
            sub_1455db934(&g_147bc7d44); return;
        }
    }
    return;
}

void sub_145c02ce0(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7d6c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7d6c);
        if (*(uint32_u *)&g_147bc7d6c == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7d68 = v2;
            sub_1455db934(&g_147bc7d6c); return;
        }
    }
    return;
}

void sub_145c02d50(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7d74 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7d74);
        if (*(uint32_u *)&g_147bc7d74 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7d70 = v2;
            sub_1455db934(&g_147bc7d74); return;
        }
    }
    return;
}

void sub_145c02dc0(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7d7c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7d7c);
        if (*(uint32_u *)&g_147bc7d7c == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7d78 = v2;
            sub_1455db934(&g_147bc7d7c); return;
        }
    }
    return;
}

void sub_145c02e30(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7d84 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7d84);
        if (*(uint32_u *)&g_147bc7d84 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7d80 = v2;
            sub_1455db934(&g_147bc7d84); return;
        }
    }
    return;
}

void sub_145c02ea0(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7d8c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7d8c);
        if (*(uint32_u *)&g_147bc7d8c == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7d88 = v2;
            sub_1455db934(&g_147bc7d8c); return;
        }
    }
    return;
}

void sub_145c02f10(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7d94 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7d94);
        if (*(uint32_u *)&g_147bc7d94 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7d90 = v2;
            sub_1455db934(&g_147bc7d94); return;
        }
    }
    return;
}

void sub_145c02f80(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7d9c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7d9c);
        if (*(uint32_u *)&g_147bc7d9c == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7d98 = v2;
            sub_1455db934(&g_147bc7d9c); return;
        }
    }
    return;
}

void sub_145c02ff0(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7da4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7da4);
        if (*(uint32_u *)&g_147bc7da4 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7da0 = v2;
            sub_1455db934(&g_147bc7da4); return;
        }
    }
    return;
}

void sub_145c03060(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7dac > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7dac);
        if (*(uint32_u *)&g_147bc7dac == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7da8 = v2;
            sub_1455db934(&g_147bc7dac); return;
        }
    }
    return;
}

void sub_145c030d0(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7db4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7db4);
        if (*(uint32_u *)&g_147bc7db4 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7db0 = v2;
            sub_1455db934(&g_147bc7db4); return;
        }
    }
    return;
}

void sub_145c03140(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7dbc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7dbc);
        if (*(uint32_u *)&g_147bc7dbc == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7db8 = v2;
            sub_1455db934(&g_147bc7dbc); return;
        }
    }
    return;
}

void sub_145c031b0(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7dc4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7dc4);
        if (*(uint32_u *)&g_147bc7dc4 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7dc0 = v2;
            sub_1455db934(&g_147bc7dc4); return;
        }
    }
    return;
}

void sub_145c03220(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7dcc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7dcc);
        if (*(uint32_u *)&g_147bc7dcc == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7dc8 = v2;
            sub_1455db934(&g_147bc7dcc); return;
        }
    }
    return;
}

void sub_145c03290(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7dd4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7dd4);
        if (*(uint32_u *)&g_147bc7dd4 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7dd0 = v2;
            sub_1455db934(&g_147bc7dd4); return;
        }
    }
    return;
}

void sub_145c03300(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7ddc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7ddc);
        if (*(uint32_u *)&g_147bc7ddc == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7dd8 = v2;
            sub_1455db934(&g_147bc7ddc); return;
        }
    }
    return;
}

void sub_145c03370(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7de4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7de4);
        if (*(uint32_u *)&g_147bc7de4 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7de0 = v2;
            sub_1455db934(&g_147bc7de4); return;
        }
    }
    return;
}

void sub_145c033e0(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7dec > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7dec);
        if (*(uint32_u *)&g_147bc7dec == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7de8 = v2;
            sub_1455db934(&g_147bc7dec); return;
        }
    }
    return;
}

void sub_145c03450(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7df4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7df4);
        if (*(uint32_u *)&g_147bc7df4 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7df0 = v2;
            sub_1455db934(&g_147bc7df4); return;
        }
    }
    return;
}

void sub_145c034c0(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7dfc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7dfc);
        if (*(uint32_u *)&g_147bc7dfc == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7df8 = v2;
            sub_1455db934(&g_147bc7dfc); return;
        }
    }
    return;
}

void sub_145c03530(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7e04 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7e04);
        if (*(uint32_u *)&g_147bc7e04 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7e00 = v2;
            sub_1455db934(&g_147bc7e04); return;
        }
    }
    return;
}

void sub_145c035a0(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7e0c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7e0c);
        if (*(uint32_u *)&g_147bc7e0c == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7e08 = v2;
            sub_1455db934(&g_147bc7e0c); return;
        }
    }
    return;
}

void sub_145c03610(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7e14 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7e14);
        if (*(uint32_u *)&g_147bc7e14 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7e10 = v2;
            sub_1455db934(&g_147bc7e14); return;
        }
    }
    return;
}

void sub_145c03680(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7e1c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7e1c);
        if (*(uint32_u *)&g_147bc7e1c == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7e18 = v2;
            sub_1455db934(&g_147bc7e1c); return;
        }
    }
    return;
}

void sub_145c036f0(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7e24 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7e24);
        if (*(uint32_u *)&g_147bc7e24 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7e20 = v2;
            sub_1455db934(&g_147bc7e24); return;
        }
    }
    return;
}

void sub_145c03760(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7e2c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7e2c);
        if (*(uint32_u *)&g_147bc7e2c == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7e28 = v2;
            sub_1455db934(&g_147bc7e2c); return;
        }
    }
    return;
}

void sub_145c037d0(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7e38 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7e38);
        if (*(uint32_u *)&g_147bc7e38 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7e34 = v2;
            sub_1455db934(&g_147bc7e38); return;
        }
    }
    return;
}

void sub_145c03840(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147bc7e40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7e40);
        if (*(uint32_u *)&g_147bc7e40 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147bc7e3c = v2;
            sub_1455db934(&g_147bc7e40); return;
        }
    }
    return;
}
