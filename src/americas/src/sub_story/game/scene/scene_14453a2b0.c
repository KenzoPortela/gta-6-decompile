#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14453a2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/system/system_14032ab30.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"
#include "americas/src/sub_story/game/scene/scene_1452ad0d0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/scene/scene_14542c5b0.h"

uint64_t sub_14453a2b0(struct s_14453a2b0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v8, v9;
    struct s_14453a2b0_32 *v3;
    void *v10, *v11;
    uint8_t v12;
    struct s_1404cc440_0 *v13;
    struct s_1452cda60_0 *v14;
    struct s_1452cda60_1 *v15;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return v1;
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v4) {
        return v4;
    }
    v6 = v3->f0x30_32;
    v7 = v5 & v6;
    if (v7 != v6) {
        return v6;
    }
    v8 = v3->f0x0_64;
    if (v8 == 0) {
        return v8;
    }
    v9 = (uint32_t)v2 * v3->f0x8_32;
    v10 = (void *)(v8 + v9);
    v11 = *(ptr_u *)v10;
    v12 = a1->f0x8_32;
    if ((v12 & 6) != 0) {
        v8 = VTCALL(v11, 44)(v10, v9, v11, v7);
    } else {
        v8 = VTCALL(v11, 45)(v10, 1, v11, v7);
    }
    if (v8 == 0) {
        return v8;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v8, 44)(v8);
    if ((v12 & 2) != 0) {
        v8 = sub_144dd9c70(v13, 0x86618e11);
    } else {
        v8 = sub_1452cd000(v13, 0x86618e11);
    }
    if (v8 != 0) {
        sub_14453a3c0(v8);
        v14 = *(ptr_u *)(v8 + 72);
        v15 = (struct s_1452cda60_1 *)sub_1452cda10(*(uint64_u *)(v8 + 64));
        return sub_1452cda60(v14, v15, 1, 1);
    }
    return v8;
}

void sub_14453a3c0(struct s_14453a3c0_0 *a1)
{
    uint32_t v1;
    struct s_14453a3c0_33 *v2;
    uint64_t v3, v4, v9, v12;
    struct s_14453a3c0_32 *v5, *v11;
    struct s_14453a3c0_34 *v6;
    struct s_14453a3c0_35 *v7;
    struct s_14453a3c0_36 *v8;
    struct s_14453a3c0_37 *v10;
    uint128_t v13, v14, v15, v23;
    float v16, v17, v18, v19, v20, v21;
    struct s_14453a3c0_38 *v22;
    uint8_t local_3b8[688];
    uint8_t local_3e[29];

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 <= a1->f0xb0_32 + 250) {
        return;
    }
    v2 = (struct s_14453a3c0_33 *)sub_14525a3b0(sub_140007d70(a1->f0x40_64));
    if (v2 == NULL) {
        return;
    }
    v3 = sub_14542c5b0(v2->f0x14_32);
    if (v3 == 0) {
        return;
    }
    v4 = sub_1452ad0d0(*(uint32_u *)v3);
    if (v4 == 0) {
        return;
    }
    if (*(uint32_u *)v4 == 0) {
        return;
    }
    v5 = (struct s_14453a3c0_32 *)a1->f0x40_64;
    v6 = (struct s_14453a3c0_34 *)sub_144dd9c70(VCALL(v5, 44)(v5), 0x975ac445);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_14453a3c0_35 *)v6->f0x3840_64;
    if (v7 == NULL) {
        return;
    }
    v8 = *(ptr_u *)&g_14a9b33c0;
    v9 = (int32_t)v7->f0x250_32 & v8->f0x10_64;
    if (v9 >= v8->f0x18_32) {
        v9 = 0;
    }
    v10 = (struct s_14453a3c0_37 *)sub_14032ab30(*(uint32_u *)v4, 1, *(uint32_u *)(v8->f0x20_64 + v8->f0x1c_32 * v9 + 64));
    if (v10 != NULL && v10->f0x4_32 == 0x9f6f204c) {
        sub_1452b3070(local_3b8);
        v11 = (struct s_14453a3c0_32 *)a1->f0x40_64;
        v12 = v11->f0x174_64;
        v13 = v_shuffle32x4(insert128((uint128_t)v11->f0x170_32, v12, 64, 64), (uint128_t)v12, 0, 2, 5, 7);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v17 = as_f32(rsqrtss(as_u32(v16)));
        v18 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16)), 0.033333335f, -0.33333334f);
        v19 = as_f32((uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(1.0f, v18)));
        v20 = as_f32((as_u32(v19) & 0x7fffff) | 0x3f800000);
        v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v20, f32_fma(v20, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v19) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
        *(float_u *)&local_3b8[332] = v21;
        if (v21 > -100.0f) {
            *(uint8_t *)&local_3e[28] = *(uint8_t *)&local_3e[28] | 2;
            *(uint8_t *)&local_3e[22] = 0;
            v22 = (struct s_14453a3c0_38 *)sub_140007d70(v11);
            *(uint64_u *)&local_3b8[680] = sub_145020220(v22->f0x30_8, v22->f0x9c_32);
            ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xbfcb2678,   &v23);
            *(uint32_u *)&local_3e[18] = v23;
            a1->f0xb0_32 = v1;
            sub_1404a72c0(a1, *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 104), 0, local_3b8, 1);
        }
        sub_144de1380(local_3e);
    }
    return;
}
