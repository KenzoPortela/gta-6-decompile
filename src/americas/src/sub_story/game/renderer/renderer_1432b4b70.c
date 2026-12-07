#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b4b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/camera/camera_1404dafd0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1432b4b70(uint32_t a1)
{
    uint64_t v1, v12, v15, v23, v24, v25;
    struct s_1432b4b70_33 *v2;
    uint8_t v3, v4, v7, v8;
    void *v5, *v27;
    struct s_1432b4b70_34 *v6;
    uint128_t v9, v11, v14, v16, v17, v18, v19, v20, v21, v22;
    struct s_1432b4b70_36 *v10;
    struct s_1432b4b70_37 *v13, *v26;
    uint32_t local_3c;

    v1 = (uint64_t)a1 * 192 + ((int64_t)*(int32_u *)&g_14a210d14 * 67216 + (uint64_t)g_148d59c70);
    if (*(uint8_t *)(v1 + 159) != 1) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v3 = v2->f0x8_8;
    v4 = v3;
    if (v3 == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(ptr_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v7 = v6->f0x8_8;
        v8 = v7 == 0;
        v4 = v7;
    } else {
        v8 = 0;
    }
    v9 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) + 1024);
    if (v8 != 0) {
        sub_1455db994();
        v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = v10->f0x8_8;
    }
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v4 == 0) {
        sub_1455db994();
    }
    v13 = *(ptr_u *)v12;
    if (v13->f0x1237d_8 != 4) {
        v13->f0x1237d_8 = 4;
        v13->f0x12520_64 = ((uint32_t)(v13->f0x123fd_8 != 4) << 18) | (v13->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v12;
    }
    v14 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v11, v11, 1, 3)), 0x4200000042000000, v_fneg32x4(v9)), 0, 0, 1, 2, 7);
    v13->f0x12530_32 = 1;
    v15 = sub_14517a290(v13, 60, 16, &local_3c);
    v16 = *(uint128_t *)(v1 + 64);
    if (*(uint32_u *)(v1 + 148) != 0xfffcffff) {
        if (*(int8_t *)(v1 + 152) <= -1) {
            if ((uint8_t)sub_144d9d7a0(0xffff, (__clobbered_rdx & 0xffffffffffff0000) | 0xfffc) == 0 && *(uint8_t *)(v1 + 158) == 0) goto L_1432b4d06;
        }
        v17 = *(uint32_u *)(v1 + 112);
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        goto L_b18;
    }
L_1432b4d06:
    v19 = *(uint32_u *)(v1 + 112);
    v18 = v_shuffle32x4(v19, v19, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
L_b18:
    v20 = v_shuffle32x4(v_fmul32x4(v18, v16), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v20, v14);
    v22 = v_fsub32x4(v14, v20);
    *(uint128_t *)v15 = v_fadd32x4(v21, *(uint128_u *)v1);
    v23 = v1 + 16;
    *(uint128_t *)(v15 + 16) = v_fadd32x4(v21, *(uint128_u *)v23);
    v24 = v1 + 48;
    *(uint128_t *)(v15 + 32) = v_fadd32x4(v21, *(uint128_u *)v24);
    *(uint128_t *)(v15 + 48) = v_fadd32x4(v21, *(uint128_u *)v23);
    *(uint128_t *)(v15 + 64) = v_fadd32x4(v21, *(uint128_u *)v24);
    v25 = v1 + 32;
    *(uint128_t *)(v15 + 80) = v_fadd32x4(v21, *(uint128_u *)v25);
    *(uint128_t *)(v15 + 96) = v_fadd32x4(v21, *(uint128_u *)v1);
    *(uint128_t *)(v15 + 112) = v_fadd32x4(v14, *(uint128_u *)v1);
    *(uint128_t *)(v15 + 128) = v_fadd32x4(v14, *(uint128_u *)v23);
    *(uint128_t *)(v15 + 144) = v_fadd32x4(v21, *(uint128_u *)v1);
    *(uint128_t *)(v15 + 160) = v_fadd32x4(v14, *(uint128_u *)v23);
    *(uint128_t *)(v15 + 176) = v_fadd32x4(v21, *(uint128_u *)v23);
    *(uint128_t *)(v15 + 192) = v_fadd32x4(v21, *(uint128_u *)v23);
    *(uint128_t *)(v15 + 208) = v_fadd32x4(v14, *(uint128_u *)v23);
    *(uint128_t *)(v15 + 224) = v_fadd32x4(v14, *(uint128_u *)v25);
    *(uint128_t *)(v15 + 240) = v_fadd32x4(v21, *(uint128_u *)v23);
    *(uint128_t *)(v15 + 256) = v_fadd32x4(v14, *(uint128_u *)v25);
    *(uint128_t *)(v15 + 272) = v_fadd32x4(v21, *(uint128_u *)v25);
    *(uint128_t *)(v15 + 288) = v_fadd32x4(v21, *(uint128_u *)v25);
    *(uint128_t *)(v15 + 304) = v_fadd32x4(v14, *(uint128_u *)v25);
    *(uint128_t *)(v15 + 320) = v_fadd32x4(v14, *(uint128_u *)v24);
    *(uint128_t *)(v15 + 336) = v_fadd32x4(v21, *(uint128_u *)v25);
    *(uint128_t *)(v15 + 352) = v_fadd32x4(v14, *(uint128_u *)v24);
    *(uint128_t *)(v15 + 368) = v_fadd32x4(v21, *(uint128_u *)v24);
    *(uint128_t *)(v15 + 384) = v_fadd32x4(v21, *(uint128_u *)v24);
    *(uint128_t *)(v15 + 400) = v_fadd32x4(v14, *(uint128_u *)v24);
    *(uint128_t *)(v15 + 416) = v_fadd32x4(v14, *(uint128_u *)v1);
    *(uint128_t *)(v15 + 432) = v_fadd32x4(v21, *(uint128_u *)v24);
    *(uint128_t *)(v15 + 448) = v_fadd32x4(v14, *(uint128_u *)v1);
    *(uint128_t *)(v15 + 464) = v_fadd32x4(v21, *(uint128_u *)v1);
    *(uint128_t *)(v15 + 480) = v_fadd32x4(v22, *(uint128_u *)v1);
    *(uint128_t *)(v15 + 496) = v_fadd32x4(v22, *(uint128_u *)v23);
    *(uint128_t *)(v15 + 512) = v_fadd32x4(v22, *(uint128_u *)v24);
    *(uint128_t *)(v15 + 528) = v_fadd32x4(v22, *(uint128_u *)v23);
    *(uint128_t *)(v15 + 544) = v_fadd32x4(v22, *(uint128_u *)v24);
    *(uint128_t *)(v15 + 560) = v_fadd32x4(v22, *(uint128_u *)v25);
    *(uint128_t *)(v15 + 576) = v_fadd32x4(v22, *(uint128_u *)v1);
    *(uint128_t *)(v15 + 592) = v_fadd32x4(v14, *(uint128_u *)v1);
    *(uint128_t *)(v15 + 608) = v_fadd32x4(v14, *(uint128_u *)v23);
    *(uint128_t *)(v15 + 624) = v_fadd32x4(v22, *(uint128_u *)v1);
    *(uint128_t *)(v15 + 640) = v_fadd32x4(v14, *(uint128_u *)v23);
    *(uint128_t *)(v15 + 656) = v_fadd32x4(v22, *(uint128_u *)v23);
    *(uint128_t *)(v15 + 672) = v_fadd32x4(v22, *(uint128_u *)v23);
    *(uint128_t *)(v15 + 688) = v_fadd32x4(v14, *(uint128_u *)v23);
    *(uint128_t *)(v15 + 704) = v_fadd32x4(v14, *(uint128_u *)v25);
    *(uint128_t *)(v15 + 720) = v_fadd32x4(v22, *(uint128_u *)v23);
    *(uint128_t *)(v15 + 736) = v_fadd32x4(v14, *(uint128_u *)v25);
    *(uint128_t *)(v15 + 752) = v_fadd32x4(v22, *(uint128_u *)v25);
    *(uint128_t *)(v15 + 768) = v_fadd32x4(v22, *(uint128_u *)v25);
    *(uint128_t *)(v15 + 784) = v_fadd32x4(v14, *(uint128_u *)v25);
    *(uint128_t *)(v15 + 800) = v_fadd32x4(v14, *(uint128_u *)v24);
    *(uint128_t *)(v15 + 816) = v_fadd32x4(v22, *(uint128_u *)v25);
    *(uint128_t *)(v15 + 832) = v_fadd32x4(v14, *(uint128_u *)v24);
    *(uint128_t *)(v15 + 848) = v_fadd32x4(v22, *(uint128_u *)v24);
    *(uint128_t *)(v15 + 864) = v_fadd32x4(v22, *(uint128_u *)v24);
    *(uint128_t *)(v15 + 880) = v_fadd32x4(v14, *(uint128_u *)v24);
    *(uint128_t *)(v15 + 896) = v_fadd32x4(v14, *(uint128_u *)v1);
    *(uint128_t *)(v15 + 912) = v_fadd32x4(v22, *(uint128_u *)v24);
    *(uint128_t *)(v15 + 928) = v_fadd32x4(v14, *(uint128_u *)v1);
    *(uint128_t *)(v15 + 944) = v_fadd32x4(v22, *(uint128_u *)v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v26 = *(ptr_u *)v12;
    sub_14517acc0(v26, 60, local_3c);
    if ((*(uint32_u *)v26->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v26) == 0) {
        return;
    }
    v27 = (void *)v26->f0x12198_64;
    while ((*(uint32_u *)v27 & 0xe000000) != 0x2000000) {
        sub_140037a50(v27, 0, 1);
    }
    sub_140056cb0(v26, __noarg, __noarg);
    return;
}
