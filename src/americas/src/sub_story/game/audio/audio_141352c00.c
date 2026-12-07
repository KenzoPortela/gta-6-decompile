#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141352c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e20c0.h"
#include "americas/src/sub_story/game/peds/peds_1405429d0.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/renderer/renderer_14092b500.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2faa0.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/audio/audio_141353760.h"
#include "americas/src/sub_story/game/audio/audio_1413537a0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7150.h"
#include "americas/src/sub_story/game/animation/animation_142bf4bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf6680.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8b70.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"
#include "americas/src/sub_story/game/renderer/renderer_14433edb0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbb0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145245a70.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/system/system_1454f3a40.h"
#include "americas/src/sub_story/game/animation/animation_145752bb0.h"
#include "americas/src/sub_story/game/network/network_14589ea00.h"

void sub_141352c00(struct s_141352c00_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    struct s_141352c00_32 *v1;
    uint64_t v2, v3;
    uint128_t v4;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[49];
    uint8_t local_c8[12];

    memcpy((void *)a1 + 496, a2, 160);
    a1->f0x130_8 = a4;
    a1->f0x131_8 = 0;
    v1 = (struct s_141352c00_32 *)a1->f0x10_64;
    v2 = sub_140b961d0(a1->f0x1f0_32);
    if (__builtin_expect(!!((((int32_t)a1->f0x1f4_32 < 0) | (uint8_t)a4 | (v2 == 0)) == 0), 0)) {
        v3 = sub_144e238f0(v1->f0x9c_32);
        if ((a3 & 0xfffffffd) != 1 || (uint8_t)v3 == 0) {
            v4 = *(uint128_t *)((void *)a1 + 576);
            local_138 = *(uint128_t *)((void *)a1 + 608);
            local_128 = v4;
            if ((uint8_t)sub_1413534d0(&local_128, &local_138, v1, 0, a3) != 0) {
                a1->f0x130_16 = 257;
            }
        }
    }
    if (__builtin_expect(!!(sub_140b961d0(a1->f0x1f0_32) != 0 && (int32_t)a1->f0x1f4_32 >= 0 && a1->f0x130_8 == 0), 0)) {
        if ((uint8_t)sub_141352dc0(a1->f0x248_32, v1) != 0) {
            if (a5 == 0) {
                if ((uint8_t)sub_145752bb0(a1->f0x1fc_32, 0) == 0) goto L_141352c98;
            }
            local_118 = *(uint128_t *)((void *)a1 + 576);
            sub_1438c3180(a1, v1, &local_118);
        }
    }
L_141352c98:
    sub_140c8c270(local_c8);
    *(uint64_u *)local_108 = 0;
    *(uint64_u *)&local_108[8] = 0xeee0a2b6;
    *(uint8_t *)&local_108[16] = 1;
    *(uint128_t *)&local_108[32] = 0;
    *(uint8_t *)&local_108[48] = 0;
    *(uint64_u *)local_c8 = 0xffffffff0001ffff;
    *(uint32_u *)&local_c8[8] = 0;
    if ((uint8_t)sub_141352e10(a1, v1, local_108) != 0) {
        sub_1438c3470(v1, local_108);
    }
    return;
}

int8_t sub_141352dc0(float a1, void *a2)
{
    uint8_t v1;
    uint128_t local_38;
    uint8_t local_28[12];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        local_38 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_38, local_28);
        v1 = *(float_u *)&local_28[8] > a1;
    }
    return v1;
}

int32_t sub_141352e10(struct s_141352e10_0 *a1, struct s_141352e10_1 *a2, struct s_141352e10_2 *a3)
{
    int32_t v1, v2, v5, v6, v8, v9;
    uint64_t v3;
    int32_t v4, v7;
    uint128_t v10;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[12];
    uint128_t local_48;

    if (__builtin_expect(!!((uint8_t)sub_141352f90(a1, a2) == 0), 1)) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_140ea2410(v1) != 0) {
        return 0;
    }
    if (a1->f0x130_8 != 1) {
        return 0;
    }
    v2 = a1->f0x1f0_32;
    v3 = sub_140b961d0(v2);
    v4 = a1->f0x1f4_32;
    if (((v4 > -1) & (v3 != 0)) != 1) {
        return 0;
    }
    if ((uint8_t)sub_14501cbf0(v1) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x131_8 == 0), 0)) {
        v5 = (uint32_t)sub_142bf6680((void *)a1 + 496, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        if (v5 == 0x8451f94f) {
            return 0;
        }
        v6 = a1->f0x1f0_32;
        v7 = a1->f0x1f4_32;
        v8 = v5;
    } else {
        v6 = v2;
        v7 = v4;
        v8 = 0x4c5dd09a;
    }
    if (sub_140b961d0(v6) != 0 && v7 >= 0) {
        if (a3 != NULL) {
            memcpy((void *)a3 + 64, (void *)a1 + 496, 160);
            a3->f0x8_32 = v8;
        }
        local_68 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_68, local_58);
        v9 = *(uint32_u *)&local_58[8];
        v10 = *(uint128_t *)((void *)a1 + 576);
        local_88 = *(uint128_t *)((void *)a1 + 640);
        local_78 = v10;
        sub_140e78780(&local_78, &local_88, &local_48, v9);
        *(uint128_t *)((void *)a1 + 656) = local_48;
        return sub_142bf4bb0((void *)a1 + 496, a2, v8);
    }
    return 0;
}

int32_t sub_141352f90(struct s_141352f90_0 *a1, struct s_141352f90_1 *a2)
{
    uint32_t v1, v17, v24, v26, v29;
    uint64_t v2, v21, v25, v28, v32;
    struct s_141352f90_32 *v3;
    struct s_141352f90_33 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v13, v14, v15, v16;
    struct s_141352f90_34 *v11;
    float v12, v27;
    struct s_141352f90_35 *v18;
    struct s_141352f90_36 *v19;
    struct s_144f3ea40_0 *v20;
    void *v22;
    struct s_141352f90_37 *v23;
    struct s_141352f90_40 *v30;
    struct s_14089e730_0 *v31;
    struct s_141352f90_38 *v33;
    struct s_145234ca0_0 *v34;
    struct s_141352f90_39 *v35;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 143) & 1) != 0 || (*(uint8_t *)(v2 + 283) & 1) != 0) {
            return 0;
        }
    }
    v3 = (struct s_141352f90_32 *)sub_144d9f7c0(v1);
    if (v3 == NULL || v3->f0x1bd0_32 != -1) {
        return 0;
    }
    v4 = (struct s_141352f90_33 *)v3->f0x6e68_64;
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        if ((uint8_t)sub_1406d3bd0(v4->f0x24_32, 0x62d04e19) != 0) {
            return 0;
        }
    }
    sub_141083330(&local_88, a2, 1);
    v5 = local_88;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(*(float_u *)sub_144edcaf0(v3) > 0.0f)), 1)) {
        if (__builtin_expect(!!(a1->f0x364_f32 > 1.0f), 1)) {
            return 0;
        }
        if (0.001f > as_f32((uint32_t)v8)) {
            sub_14092b500(&local_88, a2);
            v9 = local_88;
            v10 = v_fmul32x4(v9, v9);
            if (0.05f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                return 0;
            }
        }
    }
    if (*(uint32_u *)&g_14abbef40 - v3->f0xe90_32 < (0.001f > as_f32((uint32_t)v8) ? (uint32_t)2000 : 200)) {
        return 0;
    }
    v11 = (struct s_141352f90_34 *)sub_1454f3a40(a2->f0x9c_32);
    if (v11 != NULL && (int8_t)v11->f0x24_8 < 0) {
        v12 = v11->f0x4_f32;
        local_78 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_78, &local_88);
        v13 = local_88;
        sub_141083330(&local_88, a2, 1);
        v14 = local_88;
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (0.001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
            return 0;
        }
        if (as_f32((uint32_t)((uint128_t)as_u32(v12 - as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 4.0f || v11->f0x3c_32 == 0) {
            return 0;
        }
        if (v11->f0x34_32 == 3) {
            return 0;
        }
    }
    v17 = a2->f0x9c_32;
    v18 = (struct s_141352f90_35 *)sub_144fa1860(v17);
    if ((v18->f0xe49_8 & 8) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e72540(v17) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ead8e0(a2, 0) != 0) {
        return 0;
    }
    v19 = (struct s_141352f90_36 *)sub_144da10f0(a2->f0x9c_32);
    v20 = (struct s_144f3ea40_0 *)v19->f0x660_64;
    if (sub_144f3ea40(v20, 67) != 0) {
        return 0;
    }
    v21 = v18->f0xe40_64;
    if (((uint8_t)v21 & 0x20) != 0) {
        return 0;
    }
    if (((uint8_t)v21 & 0x10) != 0) {
        v22 = (void *)sub_144f3ea40(v20, 64);
        if (v22 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 154))(v22)   == 0) {
                return 0;
            }
            v21 = v18->f0xe40_64;
        }
    }
    if ((uint8_t)sub_14501fbb0(v21, v18->f0xe58_64) != 0) {
        v23 = (struct s_141352f90_37 *)sub_144f3ea40(v19->f0x668_64, 437);
        if (v23 != NULL) {
            if ((uint8_t)sub_142fe8b70(v23->f0x660_32, (__clobbered_rdx & 0xffffffffffffff00) | v23->f0x860_8) == 0) {
                return 0;
            }
            if ((v21 & 0xc0000000000) != 0x40000000000) goto L_1413532ce;
            return 0;
        }
    }
    if ((v21 & 0xc0000000000) == 0x40000000000) {
        return 0;
    }
L_1413532ce:
    v24 = a2->f0x9c_32;
    v25 = sub_144ef6280(v24);
    if ((*(uint8_t *)(v25 + 20) & 0x10) != 0 || (*(uint8_t *)(v25 + 160) & 0x10) != 0) {
        return 0;
    }
    if ((v18->f0xe4b_8 & 0x10) != 0) {
        if ((uint8_t)sub_1424b7150(v24) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_145204f00(a2, 0, 0, 0, 0, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140aa9ab0(a2) != 0) {
        if ((uint8_t)sub_14433edb0(a2, 0x800000) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_143042c10(a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140c2fea0(a2) != 0) {
        return 0;
    }
    v26 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v26 == 2) {
        v27 = a1->f0xd4_f32;
        if (v27 == 0.0f) {
            return 0;
        }
        v28 = 0;
    } else if (v26 != 5) {
        v28 = 0;
    } else {
        if ((uint8_t)sub_14527f5c0(a2, 0, 0, 1) == 0) {
            v29 = a2->f0x9c_32;
            v30 = (struct s_141352f90_40 *)sub_144da6540(v29);
            if (v30 == NULL) {
                v31 = NULL;
            } else {
                v31 = (struct s_14089e730_0 *)v30->f0x10a8_64;
            }
            if ((uint8_t)sub_145268800(a2) != 0) {
                return 0;
            }
            if ((uint8_t)sub_144da28f0(v29) == 0) {
                v28 = v29;
                goto L_b53;
            }
            v32 = sub_14089e730(v31, 1, 1, 0, 0, 1);
        } else {
            v32 = sub_144f92d40(sub_145073c10(), 0, 0);
        }
        if ((uint8_t)v32 != 0) {
            return 0;
        }
        v28 = 0;
    }
L_b53:
    v33 = (struct s_141352f90_38 *)sub_14589ea00(a2, 1500);
    if (v33 != NULL && (v33->f0x81_8 & 2) == 0) {
        return 0;
    }
    v34 = (struct s_145234ca0_0 *)sub_144dd7540(a2->f0x9c_32);
    if (v34 != NULL) {
        if ((uint8_t)sub_145234ca0(v34, 0) != 0) {
            return 0;
        }
        v28 = 0;
    }
    v35 = (struct s_141352f90_39 *)sub_145245a70(a2);
    if (v35 != NULL) {
        if ((uint8_t)sub_1403e33e0(v35->f0x70_32) != 0) {
            return 0;
        }
    }
    return (v28 & 0xffffffffffffff00) | 1;
}

int32_t sub_1413534d0(void *a1, void *a2, struct s_1413534d0_2 *a3, uint8_t a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v11, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    float v7, v10;
    struct s_1413534d0_32 *v12;
    struct s_1413534d0_33 *v13;
    uint32_t v14, v15, v25;
    uint8_t local_c9[1];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        return 0;
    }
    v1 = *(uint128_t *)((void *)a3 + 112);
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a2;
    local_98 = v1;
    sub_144dc3790(&local_98, local_88);
    v4 = sub_141353760(a3);
    v5 = v_fsub32x4(v2, *(uint128_u *)local_88);
    v6 = v_shuffle64x2(v2, v2, 1, 2);
    v7 = f32_fma(-0.5f, as_f32((uint32_t)v4), *(float_u *)&local_88[8]);
    v8 = v_fmul32x4(v5, v5);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32(rsqrtss((uint32_t)v9));
    v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(v9, as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * as_f32((uint32_t)v9), 0.5f), v10, v10) * as_f32((uint32_t)v9)), 0, 32);
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v12 = (struct s_1413534d0_32 *)sub_144d9f7c0(a3->f0x9c_32);
        if (v12 != NULL) {
            v13 = (struct s_1413534d0_33 *)sub_140543400(v12->f0x1d70_64, v12->f0x1d78_16, 0);
            if ((v13->f0xe0_8 & 1) == 0) {
                return 0;
            }
            if (!(as_f32((uint32_t)v6) + 0.1f >= v13->f0x18_f32)) {
                return 0;
            }
            if (!(as_f32((uint32_t)v11) > v13->f0xa4_f32)) {
                return 0;
            }
        }
    } else {
        v14 = a5;
        if (v14 != 5 && v14 != 0) {
            return 0;
        }
    }
    v15 = a3->f0x9c_32;
    local_a8 = v1;
    local_b8 = v2;
    v16 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = (uint64_t)v_fmul32x4(v3, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    local_c8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x8000000080000000, 0x8000000080000000));
    v25 = (uint32_t)sub_1413537a0(&local_a8, v15, &g_149aa4010, v11, v7 - as_f32((uint32_t)v6), &local_b8, &local_c8, local_c9);
    return v25;
}
