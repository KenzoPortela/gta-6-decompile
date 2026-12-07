#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a78870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/network/network_1407d8c10.h"
#include "americas/src/sub_story/game/network/network_1407e05f0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92870.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92b40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92b60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92b80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92d20.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/physics/physics_140bf77d0.h"
#include "americas/src/sub_story/game/control/control_140c1d910.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/physics/physics_1413b79e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/audio/audio_14156afd0.h"
#include "americas/src/sub_story/game/audio/audio_14156ef00.h"
#include "americas/src/sub_story/game/audio/audio_14156ef80.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/peds/peds_141bb4f70.h"
#include "americas/src/sub_story/game/peds/peds_141bb5040.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/audio/audio_141d10f50.h"
#include "americas/src/sub_story/game/scene/scene_141fe08b0.h"
#include "americas/src/sub_story/game/physics/physics_14213b000.h"
#include "americas/src/sub_story/game/camera/camera_144a5b3d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd07a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0b60.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145016c30.h"
#include "americas/src/sub_story/game/renderer/renderer_145016e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450c1070.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/animation/animation_14521f360.h"
#include "americas/src/sub_story/game/renderer/renderer_145299800.h"
#include "americas/src/sub_story/game/network/network_1452d4fd0.h"
#include "americas/src/sub_story/game/task/ai_1453d8310.h"
#include "americas/src/sub_story/game/task/ai_1453d8380.h"
#include "americas/src/sub_story/game/audio/audio_14545bcf0.h"
#include "americas/src/sub_story/game/camera/camera_145498c80.h"
#include "americas/src/sub_story/game/network/network_1455d58f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a4c50.h"
#include "americas/src/sub_story/game/task/ai_145a92210.h"

void sub_144a78870(struct s_144a78870_0 *a1, uint32_t a2)
{
    sub_140a92c40(a1);
    a1->f0xc_32 = a2;
    a1->f0x14_32 = 4;
    a1->f0x18_8 = 1;
    return;
}

int8_t sub_144a788a0(struct s_144a788a0_0 *a1, struct s_144a788a0_1 *a2)
{
    float v1, v7, v11, v28, v30;
    uint128_t v2, v3, v6, v8, v23, v24, v25, v26, v27, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43;
    uint8_t v4, v5, v13, v14, v20, v21, v29;
    void *v9, *v22, *v47;
    uint32_t v10, v15, v19, v45, v46, v49, v52;
    uint64_t v12, v16, v44, v48, v51;
    struct s_144a788a0_33 *v17;
    uint16_t v18;
    struct s_140a93780_0 *v50;
    uint32_t local_19c;
    uint8_t local_198[16];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];

    v1 = a1->f0x8_f32;
    if (a2->f0x480_f32 > v1 || v1 > a2->f0x484_f32) {
        return 1;
    }
    v2 = *(uint128_u *)a1;
    v3 = *(uint128_t *)((void *)a2 + 16);
    if ((uint8_t)sub_1451ba1f0(a2->f0xb0_32, a2->f0xb8_64, a1->f0x14_32) != 0) {
        return 1;
    }
    v4 = a1->f0x2c_8;
    v5 = v4;
    if (v4 == 0) {
        return 1;
    }
    v6 = v_fsub32x4(v2, v3);
    v7 = a2->f0x0_f32;
    v8 = v_fmul32x4(v6, v6);
    v9 = *(ptr_u *)&g_14a9e88c0;
    v10 = 0;
    v11 = v7 * v7;
    do {
        v12 = *(uint64_u *)(*(uint64_u *)(v9 + ((uint64_t)a1->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a1->f0x26_16 + v10) << 5);
        v13 = *(uint32_u *)(v12 + 20);
        if ((v13 & 4) != 0) goto continue_b25;
        v14 = *(uint8_t *)(v12 + 27);
        if (v14 == 0) goto continue_b25;
        v15 = *(uint32_u *)(v12 + 4);
        v16 = (uint64_t)v15 & 0xffff;
        if (v16 == 0xffff || (uint32_t)v16 > 4799) goto continue_b25;
        v17 = *(ptr_u *)(v9 + (v16 << 3) + 3120);
        if (v17 == NULL) goto continue_b25;
        v18 = v17->f0x8_16;
        v19 = v15 >> 16;
        v20 = v18 != 0;
        v21 = v17->f0x48_16 != 0;
        if (v19 >= v18 || (v20 | v21) == 0) goto continue_b25;
        v22 = (void *)v17->f0x0_64;
        if (v22 == NULL) goto continue_b25;
        if (!(v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) {
            v23 = *(uint128_u *)(v22 + (uint64_t)v19 * 52);
            v24 = v_fsub32x4(v23, v3);
            v25 = v_fmul32x4(v24, v24);
            if (!(v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))))) {
                local_19c = as_u32(v11);
                if ((v13 & 0x20) != 0) {
                    v26 = insert128(0x3f000000, as_u32(0.5f * *(float_u *)(v12 + 8)), 0, 32);
                    v27 = v26;
                } else {
                    v28 = *(float_u *)(v12 + 8);
                    v29 = *(uint8_t *)(v12 + 26);
                    if (v29 == 0) {
                        v26 = insert128(0x3f000000, as_u32(0.5f * (float)(int32_t)(uint32_t)v14 * v28), 0, 32);
                        v27 = v26;
                    } else {
                        v30 = 0.5f * *(float_u *)(v12 + 12);
                        v26 = (uint128_t)as_u32(f32_fma(v28, (float)(int32_t)(uint32_t)v14, v30));
                        v27 = (uint128_t)as_u32(f32_fma(v28, (float)(int32_t)(uint32_t)v29, v30));
                    }
                }
                v31 = v_fsub32x4(v23, v2);
                v32 = v_fmul32x4(v31, v31);
                *(uint64_u *)&local_168[16] = 0x3f8000003f800000;
                *(uint64_u *)&local_168[24] = 0x3f8000003f800000;
                *(uint64_u *)&local_168[32] = 0x3f8000003f800000;
                *(uint64_u *)&local_168[40] = 0x3f8000003f800000;
                *(uint64_u *)&local_168[48] = 0x3f8000003f800000;
                *(uint64_u *)&local_168[56] = 0x3f8000003f800000;
                v33 = (uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                v35 = rsqrtps(v34);
                v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
                v37 = (uint32_t)v36;
                v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                v39 = rcpps(v38);
                *(uint128_t *)local_168 = 0;
                v40 = v_shuffle32x4(v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
                v41 = v_shuffle32x4(v26 ^ u128(0x8000000080000000, 0x8000000080000000), v26, 0, 4, -1, -1);
                v42 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39), v31);
                v43 = v_shuffle32x4(v42, v42, 1, 0, 5, 5);
                local_178 = v42;
                local_188 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_fmuladd32x4(v43, v_shuffle32x4(v41, v41, 1, 0, 5, 5), v_fmuladd32x4(v43, v_shuffle32x4(v40, v40, 1, 0, 5, 5), v31)), v_fadd32x4(v2, v2)));
                sub_14521f360(local_168, &local_188, &local_178, v36, as_f32((uint32_t)v26) + as_f32((uint32_t)v27), 1);
                *(uint128_t *)local_198 = v3;
                v44 = sub_141fe08b0(local_168, local_198, v7);
                v11 = as_f32(local_19c);
                if ((uint8_t)v44 == 0) goto continue_b25;
            }
        }
        v45 = a1->f0x14_32;
        *(uint32_u *)local_198 = v45;
        sub_140a94150((void *)a2 + 176, local_168, local_198);
        v46 = *(uint32_u *)&local_168[12];
        v47 = *(ptr_u *)local_168;
        v48 = v46 >> 4;
        v49 = (uint64_t)(v46 & 0xf) * 3;
        if (*(uint8_t *)&local_168[16] == 0) {
            v50 = v47 + v48 * 784 + (v49 << 4) + 24;
        } else {
            v51 = (v49 << 4) + ((uint64_t)v47 + v48 * 784);
            v50 = (struct s_140a93780_0 *)(v51 + 24);
            *(uint32_u *)(v51 + 16) = v45;
            *(uint64_u *)v50 = 0;
            *(uint32_u *)(v51 + 32) = 0xffffffff;
            *(uint8_t *)(v51 + 63) = 0;
            *(uint128_u *)(v51 + 40) = 0;
            *(uint32_u *)(v51 + 56) = 0;
            sub_140a93780(v50, a2, a1->f0x14_32);
        }
        sub_1413b79e0(v50, (int16_t)a1->f0x26_16 + v10);
        v5 = a1->f0x2c_8;
        v9 = *(ptr_u *)&g_14a9e88c0;
    continue_b25:
        v52 = v10 + 1;
        v10 = v52;
    } while (v10 < v5);
    return 1;
}

int32_t sub_144a78d70(struct s_144a78d70_0 *a1)
{
    uint32_t v1, v8, v9, v11, v13, v14, v20, v23, v30, v31;
    void *v2, *v3, *v4, *v7, *v22, *v24, *v29;
    uint8_t v5;
    struct s_144a78d70_32 *v6, *v25;
    bool v10;
    uint64_t v12, v16, v17;
    struct s_144a78d70_33 *v15;
    struct s_144a78d70_35 *v18;
    struct s_144a78d70_36 *v19;
    struct s_144dd07a0_0 *v21;
    struct s_144a78d70_37 *v26;
    struct s_144a78d70_38 *v27;
    uint128_t v28;
    uint64_t local_60;

    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 40;
        v3 = v2;
        v4 = (void *)a1 + ((uint64_t)v1 << 3) + 40;
        v5 = 0;
        do {
            v6 = *(ptr_u *)v3;
            if (v6 == NULL) {
                v7 = v3 + 8;
                memmove(v3, v7, v4 - (uint64_t)v7);
                v8 = a1->f0x24_32;
            } else {
                v9 = v6->f0x14_32;
                v10 = v9 == 2;
                if (v10) {
                    v11 = v6->f0x10_32;
                    v12 = sub_1453d8310(v11, 2);
                    v13 = v11;
                } else {
                    if (v9 != 1) {
                        if (v9 > 2) goto L_b13;
                        v13 = v6->f0x10_32;
                        goto L_b12;
                    }
                    v14 = v6->f0x10_32;
                    v12 = sub_145016e50(v14, 1);
                    v13 = v14;
                }
                if (v12 == 0) goto L_b27;
            L_b12:
                if (sub_144dd0bd0(v13) != 0) {
                L_b13:
                    if (v10) {
                        v15 = (struct s_144a78d70_33 *)sub_1453d8310(v6->f0x10_32, 2);
                        if (v15 != NULL) {
                            if ((uint8_t)sub_144e238f0(v15->f0x9c_32) != 0) {
                                v16 = sub_14156ef80(v15);
                                goto L_b22;
                            }
                        }
                        local_60 = 0;
                        v17 = sub_1453d8310(v6->f0x10_32, 2) + 156;
                        if ((uint8_t)sub_1453d8380(*(uint32_u *)v17, &local_60) == 0) {
                            v18 = (struct s_144a78d70_35 *)sub_1409ebe80(*(uint32_u *)v17);
                            if (v18 == NULL) goto L_b27;
                            v19 = (struct s_144a78d70_36 *)sub_144f855e0(v18->f0x9c_32);
                            if (v19 == NULL || (int8_t)v19->f0x11_8 >= 0) goto L_b27;
                            v20 = a1->f0x24_32;
                            v3 = v3 + 8;
                            goto continue_b29;
                        }
                        v16 = sub_1452d4fd0(a1, local_60);
                    } else {
                        if (v9 != 1) {
                            v20 = a1->f0x24_32;
                            v3 = v3 + 8;
                            goto continue_b29;
                        }
                        v21 = (struct s_144dd07a0_0 *)sub_145016e50(v6->f0x10_32, 1);
                        if ((uint8_t)sub_1450c1070(v21, 0) == 0) goto L_b27;
                        v16 = sub_144dd07a0(v21);
                    }
                L_b22:
                    if ((uint8_t)v16 != 0) {
                        v20 = a1->f0x24_32;
                        v3 = v3 + 8;
                        goto continue_b29;
                    }
                }
            L_b27:
                sub_140a92c40(v6);
                v22 = v3 + 8;
                memmove(v3, v22, v2 + ((uint64_t)a1->f0x24_32 << 3) - (uint64_t)v22);
                v8 = a1->f0x24_32;
                v5 = 1;
            }
            v23 = v8 - 1;
            a1->f0x24_32 = v23;
            v20 = v23;
        continue_b29:
            v4 = v2 + ((uint64_t)v20 << 3);
        } while (v3 != v4);
        if (v20 != 0) {
            v24 = v2;
            do {
                v25 = *(ptr_u *)v24;
                v26 = (struct s_144a78d70_37 *)sub_145016e50(v25->f0x10_32, v25->f0x14_32);
                if (v26 != NULL) {
                    v27 = (struct s_144a78d70_38 *)sub_144f855e0(v26->f0x9c_32);
                    if (v27 == NULL) {
                        v28 = 0x3f800000;
                    } else {
                        v28 = *(uint32_u *)(g_146170b00 + ((uint64_t)((int8_t)v27->f0x11_8 > -1) << 2));
                    }
                    if ((uint8_t)sub_1407d8c10(a1, v26, v28) != 0) {
                        sub_140a92c40(*(uint64_u *)v24);
                        v29 = v24 + 8;
                        memmove(v24, v29, v2 + ((uint64_t)a1->f0x24_32 << 3) - (uint64_t)v29);
                        v30 = a1->f0x24_32 - 1;
                        a1->f0x24_32 = v30;
                        v20 = v30;
                        v5 = 1;
                        continue;
                    }
                    v20 = a1->f0x24_32;
                }
                v24 = v24 + 8;
            } while ((uint64_t)v24 != (uint64_t)v2 + ((uint64_t)v20 << 3));
        }
        if ((v5 & 1) != 0) {
            sub_140a92fd0();
        }
    }
    if ((uint8_t)sub_14156ef00(a1) != 0) {
        v31 = 1;
    } else {
        v31 = (uint32_t)(uint8_t)sub_145498c80(a1) << 1;
        sub_140a92d20(a1);
    }
    return v31;
}

void sub_144a79020(uint32_t a1)
{
    if (a1 == 8) {
        sub_144a79030(); return;
    }
    return;
}

void sub_144a79030(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_14a17f9d0 == 1) {
        v1 = 0;
        do {
            if (*(uint8_t *)(g_14a172cf8 + v1) == 1) {
                sub_141d10f50(v1 + 0x14a172c50, 1);
            }
            v1 = v1 + 1168;
        } while (v1 != 0xb680);
    }
    *(uint32_u *)&g_14a17e2d4 = 0;
    *(uint8_t *)&g_14a17f9d0 = 0;
    return;
}

int8_t sub_144a79090(void)
{
    return *(uint8_t *)&g_14a17f9d0;
}

void sub_144a790a0(void *a1, uint64_t a2)
{
    struct s_141c86590_16 *v1;
    uint64_t v2, v4, v6, v7, v9, v11;
    struct s_144a790a0_33 *v3, *v5;
    struct s_144a790a0_36 *v8, *v10;
    uint8_t local_61[1];
    uint8_t local_60[32];
    uint8_t local_40[32];

    *(ptr_u *)local_40 = local_61;
    *(ptr_u *)&local_40[8] = (void *)sub_144a79240;
    *(ptr_u *)&local_40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_40, 0x68f3d9, 0);
    sub_1413ec8b0(a1, 1);
    sub_1413ec8b0(a2, 1);
    v2 = sub_1412ec1f0() + 232;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
    }
    v5 = (struct s_144a790a0_33 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x50_64 = (uint64_t)sub_144a79250;
        v5->f0x58_64 = (uint64_t)sub_140004380;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2 = v5;
    v6 = sub_1412ec1f0() + 217;
    *(uint8_t *)v6 = *(uint8_t *)v6 & 0xbf;
    *(ptr_u *)local_60 = local_61;
    *(ptr_u *)&local_60[8] = (void *)sub_144a79260;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141c86590(local_60, 0xd6661711, 0);
    sub_141902fd0(v1, 1);
    v7 = sub_1412ec1f0() + 232;
    v8 = *(ptr_u *)v7;
    if (v8 != NULL) {
        v9 = v8->f0x60_64;
        if (v9 != 0) {
            ((fn_t)v9)(((uint64_t)v8 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 104);
    }
    v10 = (struct s_144a790a0_36 *)sub_144f97130(104);
    if (v10 != NULL) {
        v10->f0x50_64 = (uint64_t)sub_144a79250;
        v10->f0x58_64 = (uint64_t)sub_140004380;
        v10->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v7 = v10;
    v11 = sub_1412ec1f0() + 217;
    *(uint8_t *)v11 = *(uint8_t *)v11 & 0xbf;
    return;
}

int8_t sub_144a79240(void)
{
    sub_14213b000();
    return 1;
}

int8_t sub_144a79250(void)
{
    return sub_144a79090();
}

int8_t sub_144a79260(void)
{
    sub_144a79270();
    return 1;
}

void sub_144a79270(void)
{
    void *v1, *v9, *v11, *v12, *v17, *v35, *v42, *v43, *v46, *v51;
    struct s_140a92bd0_0 *v2;
    uint64_t v3, v4, v15, v19, v20, v21, v22, v23, v24, v25, v34, v37, v38, v41, v45, v47, v49, v50, v53;
    uint32_t v5, v7, v8, v10, v14, v16, v18, v27, v29, v33, v36;
    struct s_144a79270_33 *v6;
    struct s_140a92bd0_0 *v13;
    struct s_144a79270_36 *v26;
    struct s_144a79270_37 *v28;
    struct s_144a79270_38 *v30;
    struct s_140a92b80_0 *v31;
    struct s_140a92bd0_0 *v32;
    int32_t v39;
    int64_t v40;
    struct s_144a79270_40 *v44;
    struct s_144a79270_42 *v48, *v52;
    uint64_t local_60;

    if (*(uint32_u *)&g_14a17ea24 != 0) {
        if (*(uint32_u *)&g_14a17ea24 != 0) {
            v1 = (void *)g_14a17ea28;
            do {
                v2 = (struct s_140a92bd0_0 *)sub_140a92b80(*(uint64_u *)v1);
                if (v2 != NULL) {
                    if (*(uint32_u *)&g_14a17e2d4 != 0) {
                        v3 = 0;
                        do {
                            if ((uint8_t)sub_141bb5040((void *)&g_14a172c50 + (uint64_t)*(uint32_u *)(*(uint64_u *)(g_14a17e2d8 + (v3 << 3)) + 4) * 1168, v2, 1.0f, 0) == 0) goto continue_144a792fe;
                            sub_140a92fd0();
                            v4 = ((uint64_t)(*(uint32_u *)&g_14a17ea24 - 1) << 3) + (uint64_t)g_14a17ea28;
                            if (v4 != (uint64_t)v1) {
                                *(uint64_u *)v1 = *(uint64_u *)v4;
                            }
                            v5 = atomic_add32((uint64_t)&g_14a17ea24, 0xffffffff);
                            goto continue_b10;
                        continue_144a792fe:
                            v3 = v3 + 1;
                        } while (v3 < *(uint32_u *)&g_14a17e2d4);
                    }
                    sub_140a92c40(v2);
                }
                v1 = v1 + 8;
            continue_b10:;
            } while ((uint64_t)v1 != ((uint64_t)*(uint32_u *)&g_14a17ea24 << 3) + (uint64_t)g_14a17ea28);
        }
        sub_140a92870();
        *(uint32_u *)&g_14a17ea24 = 0;
    }
    v6 = *(ptr_u *)&g_14a21b6a8;
    v7 = v6->f0xc_32;
    v8 = 0;
    while (v8 != v7) {
        v9 = (void *)v6->f0x0_64;
        v10 = v8 & 0x1ffff;
        if (((v9 == NULL) | ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v10 << 2)) & v6->f0x30_32) != 0)) != 0) goto continue_b19;
        v11 = (void *)(*(uint64_u *)(v9 + v10 * v6->f0x8_32 + 8) & 0xfffffffffffffff0);
        v12 = v11 + 156;
        if ((uint8_t)sub_144e238f0(*(uint32_u *)v12) == 0) {
            local_60 = 0;
            if ((uint8_t)sub_1453d8380(*(uint32_u *)v12, &local_60) == 0) goto continue_b19;
            if ((uint8_t)sub_144dd0b60(v11) != 0) goto continue_b19;
            v13 = (struct s_140a92bd0_0 *)sub_140a92b80(v11);
            if (v13 == NULL) goto continue_b19;
            v14 = *(uint32_u *)&g_14a17e2d4;
            if (v14 != 0) {
                v15 = 0;
                v16 = v14;
                do {
                    v17 = (void *)&g_14a172c50 + (uint64_t)*(uint32_u *)(*(uint64_u *)(g_14a17e2d8 + (v15 << 3)) + 4) * 1168;
                    if ((uint8_t)sub_1452d4fd0(v17, local_60) == 0) goto continue_b33;
                    if ((uint8_t)sub_141bb5040(v17, v13, 1.0f, 0) != 0) {
                        sub_140a92fd0();
                        goto L_b36;
                    }
                    v16 = *(uint32_u *)&g_14a17e2d4;
                continue_b33:
                    v15 = v15 + 1;
                } while (v15 < v16);
            }
            sub_140a92c40(v13);
        L_b36:;
        } else {
            if ((uint8_t)sub_144dd0b60(v11) != 0) goto continue_b19;
            if ((uint8_t)sub_14156ef80(v11) != 0) {
                sub_1458a4c50(v11);
            }
        }
    continue_b19:
        v18 = v8 + 1;
        v8 = v18;
    }
    if (*(uint32_u *)&g_14a17e2d4 == 0) {
        v19 = 0;
    } else {
        v20 = 0;
        do {
            v21 = (v20 << 3) + (uint64_t)g_14a17e2d8;
            v22 = (uint64_t)*(uint32_u *)(*(uint64_u *)v21 + 4) * 1168;
            v23 = v22 + (uint64_t)g_14a172c74;
            if (*(uint32_u *)v23 == 0) goto continue_b52;
            v24 = v22 + (uint64_t)&g_14a172c70;
            v25 = 0;
            do {
                v26 = *(ptr_u *)(v24 + (v25 << 3) + 8);
                if (v26 == NULL) goto continue_b51;
                v27 = v26->f0x10_32;
                if (sub_144dd0bd0(v27) == 0) goto continue_b51;
                v28 = (struct s_144a79270_37 *)sub_145016e50(v27, v26->f0x14_32);
                if (v28 == NULL) goto continue_b51;
                v29 = v28->f0x9c_32;
                v30 = (struct s_144a79270_38 *)sub_144f855e0(v29);
                if (v30 == NULL || (int8_t)v30->f0x11_8 > -1) goto continue_b51;
                if (sub_144eb3780(v29) == 0) goto continue_b51;
                v31 = (struct s_140a92b80_0 *)sub_145299800(v28, 0, 0);
                if (v31 == NULL) goto continue_b51;
                v32 = (struct s_140a92bd0_0 *)sub_140a92b80(v31);
                if (v32 == NULL) goto continue_b51;
                if ((uint8_t)sub_141bb5040((void *)&g_14a172c50 + (uint64_t)*(uint32_u *)(*(uint64_u *)v21 + 4) * 1168, v32, 3.0f, 0) != 0) {
                    sub_140a92fd0();
                    break;
                }
                sub_140a92c40(v32);
            continue_b51:
                v25 = v25 + 1;
            } while (v25 < *(uint32_u *)v23);
        continue_b52:
            v19 = *(uint32_u *)&g_14a17e2d4;
            v20 = v20 + 1;
        } while (v20 < v19);
    }
    v33 = *(uint32_u *)&g_14a172c44;
    if (v33 != 0) {
        v34 = 0;
        v35 = (void *)&g_14a172c40;
        v36 = v33;
        do {
            v37 = v34 * 1168;
            v38 = v37 + (uint64_t)g_14a172c74;
            v39 = *(uint32_u *)v38 - 1;
            if (v39 < 0) goto continue_b66;
            v40 = (uint64_t)(uint32_t)v39 + 1;
            v41 = ~(uint64_t)(uint32_t)v39 << 3;
            for (;;) {
                v42 = v35 + (v40 << 3);
                v43 = v42 + 48;
                v44 = *(ptr_u *)v43;
                if (v44 != NULL) {
                    if (v44->f0x14_32 > 2) goto continue_b64;
                    if (sub_144dd0bd0(v44->f0x10_32) != 0) goto continue_b64;
                }
                sub_140a92c40(v44);
                memmove(v43, v42 + 56, v41 + ((uint64_t)*(uint32_u *)v38 << 3));
                *(uint32_u *)v38 = *(uint32_u *)v38 - 1;
                *(uint8_t *)(g_14a172cfa + v37) = 1;
            continue_b64:
                if (v40 > 1) {
                    v40 = v40 - 1;
                    v41 = v41 + 8;
                } else {
                    break;
                }
            }
            v36 = *(uint32_u *)&g_14a172c44;
        continue_b66:
            v34 = v34 + 1;
            v35 = v35 + 1168;
        } while (v34 < v36);
        v19 = *(uint32_u *)&g_14a17e2d4;
    }
    if ((uint32_t)v19 != 0) {
        v45 = 0;
        do {
            v46 = (void *)&g_14a172c50 + (uint64_t)*(uint32_u *)(*(uint64_u *)(g_14a17e2d8 + (v45 << 3)) + 4) * 1168;
            if ((uint32_t)sub_144a78d70(v46) == 1) {
                sub_141d10f50(v46, 1);
            }
            v45 = v45 + 1;
        } while (v45 < *(uint32_u *)&g_14a17e2d4);
    }
    v47 = 0;
    v48 = (struct s_144a79270_42 *)&g_14a1730e0;
    v49 = 39;
    do {
        if (v47 > 38) goto continue_b81;
        v50 = v47 * 1168;
        if (*(uint8_t *)(g_14a172cf8 + v50) == 0) goto continue_b81;
        v51 = (void *)&g_14a172c50 + v50;
        v52 = v48;
        v53 = v49;
        do {
            if (v52->f0xa8_8 != 1) goto continue_b80;
            if ((uint8_t)sub_145016c30(v51, v52) != 0) {
                sub_145a92210(v51, v52);
                sub_140a92fd0();
            }
        continue_b80:
            v52 = (void *)v52 + 1168;
            v53 = v53 - 1;
        } while (v53 != 0);
    continue_b81:
        v47 = v47 + 1;
        v48 = (void *)v48 + 1168;
        v49 = v49 - 1;
    } while (v47 != 40);
    sub_1455d58f0();
    return;
}

uint64_t sub_144a79770(void *a1)
{
    return sub_144a79780(*(uint32_u *)a1);
}

uint64_t sub_144a79780(uint32_t a1)
{
    struct s_144a79780_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v12, v13, v16;
    void *v8, *v11;
    uint64_t v10, v15;
    bool v14;

    v1 = *(ptr_u *)&g_14a21b6a0;
    v2 = v1->f0xc_32;
    v3 = f32_to_i64_trunc(f32_round_ceil((float)(int32_t)v2 * 0.125f));
    v4 = a1 * v3;
    v5 = v3 + v4;
    v6 = v5 >= v2 ? v2 : v5;
    if (v4 >= v6) {
        return v2;
    }
    v7 = v4;
    do {
        v8 = (void *)v1->f0x0_64;
        v9 = v7 & 0x1ffff;
        if (((v8 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v9 << 2)) & v1->f0x30_32) != 0)) != 0) {
            v10 = v9;
            goto continue_b10;
        }
        v11 = (void *)(*(uint64_u *)(v8 + v9 * v1->f0x8_32 + 8) & 0xfffffffffffffff0);
        v10 = sub_1450c1070(v11, 0);
        if ((uint8_t)v10 == 0) goto continue_b10;
        v10 = sub_144dd0b60(v11);
        if ((uint8_t)v10 != 0) goto continue_b10;
        v10 = sub_144dd07a0(v11);
        if ((uint8_t)v10 == 0) goto continue_b10;
        v12 = *(uint32_u *)&g_14a17ea20;
        v10 = *(uint32_u *)&g_14a17ea24;
        for (;;) {
            if ((uint32_t)v10 == v12) break;
            v13 = atomic_cas32((uint64_t)&g_14a17ea24, (uint32_t)v10, (uint32_t)(v10 + 1));
            v14 = (uint32_t)v10 == v13;
            v15 = v14 ? v10 : (uint64_t)v13;
            if ((uint32_t)v10 == v13) {
                v10 = (uint32_t)v15;
                *(ptr_u *)(g_14a17ea28 + (v10 << 3)) = v11;
                break;
            }
            v10 = v15;
        }
    continue_b10:
        v16 = v7 + 1;
        v7 = v16;
    } while (v7 != v6);
    return v10;
}

void sub_144a79870(uint32_t a1, uint8_t a2)
{
    struct s_140a92c40_0 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;
    struct s_144a79870_33 *v6;

    if (sub_144f1f810(a1) == 0) {
        return;
    }
    v1 = (struct s_140a92c40_0 *)sub_144a79970(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14a17e2d4;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (uint64_t)*(uint32_u *)(*(uint64_u *)(g_14a17e2d8 + (v3 << 3)) + 4) * 1168;
            if (*(uint8_t *)(g_14a172cf9 + v5) != a2) goto continue_b7;
            if ((uint8_t)sub_141bb5040(v5 + 0x14a172c50, v1, 1.0f, 1) != 0) {
                sub_140a92fd0(); return;
            }
            v4 = *(uint32_u *)&g_14a17e2d4;
        continue_b7:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = (struct s_144a79870_33 *)sub_140c1d910();
    if (v6 == NULL) {
        sub_140a92c40(v1); return;
    }
    sub_140a92b40(v6, v1);
    v6->f0xa9_8 = a2;
    sub_140a92b60(v6);
    sub_140a92fd0(); return;
}

struct s_144a78870_0 *sub_144a79970(uint32_t a1)
{
    struct s_144a78870_0 *v1;

    v1 = (struct s_144a78870_0 *)sub_14545bcf0();
    if (v1 != NULL) {
        sub_144a78870(v1, a1);
    }
    return v1;
}
