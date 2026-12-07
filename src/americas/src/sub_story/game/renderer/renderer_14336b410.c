#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14336b410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_140cf03f0.h"
#include "americas/src/sub_story/game/physics/physics_141435d30.h"
#include "americas/src/sub_story/game/renderer/renderer_142015ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_142015f30.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14336b410(uint64_t a1, struct s_14336b410_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t local_908;
    uint64_t local_900;
    uint8_t local_8f8[104];
    uint8_t local_881[89];
    uint8_t local_819[89];
    uint8_t local_7b1[89];
    uint8_t local_758[1814];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1452d22e0(*(uint64_u *)v2, 26);
    *(ptr_u *)&local_7b1[65] = (void *)sub_142015ee0;
    *(ptr_u *)&local_7b1[73] = (void *)sub_140004380;
    *(ptr_u *)&local_7b1[81] = (void *)sub_140004380;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(128, 128);
    }
    local_900 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    sub_1451d17a0(local_758);
    sub_145432060(local_758, a2->f0x0_32, a2->f0x8_32, a2->f0xc_32, a2->f0x4_32, 0xc7c34ff3, 0x47c34ff3);
    if (*(uint8_t *)&local_758[1813] == 0) {
        *(uint64_u *)local_8f8 = 0x3f800000;
        *(uint64_u *)&local_8f8[8] = 0;
        *(uint64_u *)&local_8f8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_8f8[24] = 0;
        *(uint64_u *)&local_8f8[32] = 0;
        *(uint64_u *)&local_8f8[40] = 0x3f800000;
        *(uint128_t *)&local_8f8[48] = 0;
        sub_144e3d5c0(local_758, local_8f8, 0);
    }
    *(uint8_t *)&local_758[1813] = 1;
    sub_145003f30(local_758, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    v3 = (uint64_t)local_881 & 0xfffffffffffffff0;
    if (v3 != 0) {
        *(ptr_u *)v3 = &local_900;
    }
    v4 = (uint64_t)&local_8f8[15] & 0xfffffffffffffff0;
    *(ptr_u *)&local_881[65] = (void *)sub_142015f30;
    *(ptr_u *)&local_881[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_881[81] = (void *)sub_140004380;
    if (v4 == 0) {
        v5 = (uint64_t)sub_142015f30;
        v6 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v4 = *(uint64_u *)v3;
        v5 = *(uint64_u *)&local_881[65];
        v6 = *(uint64_u *)&local_881[81];
    }
    *(uint64_u *)&local_8f8[80] = v5;
    *(ptr_u *)&local_8f8[88] = (void *)sub_1401167b0;
    *(uint64_u *)&local_8f8[96] = v6;
    v7 = (uint64_t)local_819 & 0xfffffffffffffff0;
    if (v7 != 0) {
        *(uint64_u *)v7 = *(uint64_u *)v4;
        v5 = *(uint64_u *)&local_8f8[80];
        v6 = *(uint64_u *)&local_8f8[96];
    }
    *(uint64_u *)&local_819[65] = v5;
    *(ptr_u *)&local_819[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_819[81] = v6;
    if (v6 != 0) {
        ((fn_t)v6)(v4);
    }
    v8 = *(uint64_u *)&local_881[81];
    if (v8 != 0) {
        ((fn_t)v8)(v3);
    }
    local_908 = a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140cf03f0(*(uint64_u *)v2, 1, &local_908, 0, 0, 0, 0);
    *(ptr_u *)&local_8f8[80] = (void *)sub_142622e60;
    *(ptr_u *)&local_8f8[88] = (void *)sub_140004380;
    *(ptr_u *)&local_8f8[96] = (void *)sub_140004380;
    sub_141435d30(1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)v2 + 0x1237c;
    if (*(uint8_t *)v9 == 1) {
        *(uint8_t *)v9 = 0;
    }
    v10 = *(uint64_u *)&local_8f8[96];
    if (v10 != 0) {
        ((fn_t)v10)(v4);
    }
    ((fn_t)*(uint64_u *)&local_819[65])(v7);
    v11 = *(uint64_u *)&local_819[81];
    if (v11 != 0) {
        ((fn_t)v11)(v7);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v2);
    v12 = *(uint64_u *)&local_7b1[81];
    if (v12 != 0) {
        ((fn_t)v12)((uint64_t)local_7b1 & 0xfffffffffffffff0);
    }
    return;
}
