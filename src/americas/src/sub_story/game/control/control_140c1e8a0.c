#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140c1e8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/system/system_140471fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407a05e0.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/renderer/renderer_140a28cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b13eb0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/physics/physics_144e8abe0.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46290.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/system/system_14523c810.h"
#include "americas/src/sub_story/game/camera/camera_145499d40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140c1e8a0(void)
{
    sub_140c1e8b0();
    return 1;
}

void sub_140c1e8b0(void)
{
    sub_140c1e8d0();
    sub_140c1e940();
    sub_145499d40();
    sub_140c1e9b0(); return;
}

void sub_140c1e8d0(void)
{
    sub_140c1e8e0(); return;
}

void sub_140c1e8e0(void)
{
    sub_140c1e910(&g_147c17630);
    sub_140c1e910(&g_147c175c8);
    sub_140c1e910(&g_147c17698); return;
}

void sub_140c1e910(struct s_140c1e910_0 *a1)
{
    if (a1->f0x18_64 != 0) {
        sub_144e8abe0((void *)a1 + 24);
    }
    a1->f0x18_64 = 0;
    return;
}

void sub_140c1e940(void)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = *(uint32_u *)&g_14a210d10;
    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1), 1)) {
            v2 = 0;
            goto L_b4;
        }
    }
    if ((uint8_t)sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000) != 0) {
        v2 = 0;
    } else {
        v3 = sub_144f46290();
        v2 = (uint8_t)v3 ^ 1;
    }
L_b4:
    *(uint8_t *)(g_14856433e + v1) = (uint8_t)sub_14523c910() | v2;
    *(uint8_t *)(g_14856433c + v1) = 0;
    return;
}

void sub_140c1e9b0(void)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v14, v16, v17, v18, v19, v20, v21, v22, v24, v25;
    struct s_140c1e9b0_33 *v4;
    void *v12;
    bool v13;
    uint8_t v15;
    struct s_140c1e9b0_36 *v23;

    v1 = *(uint32_u *)&g_147c17558;
    if (v1 == 0) {
        *(uint64_u *)&g_147c177c0 = 0;
        *(uint32_u *)&g_147c177c8 = 0;
        v2 = 0;
    } else {
        *(uint64_u *)&g_147c177c0 = sub_144e333d0(v1 * 336, 4, 1, 1);
        *(uint32_u *)&g_147c177c8 = v1;
        if (*(uint32_u *)&g_147c17744 >= v1) {
            v2 = v1;
        } else if (*(uint32_u *)&g_147c17740 < v1) {
            sub_141b13eb0(&g_147c17740, v1);
            v2 = v1;
        } else {
            v2 = v1;
        }
    }
    *(uint32_u *)&g_147c17744 = v2;
    v3 = *(uint32_u *)&g_147c175c0 * 44;
    *(uint64_u *)&g_147c17528 = sub_144e333d0(*(uint32_u *)&g_147c175c0 * 44, 4, 1, 1);
    v4 = *(ptr_u *)&g_147c177f0;
    *(uint32_u *)&g_147c17530 = v3;
    v5 = ((uint32_t)v4->f0xc_16 & 0xfff) * v4->f0x8_32;
    v6 = *(uint32_u *)&g_147c17804;
    *(uint32_u *)&g_147c1780c = v6;
    v7 = *(uint32_u *)&g_147c17800;
    v8 = v5 >> 1;
    *(uint32_u *)&g_147c17808 = v7;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        *(uint8_t *)&g_147c178d8 = 0;
        v9 = v7;
        v10 = v6;
    } else {
        v11 = *(uint32_u *)&g_147c178d0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v10 = *(uint32_u *)&g_147c1780c;
        } else {
            v10 = v6;
        }
        if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
            v12 = (void *)&g_14abce29c;
        } else {
            v12 = *(ptr_u *)&g_14abce2a8;
        }
        *(uint8_t *)&g_147c178d8 = v11 == *(uint32_u *)v12 - 1;
        if (v10 > v8) goto L_b16;
        v9 = *(uint32_u *)&g_147c17808;
    }
    v13 = v9 == 0;
    if (__builtin_expect(!!(v13 || v9 >= v8), 1)) {
        if (v13) {
            v14 = 0;
            v15 = 1;
            goto L_b18;
        }
        v16 = *(uint32_u *)&g_147c17588 << 4;
        *(uint32_u *)&g_147c17804 = v16;
        *(uint32_u *)&g_147c17800 = 0;
        v14 = v16;
        v15 = 0;
        goto L_b18;
    }
L_b16:
    *(uint8_t *)&g_147c178d8 = 0;
    *(uint64_u *)&g_147c17808 = 0;
    v14 = 0;
    v15 = 1;
L_b18:
    v17 = *(uint32_u *)&g_147c17570 << 4;
    *(uint32_u *)&g_147c17814 = v17;
    *(uint32_u *)&g_147c17810 = v14;
    v18 = v17 + v14;
    v19 = *(uint32_u *)&g_147c1757c << 4;
    *(uint32_u *)&g_147c1781c = v19;
    *(uint32_u *)&g_147c17818 = v18;
    *(uint32_u *)&g_147c17820 = v19 + v18;
    *(uint32_u *)&g_147c17824 = *(uint32_u *)&g_147c17564 * 12;
    if (v15 == 0) {
        v20 = *(uint32_u *)&g_147c17800;
    } else {
        v21 = *(uint32_u *)&g_147c17588 << 4;
        v22 = v5 - v21;
        *(uint32_u *)&g_147c17804 = v21;
        *(uint32_u *)&g_147c17800 = v22;
        v20 = v22;
    }
    v23 = *(ptr_u *)&g_147c177f0;
    v24 = v20 == 0 ? v20 : (((uint32_t)v23->f0xc_16 & 0xfff) * v23->f0x8_32) >> 1;
    *(uint32_u *)&g_147c17828 = v24;
    v25 = *(uint32_u *)&g_147c17594 << 4;
    *(uint32_u *)&g_147c17830 = v25 + v24;
    *(uint32_u *)&g_147c1782c = v25;
    *(uint32_u *)&g_147c17834 = *(uint32_u *)&g_147c175a0 * 12;
    return;
}
