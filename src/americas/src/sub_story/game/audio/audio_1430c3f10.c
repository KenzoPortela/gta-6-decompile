#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1430c3f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/scene/scene_14010a690.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"
#include "americas/src/sub_story/game/renderer/renderer_141407d00.h"
#include "americas/src/sub_story/game/peds/peds_14197e330.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba5b90.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba5db0.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba6050.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_142f482d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52750.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"

void sub_1430c3f10(struct class_1466503a0 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    struct s_1430c3f10_32 *v1;
    uint64_t v2;
    struct s_1400c1070_0 *v3;
    uint32_t v4;

    v1 = (struct s_1430c3f10_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144e52750(v1, a2, a3, a4) != 0) {
        return;
    }
    v2 = sub_1450f21c0(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1400c1070_0 *)sub_144f59270(v2);
    if ((uint8_t)sub_1430c4470(a1) == 0) {
        if ((uint8_t)sub_142d8cfa0(v3, 0x2ab6f7f7) == 0) {
            sub_142d89cc0(v3, 0x2ab6f7f7, 1, 0);
            sub_141ba6050(v3, 0x2ab6f7f7, 0);
            sub_142d8eaa0(v3, 0x2ab6f7f7, 0x7ccd7859);
            sub_141ba5db0(v3, 0x2ab6f7f7, 0x8133de19, 1);
            sub_141ba5db0(v3, 0x2ab6f7f7, 0x3314f242, 1);
            sub_141ba5db0(v3, 0x2ab6f7f7, 0x364e7f26, 1);
            sub_141ba5db0(v3, 0x2ab6f7f7, 0xfb61fbb5, 1);
            sub_141ba5db0(v3, 0x2ab6f7f7, 0xb13045dc, 1);
            sub_142d8dee0(v3, 0x2ab6f7f7, sub_14197e4a0(a1->f0x930_64));
            sub_141ba5b90(v3, 0x2ab6f7f7, -0.5f);
            sub_142d8d310(v3, 0x2ab6f7f7, 1);
            sub_142d8d430(v3, 0x2ab6f7f7);
            sub_142d8d550(v3, 0x2ab6f7f7, -0.05f);
            sub_142d8d680(v3, 0x2ab6f7f7);
            sub_142d8e980(v3, 0x2ab6f7f7);
            sub_142d8eef0(v3, 0x2ab6f7f7, 2);
            sub_142d8ecb0(v3, 0x2ab6f7f7, 22);
        }
        if ((uint8_t)sub_142d8cfa0(v3, 0xa0636e0a) != 0) goto L_b10;
        sub_142d89cc0(v3, 0xa0636e0a, 1, 0);
        sub_141ba6050(v3, 0xa0636e0a, 1);
        sub_141ba5db0(v3, 0xa0636e0a, 0xa49bbd43, 0);
        sub_141ba5db0(v3, 0xa0636e0a, 0xb35aba83, 0);
        sub_141ba5db0(v3, 0xa0636e0a, 0x3ec3bb37, 0);
        sub_141ba5db0(v3, 0xa0636e0a, 0xafce3373, 0);
        sub_141ba5db0(v3, 0xa0636e0a, 0x52ea8fa, 0);
        sub_141ba5db0(v3, 0xa0636e0a, 0xb409b89d, 0);
        sub_142d8dee0(v3, 0xa0636e0a, sub_14197e4a0(a1->f0x930_64));
        sub_142d8d310(v3, 0xa0636e0a, 0);
        sub_141ba5b90(v3, 0xa0636e0a, -0.5f);
        v4 = 0xa0636e0a;
    } else {
        if ((uint8_t)sub_142d8cfa0(v3, 0xb8f6d484) != 0) goto L_b10;
        sub_1400c1070(v3, 0xa0636e0a);
        sub_1400c1070(v3, 0x2ab6f7f7);
        sub_142d89cc0(v3, 0xb8f6d484, 1, 0);
        sub_141ba6050(v3, 0xb8f6d484, 1);
        sub_141ba5db0(v3, 0xb8f6d484, 0xa49bbd43, 0);
        sub_141ba5db0(v3, 0xb8f6d484, 0xb35aba83, 0);
        sub_141ba5db0(v3, 0xb8f6d484, 0x52ea8fa, 0);
        sub_141ba5db0(v3, 0xb8f6d484, 0xb409b89d, 0);
        sub_142d8dee0(v3, 0xb8f6d484, sub_14197e4a0(a1->f0x930_64));
        sub_141ba5b90(v3, 0xb8f6d484, -0.995f);
        sub_142d8d310(v3, 0xb8f6d484, 1);
        sub_142d8d430(v3, 0xb8f6d484);
        sub_142d8d550(v3, 0xb8f6d484, -0.05f);
        sub_142d8d680(v3, 0xb8f6d484);
        v4 = 0xb8f6d484;
    }
    sub_142d8e980(v3, v4);
    sub_142d8eef0(v3, v4, 2);
    sub_142d8ecb0(v3, v4, 22);
L_b10:
    if ((uint8_t)sub_142d8cfa0(v3, 0xce516b52) == 0) {
        sub_142d89cc0(v3, 0xce516b52, 1, 0);
        sub_141ba6050(v3, 0xce516b52, 0);
        sub_142d8eaa0(v3, 0xce516b52, 0x7ccd7859);
        sub_141ba5db0(v3, 0xce516b52, 0x8133de19, 1);
        sub_141ba5db0(v3, 0xce516b52, 0xfb61fbb5, 1);
        sub_141ba5db0(v3, 0xce516b52, 0xb13045dc, 1);
        sub_141ba5db0(v3, 0xce516b52, 0xaf6f89c0, 1);
        sub_141ba5db0(v3, 0xce516b52, 0xd1bd2d01, 1);
        sub_141ba5db0(v3, 0xce516b52, 0x3314f242, 1);
        sub_141ba5db0(v3, 0xce516b52, 0x364e7f26, 1);
        sub_141ba5b90(v3, 0xce516b52, -0.5f);
        sub_142d8dee0(v3, 0xce516b52, sub_14197e4a0(a1->f0x930_64));
        sub_142d8d310(v3, 0xce516b52, 0);
        sub_142d8ecb0(v3, 0xce516b52, 8);
        sub_142d8eef0(v3, 0xce516b52, 1);
        sub_142d8e980(v3, 0xce516b52);
        sub_142d8edd0(v3); return;
    }
    return;
}

int32_t sub_1430c4470(struct class_1466503a0 *a1)
{
    uint64_t rbp;
    struct s_1430c4470_32 *v1;
    struct s_1430c4470_33 *v2, *v3, *v37;
    uint32_t v4, v7, v52, v54, v60, v63;
    struct s_1430c4470_35 *v5;
    struct s_1430c4470_36 *v6;
    uint64_t v8, v39, v42, v43, v44, v46, v51, v55, v57, v58, v61, v64, v67, v68, v69;
    v256_t v9, v10, v11, v12, v13, v14;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35;
    float v23, v24;
    void *v36, *v48, *v59;
    struct s_144f65500_0 *v38;
    int64_t v40;
    struct s_1430c4470_34 *v41, *v47, *v49, *v66;
    uint16_t v45, v53;
    struct s_1430c4470_38 *v50;
    struct class_1466228f0 *v56;
    struct s_1413ab740_0 *v62;
    struct s_1413ab740_1 *v65;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint8_t local_e18[1312];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = (struct s_1430c4470_32 *)a1->f0x10_64;
    v2 = (struct s_1430c4470_33 *)a1->f0xb68_64;
    if (v2 == NULL) {
        v2 = (struct s_1430c4470_33 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
        if (v2 == NULL) {
            v3 = (struct s_1430c4470_33 *)a1->f0xb68_64;
            if (v3 == NULL) {
                return 0;
            }
            a1->f0xb68_64 = 0;
        } else {
            v2->f0x10_64 = 0;
            *(uint128_u *)v2 = 0;
            v2->f0x18_64 = 0x20ffffffff;
            v2->f0x20_32 = 0;
            v2->f0x24_8 = 0;
            v3 = (struct s_1430c4470_33 *)a1->f0xb68_64;
            if (v3 == v2) {
                v3 = v2;
            } else {
                a1->f0xb68_64 = (uint64_t)v2;
                if (v3 == NULL) goto L_b9;
            }
        }
        sub_144e510e0(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 40);
        v2 = (struct s_1430c4470_33 *)a1->f0xb68_64;
        if (v2 == NULL) {
            return 0;
        }
    }
L_b9:
    v4 = v2->f0x20_32;
    if (v4 - 3 > 1) {
        v5 = (struct s_1430c4470_35 *)sub_144e63d10(v1->f0x9c_32);
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_1430c4470_36 *)v5->f0x928_64;
        if (v6 == NULL) {
            return 0;
        }
        *(uint32_u *)&local_458[368] = 0;
        *(uint128_u *)&local_458[376] = 0;
        *(ptr_u *)&local_458[392] = local_2c8;
        *(uint32_u *)&local_458[384] = 6;
        *(uint64_u *)&local_2c8[48] = 128;
        *(uint32_u *)&local_2c8[568] = 0;
        sub_14010a590(local_e18);
        if (*(uint8_t *)(*(uint64_u *)local_e18 + 30) != 3) {
            memcpy(local_8f8, local_e18, 1312);
        } else {
            v7 = *(uint32_u *)&local_e18[36];
            *(v256_u *)local_8f8 = *(v256_u *)local_e18;
            *(uint64_u *)&local_8f8[32] = 256;
            if (v7 != 0) {
                v8 = (uint64_t)v7 << 2;
                if (v7 >= 257) {
                    *(uint32_u *)&local_8f8[32] = v7;
                }
                memcpy(local_8d0, &local_e18[40], v8);
                *(uint32_u *)&local_8f8[36] = v7;
            }
            v9 = *(v256_u *)&local_e18[1096];
            v10 = *(v256_u *)&local_e18[1128];
            v11 = *(v256_u *)&local_e18[1064];
            *(v256_u *)&local_8d0[1101] = *(v256_u *)&local_e18[1141];
            *(v256_u *)&local_8d0[1088] = v10;
            *(v256_u *)&local_8d0[1056] = v9;
            v12 = *(v256_u *)&local_e18[1184];
            v13 = *(v256_u *)&local_e18[1216];
            *(v256_u *)&local_8d0[1024] = v11;
            *(v256_u *)local_458 = v12;
            *(v256_u *)&local_458[32] = v13;
            v14 = *(v256_u *)&local_e18[1280];
            *(v256_u *)&local_458[64] = *(v256_u *)&local_e18[1248];
            *(v256_u *)&local_458[96] = v14;
        }
        *(ptr_u *)local_8f8 = local_458;
        sub_141407d00(v6, local_8f8, v1, 0x60020c4);
        local_e28 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_e28, &local_e58);
        v15 = v_shuffle32x4(0, *(uint128_u *)((void *)v5 + 1568), 4, 5, 2, 7);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v18) > 1e-6f)) {
            v19 = 0;
            v20 = 0x3f800000;
        } else {
            v21 = rsqrtps(v18);
            v22 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21);
            v19 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v22)), 0, 32);
            v20 = v_fmul32x4(v22, v15);
        }
        v23 = v6->f0x28_f32 * 0.625f;
        v24 = f32_min_x86(1.0f, as_f32((uint32_t)v19)) * 0.35f;
        if (v5->f0x698_8 != 1) {
            v25 = u128(0x3f800000, 0x0);
        } else {
            v25 = *(uint128_t *)((void *)v5 + 1632);
        }
        v26 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
        v27 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
        v28 = v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_fmul32x4(v26, v_shuffle32x4(v20, v20, 1, 2, 4, 7)));
        *(uint128_t *)local_e18 = v28;
        v29 = v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v27);
        v30 = local_e58;
        *(uint128_t *)&local_e18[16] = v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v29);
        *(uint128_t *)&local_e18[32] = v25;
        *(uint128_t *)&local_e18[48] = v30;
        v31 = VCALL(v6, 8)(v6, &local_e58, v29, v30);
        v32 = (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)v31), 0.5f, -0.0f));
        v33 = insert128(v31, as_u32(as_f32((uint32_t)v31) * 0.5f), 0, 32);
        v34 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v32, 0x3ee66666, 0, 4, 2, 3), insert128(0xbdcccccd, as_u32(-0.1f - v23), 0, 32), 0, 1, 4, 3), v32, 0, 1, 2, 4);
        v35 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v33, v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < 1e-6f), 0, 32), 0x3ee66672, insert128(0x3f800000, as_u32(v24 + 0.45f), 0, 32)), 0, 4, 1, 5), (uint128_t)as_u32(v23 + -0.1f), 0, 1, 4, 3), v33, 0, 1, 2, 4);
        v36 = (void *)sub_144febb80(local_8f8);
        local_e48 = v35;
        local_e38 = v34;
        sub_14010a690(v36, local_e18, &local_e38, &local_e48);
        v37 = (struct s_1430c4470_33 *)a1->f0xb68_64;
        *(ptr_u *)&local_458[376] = v37;
        if (v37 == NULL) {
            v38 = *(ptr_u *)local_8f8;
            v39 = 0;
            v40 = 0;
        } else {
            if (v37->f0x20_32 == 3) {
                sub_144e71130(v37->f0x18_32);
                v37->f0x1e_16 = 0;
                v37->f0x20_32 = 0;
                v41 = (struct s_1430c4470_34 *)v37->f0x0_64;
                if (v41 == NULL) goto L_b63;
                memset(v41, 0, (uint32_t)v37->f0x1c_16 << 6);
                if (v37->f0x1c_16 != 0) {
                    v42 = 0;
                    v43 = 42;
                    do {
                        v42 = v42 + 1;
                        v44 = v37->f0x0_64 + v43;
                        *(uint64_u *)(v44 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v44 = 0;
                        *(uint16_u *)(v44 - 2) = 0xffff;
                        v43 = v43 + 64;
                    } while (v42 < v37->f0x1c_16);
                }
            }
            v39 = v37->f0x0_64;
            if (v39 == 0) {
            L_b63:
                sub_144ec6720();
                v45 = v37->f0x1c_16;
                v46 = (uint32_t)v45 << 6;
                v47 = (struct s_1430c4470_34 *)sub_144f97130(v46);
                if (v45 != 0 && v47 != NULL) {
                    v48 = (void *)v47 + v46;
                    v49 = v47;
                    do {
                        *(v256_u *)((void *)v49 + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v49 = v256(0, 0, 0, 0);
                        v49->f0x20_64 = 0xffffffff00000000;
                        v49->f0x28_16 = 0xffff;
                        v49 = (void *)v49 + 64;
                    } while (v49 != v48);
                }
                v37->f0x0_64 = (uint64_t)v47;
                sub_144ec6670();
                v37->f0x24_8 = 1;
                v39 = v37->f0x0_64;
            }
            v38 = *(ptr_u *)local_8f8;
            v40 = v37->f0x1c_16;
        }
        sub_144f65500(v38, v39, v40, 0);
        v50 = *(ptr_u *)local_8f8;
        v50->f0x10_64 = (uint64_t)v37;
        *(uint32_u *)&local_2c8[568] = 256;
        v50->f0x1f_8 = (v50->f0x1f_8 & 0xfc) | 2;
        v50->f0x8_64 = sub_1452b3730(256);
        sub_1400d0610(local_8f8, 1);
        *(uint64_u *)&local_2c8[48] = 128;
        *(uint32_u *)&local_458[388] = 0;
        v51 = *(uint64_u *)&local_458[392];
        if ((uint64_t)local_2c8 != v51 && v51 != 0) {
            sub_144d9c130(v51);
        }
        *(uint32_u *)&local_458[384] = 6;
        *(uint64_u *)&local_458[392] = 0;
        sub_144f67c80(local_8f8);
        v2 = (struct s_1430c4470_33 *)a1->f0xb68_64;
        if (v2 == NULL) {
            return 0;
        }
        v52 = v2->f0x20_32;
        rbp = 0;
    } else {
        v52 = v4;
    }
    if (v52 != 4) {
        return 0;
    }
    v53 = v2->f0x1e_16;
    if (v53 == 0) {
        v54 = 0;
    } else {
        v55 = (uint32_t)v53 << 6;
        v56 = *(ptr_u *)&g_14abbf348;
        v57 = 0;
        for (;;) {
            v58 = *(uint64_u *)a1->f0xb68_64 + v57;
            v59 = (void *)(v58 + 32);
            v60 = *(uint32_u *)v59;
            v61 = v56->f0x28_64 + ((uint32_t)(uint16_t)v60 << 4);
            if (*(uint16_u *)(v61 + 8) != (uint16_t)(v60 >> 16)) goto continue_b21;
            if (*(uint64_u *)v61 == 0 || -0.1f > *(float_u *)(v58 + 24)) goto continue_b21;
            v62 = (struct s_1413ab740_0 *)sub_140aaaec0(v60);
            v63 = *(uint32_u *)v59;
            v64 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v63 << 4);
            if (*(uint16_u *)(v64 + 8) != (uint16_t)(v63 >> 16)) {
                v65 = NULL;
            } else {
                v65 = *(ptr_u *)v64;
            }
            if ((uint8_t)sub_1413ab740(v62, v65, 50.0f, 50.0f, 0x40000000, 1, 0x3f800000, 0x7f7fffff) == 0) {
                v54 = (rbp & 0xffffffffffffff00) | 1;
                break;
            }
            v56 = *(ptr_u *)&g_14abbf348;
        continue_b21:
            v57 = v57 + 64;
            if (v55 == v57) {
                v54 = 0;
                break;
            }
        }
        v2 = (struct s_1430c4470_33 *)a1->f0xb68_64;
    }
    sub_144e71130(v2->f0x18_32);
    v2->f0x1e_16 = 0;
    v2->f0x20_32 = 0;
    v66 = (struct s_1430c4470_34 *)v2->f0x0_64;
    if (v66 == NULL) {
        return v54;
    }
    memset(v66, 0, (uint32_t)v2->f0x1c_16 << 6);
    if (v2->f0x1c_16 == 0) {
        return v54;
    }
    v67 = 0;
    v68 = 42;
    do {
        v67 = v67 + 1;
        v69 = v2->f0x0_64 + v68;
        *(uint64_u *)(v69 - 10) = 0xffffffff00000000;
        *(uint8_t *)v69 = 0;
        *(uint16_u *)(v69 - 2) = 0xffff;
        v68 = v68 + 64;
    } while (v67 < v2->f0x1c_16);
    return v54;
}
