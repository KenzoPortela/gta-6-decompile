#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/system/system_140271360.h"
#include "americas/src/sub_story/game/stats/stats_140353450.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb8f0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/control/control_140a170c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aab060.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/streaming/streaming_141090a90.h"
#include "americas/src/sub_story/game/streaming/streaming_14112eff0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fab870.h"
#include "americas/src/sub_story/game/peds/peds_141fab8c0.h"
#include "americas/src/sub_story/game/peds/peds_141fab8f0.h"
#include "americas/src/sub_story/game/peds/peds_141faba30.h"
#include "americas/src/sub_story/game/streaming/streaming_141fabab0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fabb00.h"
#include "americas/src/sub_story/game/peds/peds_141fabc50.h"
#include "americas/src/sub_story/game/peds/peds_141fabd10.h"
#include "americas/src/sub_story/game/streaming/streaming_14238f470.h"
#include "americas/src/sub_story/game/network/network_1423c2710.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f23c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f36d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f3700.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f3800.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f3960.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f3990.h"
#include "americas/src/sub_story/game/streaming/streaming_142a80150.h"
#include "americas/src/sub_story/game/streaming/streaming_142a80190.h"
#include "americas/src/sub_story/game/streaming/streaming_142a811b0.h"
#include "americas/src/sub_story/game/camera/camera_1440f7920.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/peds/peds_1454739b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"

uint64_t sub_140bbaec0(void *a1)
{
    sub_140bbaf50(a1 + 0x88ab0);
    sub_140bbb140(a1 + 0x888d8);
    sub_140bbaf00(a1 + 0x8cc50);
    return sub_140bbb080(a1 + 0x8cd18);
}

void sub_140bbaf00(struct s_140bbaf00_0 *a1)
{
    if ((uint8_t)sub_140bbaf40(a1->f0x50_32, a1->f0x54_32) == 0) {
        if ((uint8_t)sub_140006170(a1->f0x58_32) == 0) {
            return;
        }
    }
    sub_1423c2b90(a1); return;
}

int8_t sub_140bbaf40(uint32_t a1, uint32_t a2)
{
    return (a1 != 0) & (a2 != 0);
}

uint64_t sub_140bbaf50(struct s_140bbaf50_0 *a1)
{
    void *v1, *v6;
    uint64_t v2, v4, v7;
    uint32_t v3;
    uint8_t v5;
    float v8;
    uint8_t local_30[24];

    v1 = *(ptr_u *)&g_14999abb0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = *(uint32_u *)v2;
    if (((uint8_t)v3 & 6) != 0) {
        v4 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v5 = *(uint32_u *)v2;
        } else {
            v5 = v3;
        }
        if ((v5 & 0x20) == 0) {
            v4 = 88;
        } else {
            v4 = 92;
        }
    }
    v6 = (void *)a1 + 16;
    memcpy(v6, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 1840, 1840);
    if (a1->f0x6ec_f32 > 0.0f) {
        sub_144fa0510(v6, 0.0, 0.0);
    }
    v7 = VCALL(v1, 5)(v1);
    v8 = (float)((int32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1);
    *(uint64_u *)local_30 = 0;
    *(float_u *)&local_30[8] = v8;
    *(float_u *)&local_30[12] = (float)(int32_t)v7;
    *(uint64_u *)&local_30[16] = 0x3f80000000000000;
    return sub_1451d1b40(v6, local_30);
}

uint64_t sub_140bbb080(struct s_140bbb080_0 *a1)
{
    struct s_142a80150_0 *v1;
    struct s_142a80190_0 *v2;
    uint32_t v3;

    v1 = (struct s_142a80150_0 *)VCALL(a1, 2)(a1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 1)) {
        return (uint64_t)v1;
    }
    if (a1->f0x1410_32 == 8 && a1->f0x1400_64 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142a80150_0 *)sub_142a811b0(a1, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((uint64_t)v1 != a1->f0x1400_64 || a1->f0x1408_64 == 0) {
        v2 = (struct s_142a80190_0 *)v1;
    } else {
        v2 = (struct s_142a80190_0 *)sub_142a811b0(a1, 1);
        if (v2 != NULL) {
            v2 = (struct s_142a80190_0 *)sub_142a80190(v2);
        }
    }
    v3 = a1->f0x1410_32;
    if (__builtin_expect(!!(v3 != 8), 0)) {
        v2 = (struct s_142a80190_0 *)sub_14583f7b0(v1, v3, 1);
        a1->f0x1410_32 = 8;
    }
    if ((uint64_t)v1 != a1->f0x1400_64) {
        v1 = (struct s_142a80150_0 *)v2;
    } else {
        v1 = (struct s_142a80150_0 *)sub_142a80150(v1);
        if ((uint8_t)(uint64_t)v1 == 0) {
            a1->f0x1400_64 = 0;
        }
    }
    return (uint64_t)v1;
}

int8_t sub_140bbb130(struct s_140bbb130_0 *a1)
{
    return a1->f0xc_32 != 0;
}

void sub_140bbb140(struct s_140bbb140_0 *a1)
{
    struct s_1454739b0_0 *r12;
    struct s_140bbb140_32 *v1;
    struct s_140bbb140_33 *v2, *v14;
    struct s_140bbb140_34 *v3;
    uint64_t v4, v8, v9, v11, v12, v15, v22, v28, v30, v31, v44, v47, v55, v56, v57;
    struct s_140bbb140_35 *v5;
    struct s_1405cb8f0_2 *v6;
    uint32_t v7, v10, v17, v18, v21, v32, v45, v48, v49, v58, v59, v72, v74, v75;
    struct s_140bbb140_36 *v13, *v35;
    struct s_140bbb140_37 *v16;
    uint8_t v19, v25, v27, v29, v33, v40, v42, v46, v50, v51, v76, v77, v78, v79, v82;
    struct s_140bbb140_38 *v20;
    struct s_1440f7920_0 *v23;
    struct s_140bbb140_39 *v24;
    struct s_140bbb140_40 *v26;
    bool v34, v37, v60, v73;
    uint128_t v36, v38, v39, v41, v43, v53, v54;
    void *v52;
    float v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v80, v81;
    uint8_t local_1e4;
    uint8_t local_1e3;
    uint8_t local_1e2[2];
    uint8_t local_1e0[32];
    uint64_t local_1c0;
    uint8_t local_1b8[16];
    uint8_t local_1a8[212];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_14238f470((void *)a1 + 288);
        return;
    }
    a1->f0x1c8_8 = a1->f0x1c9_8;
    a1->f0x1c9_8 = 0;
    sub_140a170c0(a1, v1);
    v2 = (struct s_140bbb140_33 *)sub_140b19180(v1);
    if (v2 == NULL) {
        *(uint64_u *)local_1b8 = 0;
        v3 = NULL;
    } else {
        v3 = (struct s_140bbb140_34 *)v2->f0x78_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x28_64;
        }
        *(uint64_u *)local_1b8 = v4;
    }
    local_1c0 = (uint64_t)v3;
    v5 = (struct s_140bbb140_35 *)sub_144f3e7f0(v1, 0);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_1405cb8f0_2 *)v5->f0x28_64;
    }
    v7 = v1->f0x9c_32;
    v8 = sub_144f3a1d0(v7);
    if (v8 == 0) {
        v9 = 0;
        v10 = v7;
        v11 = 0;
    } else {
        r12 = (struct s_1454739b0_0 *)(v8 + 5136);
        v9 = sub_1454739b0(r12, 0);
        v11 = sub_1454739b0(r12, 1);
        v10 = v1->f0x9c_32;
    }
    *(uint64_u *)&local_1b8[8] = v9 != 0 ? v9 : v11;
    v12 = sub_140b19100(v10, v2, local_1b8, &local_1c0);
    v13 = *(ptr_u *)local_1b8;
    *(uint32_u *)local_1e0 = 0;
    v14 = (uint8_t)v12 != 0 ? NULL : v2;
    *(uint8_t *)local_1e2 = 0;
    v15 = sub_1427f23c0(a1, v1, v13, local_1e2);
    v16 = *(ptr_u *)&g_14a02d008;
    *(uint32_u *)&local_1e0[28] = v15;
    v17 = *(uint32_u *)(v16->f0x8_64 + ((uint64_t)a1->f0x19c_32 << 3) + 4);
    v18 = v1->f0x9c_32;
    *(uint32_u *)&local_1e0[4] = v17;
    v19 = v17 == 0;
    v20 = (struct s_140bbb140_38 *)sub_144da6540(v18);
    if (v20 == NULL) {
        v21 = v18;
        v22 = 0;
    } else {
        v23 = (struct s_1440f7920_0 *)v20->f0x10b0_64;
        if (v23 == NULL) {
            v21 = v18;
            v22 = 0;
        } else {
            v22 = (uint32_t)sub_1440f7920(v23, a1->f0x180_64);
            v21 = v1->f0x9c_32;
        }
    }
    v24 = (struct s_140bbb140_39 *)sub_14520f7a0(v21);
    *(uint64_u *)&local_1e0[8] = v22;
    if (v24 == NULL || (v24->f0x10_8 & 1) == 0) {
        v25 = 0;
    } else {
        v25 = (int32_t)v24->f0x1c4_32 > 1;
    }
    v26 = *(ptr_u *)&g_14ab760c8;
    local_1e4 = v19;
    if (v26 == NULL) {
        v27 = 0;
    } else {
        v27 = sub_140c92020(v26->f0x9c_32, v1) != 0;
    }
    v28 = sub_141fab870(a1, v21, local_1e4);
    v29 = v25 | (uint8_t)sub_144edd090(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
    v30 = sub_1450aa5d0(v1->f0x9c_32, 1);
    local_1e3 = v28;
    if (__builtin_expect(!!((v27 != 0 || (((uint8_t)v28 ^ 1) & v29) != 0) && *(uint8_t *)local_1e2 == 0), 0)) {
        v31 = *(uint64_u *)&local_1e0[8];
        *(uint64_u *)&local_1e0[8] = (v31 & 0xffffffffffffff00) | (((uint8_t)v31 | (uint8_t)v30) ^ 1);
    } else {
        *(uint64_u *)&local_1e0[8] = 0;
    }
    if (*(uint32_u *)&local_1e0[4] != 0) {
        v32 = 0xc2a42e95;
    } else {
        v33 = local_1e4;
        *(ptr_u *)&local_1e0[16] = v13;
        v32 = (uint32_t)sub_1405cb8f0(a1, v1, v13, v14, v33);
        if (((v6 == NULL) | v29 | (v14 == NULL)) == 0) {
            v32 = (uint32_t)sub_1405cb8f0(a1, v1, v6, 0, v33);
        }
        v13 = *(ptr_u *)&local_1e0[16];
    }
    a1->f0x174_32 = (uint32_t)sub_1427f36d0(v32);
    v34 = v13 == NULL;
    if (v34) {
        v27 = v27 | v29;
        v35 = NULL;
    } else {
        if ((*(uint8_t *)(v13->f0x10_64 + 871) & 4) != 0) {
            v36 = 0x3f800000;
            goto L_b38;
        }
        v27 = v27 | v29;
        v35 = v13;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140b1c260)(a1, v1, v35, local_1e0, v27,   &v36);
L_b38:
    v37 = *(uint32_u *)&local_1e0[4] != 0;
    ((int8_t (*)(FD_ANYARGS))sub_141fab8c0)(a1,   &v38);
    v39 = sub_141090a90(a1, v14);
    v40 = *(uint64_u *)&local_1e0[8];
    v41 = sub_140aab060(a1, v1, v40, v37);
    v42 = v40 ^ 1;
    v43 = sub_141fab8f0(a1, v1, v40, v37);
    *(uint8_t *)&local_1e0[16] = (uint8_t)sub_14112eff0(a1, v1);
    *(uint32_u *)&local_1e0[24] = (uint32_t)sub_141faba30(a1);
    v44 = sub_141fabab0(a1, v13);
    v45 = v1->f0x9c_32;
    v46 = local_1e4;
    *(uint8_t *)&local_1e0[4] = v44;
    *(uint8_t *)&local_1e2[1] = (uint8_t)sub_141fabb00(a1, v45, v46);
    v47 = sub_140271360(a1);
    v48 = a1->f0x174_32;
    local_1e4 = v47;
    if (__builtin_expect(!!(((v48 != 1) | v42) != 0), 0)) {
        v49 = v45;
        v50 = 0;
    } else if ((uint8_t)sub_140b1c5d0(a1, 7, local_1e0) != 0) {
        v49 = v45;
        v50 = 1;
    } else {
        if (v34) {
            v51 = 0;
        } else {
            v52 = (void *)v13->f0x10_64;
            v51 = (*(uint8_t *)(v52 + 859) & 0x20) >> 5;
        }
        if (!(as_f32((uint32_t)v36) >= 0.0f) || v51 != 0) {
            v49 = v45;
            v50 = 0;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_1427f3700)(*(uint64_u *)&local_1b8[8], __noarg, v1,   &v53);
            v54 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
            v49 = v1->f0x9c_32;
            v36 = ~insert128(v54, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v54), as_f32((uint32_t)v53)) < 0.0001f), 0, 32) & v53;
            v50 = 0;
        }
    }
    v55 = sub_141fabc50(a1, v49, local_1c0);
    v56 = sub_1427f3800(a1);
    v57 = sub_141fabd10(a1);
    a1->f0x1ca_8 = 0;
    *(v256_u *)&local_1a8[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
    v58 = *(uint32_u *)(a1->f0x78_64 + 1192);
    if (v58 != 0) {
        *(uint32_u *)&local_1a8[208] = 1;
        *(uint32_u *)&local_1a8[16] = v58;
        *(ptr_u *)local_1a8 = &local_1a8[16];
        *(uint64_u *)&local_1a8[8] = 1;
    }
    v59 = a1->f0x38_32;
    v60 = v59 == v32;
    if (v60) {
        if (a1->f0x64_32 == (uint32_t)v56) goto L_140bbb69b;
    } else {
        sub_1427f3960((void *)a1 + 56, v32, local_1a8, 0xc896a308);
    }
    sub_1427f3960((void *)a1 + 100, (uint32_t)v56, local_1a8, 0xfcdf7249);
    if ((uint32_t)v56 != 0) {
        a1->f0x1c4_32 = *(uint32_u *)&g_14a943768;
    }
L_140bbb69b:
    if (__builtin_expect(!!((uint8_t)sub_1403534a0(a1->f0x1c4_32) != 0 && 1e-6f > f32_max_x86(as_f32((uint32_t)v41 ^ 0x80000000), as_f32((uint32_t)v41))), 0)) {
        v41 = 0x42c80000;
    }
    if (__builtin_expect(!!(v60), 0)) {
        v61 = a1->f0x44_f32;
        v62 = *(float_u *)local_1e0;
        v63 = v61 - as_f32((uint32_t)v36);
        if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v61) ^ 0x80000000), v61)), f32_max_x86(as_f32((uint32_t)v36 ^ 0x80000000), as_f32((uint32_t)v36))) * 1e-12f >= f32_max_x86(as_f32(as_u32(v63) ^ 0x80000000), v63))) {
            sub_1427f3990((void *)a1 + 68, v36, local_1a8, 0x78d8b39e);
        }
        v64 = a1->f0x4c_f32;
        v65 = v64 - v62;
        if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v64) ^ 0x80000000), v64)), f32_max_x86(as_f32(as_u32(v62) ^ 0x80000000), v62)) * 1e-12f >= f32_max_x86(as_f32(as_u32(v65) ^ 0x80000000), v65))) {
            sub_1427f3990((void *)a1 + 76, v62, local_1a8, 0xb030e85a);
        }
        v66 = a1->f0x50_f32;
        v67 = v66 - as_f32((uint32_t)v39);
        if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v66) ^ 0x80000000), v66)), f32_max_x86(as_f32((uint32_t)v39 ^ 0x80000000), as_f32((uint32_t)v39))) * 1e-12f >= f32_max_x86(as_f32(as_u32(v67) ^ 0x80000000), v67))) {
            sub_1427f3990((void *)a1 + 80, v39, local_1a8, 0xb1d33bd1);
        }
        v68 = a1->f0x54_f32;
        v69 = v68 - as_f32((uint32_t)v41);
        if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v68) ^ 0x80000000), v68)), f32_max_x86(as_f32((uint32_t)v41 ^ 0x80000000), as_f32((uint32_t)v41))) * 1e-12f >= f32_max_x86(as_f32(as_u32(v69) ^ 0x80000000), v69))) {
            sub_1427f3990((void *)a1 + 84, v41, local_1a8, 0xbe14289f);
        }
        v70 = a1->f0x58_f32;
        v71 = v70 - as_f32((uint32_t)v43);
        if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v70) ^ 0x80000000), v70)), f32_max_x86(as_f32((uint32_t)v43 ^ 0x80000000), as_f32((uint32_t)v43))) * 1e-12f >= f32_max_x86(as_f32(as_u32(v71) ^ 0x80000000), v71))) {
            sub_1427f3990((void *)a1 + 88, v43, local_1a8, 0x391baa52);
        }
    } else {
        v72 = *(uint32_u *)local_1e0;
        sub_1427f3990((void *)a1 + 68, v36, local_1a8, 0x78d8b39e);
        sub_1427f3990((void *)a1 + 76, v72, local_1a8, 0xb030e85a);
        sub_1427f3990((void *)a1 + 80, v39, local_1a8, 0xb1d33bd1);
        sub_1427f3990((void *)a1 + 84, v41, local_1a8, 0xbe14289f);
        sub_1427f3990((void *)a1 + 88, v43, local_1a8, 0x391baa52);
    }
    v73 = v59 != v32;
    if (v73 || a1->f0x60_32 != (uint32_t)v57) {
        sub_1427f3960((void *)a1 + 96, (uint32_t)v57, local_1a8, 0xcc86f708);
    }
    v74 = *(uint32_u *)&local_1e0[24];
    if (v73 || a1->f0x5c_32 != v74) {
        sub_1427f3960((void *)a1 + 92, v74, local_1a8, 0xe8abc762);
    }
    if (v73 || a1->f0x68_32 != (uint32_t)v55) {
        sub_1427f3960((void *)a1 + 104, (uint32_t)v55, local_1a8, 0xe052785f);
    }
    v75 = *(uint32_u *)&local_1e0[28];
    if (v73 || a1->f0x6c_32 != v75) {
        sub_1427f3960((void *)a1 + 108, v75, local_1a8, 0xdafe58f9);
    }
    if (v73) {
        sub_1427f39c0((void *)a1 + 112, v50, local_1a8, 0xba3ceb08);
    } else if (((a1->f0x70_8 ^ v50) & 1) != 0) {
        sub_1427f39c0((void *)a1 + 112, v50, local_1a8, 0xba3ceb08);
    }
    if (v73) {
        sub_1427f39c0((void *)a1 + 113, v40, local_1a8, 0x60258d24);
    } else if (((a1->f0x71_8 ^ v40) & 1) != 0) {
        sub_1427f39c0((void *)a1 + 113, v40, local_1a8, 0x60258d24);
    }
    v76 = *(uint8_t *)&local_1e2[1];
    if (v73) {
        sub_1427f39c0((void *)a1 + 114, v76, local_1a8, 0x7aa8775a);
    } else if (((a1->f0x72_8 ^ v76) & 1) != 0) {
        sub_1427f39c0((void *)a1 + 114, v76, local_1a8, 0x7aa8775a);
    }
    v77 = *(uint8_t *)local_1e2;
    if (v73 || a1->f0x73_8 != v77) {
        sub_1427f39c0((void *)a1 + 115, v77, local_1a8, 0x89eba74c);
    }
    v78 = *(uint8_t *)&local_1e0[16];
    if (v73) {
        sub_1427f39c0((void *)a1 + 116, v78, local_1a8, 0x519eef5e);
    } else if (((a1->f0x74_8 ^ v78) & 1) != 0) {
        sub_1427f39c0((void *)a1 + 116, v78, local_1a8, 0x519eef5e);
    }
    v79 = *(uint8_t *)&local_1e0[4];
    if (v73) {
        sub_1427f39c0((void *)a1 + 117, v79, local_1a8, 0xfd39cf1a);
    } else if (((a1->f0x75_8 ^ v79) & 1) != 0) {
        sub_1427f39c0((void *)a1 + 117, v79, local_1a8, 0xfd39cf1a);
    }
    if (v73) {
        sub_1427f39c0((void *)a1 + 118, local_1e3, local_1a8, 0x3b8d5bf1);
    } else if (((a1->f0x76_8 ^ local_1e3) & 1) != 0) {
        sub_1427f39c0((void *)a1 + 118, local_1e3, local_1a8, 0x3b8d5bf1);
    }
    if (v73 || (v80 = a1->f0x48_f32, v81 = v80 - as_f32((uint32_t)v38), !(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v80) ^ 0x80000000), v80)), f32_max_x86(as_f32((uint32_t)v38 ^ 0x80000000), as_f32((uint32_t)v38))) * 1e-12f >= f32_max_x86(as_f32(as_u32(v81) ^ 0x80000000), v81)))) {
        sub_1427f3990((void *)a1 + 72, v38, local_1a8, 0xd64e5020);
    }
    v82 = local_1e4;
    if (!v73) {
        if (((a1->f0x77_8 ^ v82) & 1) == 0) {
            sub_14238f470((void *)a1 + 288);
            return;
        }
    }
    sub_1427f39c0((void *)a1 + 119, v82, local_1a8, 0x7f00005d);
    sub_14238f470((void *)a1 + 288);
    return;
}
