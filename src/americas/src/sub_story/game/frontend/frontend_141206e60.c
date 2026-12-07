#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141206e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bc110.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/scene/scene_140958bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/task/ai_140fea440.h"
#include "americas/src/sub_story/game/system/system_1410a6c40.h"
#include "americas/src/sub_story/game/audio/audio_14115c8f0.h"
#include "americas/src/sub_story/game/task/ai_1412359e0.h"
#include "americas/src/sub_story/game/peds/peds_1412d84f0.h"
#include "americas/src/sub_story/game/peds/peds_14130caa0.h"
#include "americas/src/sub_story/game/control/control_14160b8d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58180.h"
#include "americas/src/sub_story/game/vfx/vfx_141c581a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f822c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82320.h"
#include "americas/src/sub_story/game/system/system_14246d6a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1425158a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1425158b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1425164b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142516580.h"
#include "americas/src/sub_story/game/vfx/vfx_142516c90.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141206e60(void)
{
    int32_t v1, v16, v17;
    uint32_t v2, v6, v7, v8, v10, v12;
    uint64_t v3, v9, v11, v13, v15;
    struct s_141206fc0_0 *v4;
    struct s_141206e60_32 *v5;
    bool v14;

    v1 = *(uint32_u *)&g_1495874f8;
    *(uint8_t *)&g_147645470 = 1;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = ((uint64_t)v2 << 3) + (uint64_t)g_1495871d8;
            if ((uint8_t)sub_141207160(*(uint64_u *)v3) == 0) {
                v4 = *(ptr_u *)v3;
                if (v4 != NULL) {
                    sub_141206fc0(v4);
                    v5 = *(ptr_u *)g_1495871d0;
                    v6 = ((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32;
                    v7 = ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0x7f000000) | v6) + 0x1000000;
                    v8 = (v7 & 0x7f000000) != 0 ? v7 : (v6 & 0xffffff) | 0x1000000;
                    v9 = v5->f0x20_64;
                    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                    v11 = v8 & 0xffffff;
                    v12 = v8 & 0x7f000000;
                    for (;;) {
                        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0xffffff) | v12;
                        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
                        v14 = v9 == v13;
                        if (v9 != v13) {
                            v9 = v14 ? v9 : v13;
                        } else {
                            break;
                        }
                    }
                    if (v5->f0x18_64 != 0) {
                        sub_140189080(v5, v4);
                    }
                }
                v15 = *(int32_u *)&g_1495874f8;
                v16 = v15 - 1;
                *(uint32_u *)&g_1495874f8 = v16;
                *(uint64_u *)(g_1495871d8 + ((int64_t)(int32_t)v2 << 3)) = *(uint64_u *)(g_1495871d0 + (v15 << 3));
                v2 = v2 - 1;
            } else {
                v16 = *(uint32_u *)&g_1495874f8;
            }
            v17 = v2 + 1;
            v2 = v17;
        } while ((int32_t)v2 < v16);
    }
    *(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 200) = 0;
    *(uint8_t *)&g_147645470 = 0;
    return;
}

void sub_141206fc0(struct s_141206fc0_0 *a1)
{
    int64_t v1;
    uint64_t v2, v3;
    struct s_141206fc0_32 *v4;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v7;

    sub_1412070b0(a1);
    if ((int32_t)a1->f0x1f0_32 > 0) {
        v1 = 0;
        for (;;) {
            v2 = (uint64_t)a1 + (v1 << 3) + 368;
            sub_14246d6a0(*(uint64_u *)v2);
            v3 = *(uint64_u *)v2;
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_148759ae0;
                sub_1455060a0(v4, v3);
                if (v4->f0x18_64 != 0) {
                    sub_140189080(v4, v3);
                }
            }
            v1 = v1 + 1;
            if (v1 >= (int32_t)a1->f0x1f0_32) break;
        }
    }
    a1->f0x1f0_32 = 0;
    v5 = (struct s_1452e2b10_0 *)a1->f0x100_64;
    if (v5 != NULL) {
        sub_1452e2b10(v5, a1->f0xf8_16);
    }
    a1->f0x100_64 = 0;
    v6 = (struct s_1452e2b10_0 *)a1->f0x58_64;
    if (v6 != NULL) {
        sub_1452e2b10(v6, a1->f0x50_16);
    }
    a1->f0x58_64 = 0;
    v7 = (struct s_1452e2b10_0 *)a1->f0x48_64;
    if (v7 != NULL) {
        sub_1452e2b10(v7, a1->f0x40_16);
    }
    a1->f0x48_64 = 0;
    return;
}

void sub_1412070b0(void *a1)
{
    struct s_1412070b0_33 *v1;
    uint16_t v2;
    uint16_t local_2a;
    uint8_t local_28[32];

    v1 = *(ptr_u *)&g_1495871d0;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) != 1) {
        *(ptr_u *)local_28 = &local_2a;
        *(ptr_u *)&local_28[8] = (void *)sub_1425158a0;
        *(ptr_u *)&local_28[16] = (void *)sub_1425158b0;
        local_2a = v2;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_28);
        return;
    }
    sub_141f822c0(v2); return;
}

int32_t sub_141207160(struct s_141207160_0 *a1)
{
    uint64_t rdi;
    uint128_t xmm11;
    uint64_t v1, v17, v20, v24, v29, v38;
    uint32_t v2, v8, v11, v12, v13, v14, v19, v42;
    struct s_141207160_33 *v3;
    v256_t v4, v5, v6;
    void *v7, *v44;
    struct s_141207160_36 *v9;
    struct s_141207160_37 *v10;
    struct s_141207160_38 *v15;
    struct s_1410a7520_1 *v16;
    uint8_t v18, v21, v53, v54;
    int32_t v22, v27, v35, v37;
    struct s_14115d350_0 *v23;
    float v25, v28, v31;
    uint128_t v26, v43, v45, v46, v47, v48;
    struct s_141207160_39 *v30;
    struct s_141207160_40 *v32;
    struct s_141207160_41 *v33, *v40;
    struct s_141207160_42 *v34, *v41;
    int64_t v36;
    struct s_141207160_45 *v39;
    struct s_1450cb0e0_0 *v49;
    struct s_1450cb0e0_0 *v50;
    struct s_1450cb0e0_0 *v51;
    struct s_1450cb0e0_0 *v52;
    uint8_t local_709[9];
    uint64_t local_700;
    uint64_t local_6f8;
    uint128_t local_6e8;
    uint128_t local_6d8;
    uint8_t local_6c8[246];
    uint8_t local_5c8[32];
    uint8_t local_5a8[80];
    uint8_t local_558[28];
    uint8_t local_538[356];

    if (a1->f0x60_64 != 0) {
        if (a1->f0x1f0_32 != 0) {
            v1 = sub_14115cdf0(a1->f0x4a4_8);
            v2 = (rdi & 0xffffffffffffff00) | 1;
            if ((uint8_t)v1 != 0) {
                a1->f0x268_64 = 0;
                return v2;
            }
            sub_142516580(a1);
            v3 = (struct s_141207160_33 *)a1->f0x268_64;
            if (v3 == NULL || v3->f0x10_8 != 1) {
                *(uint8_t *)local_6c8 = 0;
                *(uint64_u *)&local_6c8[4] = 0x3f8000003f800000;
                *(uint64_u *)&local_6c8[12] = 0x3f8000003f800000;
                *(uint128_t *)&local_6c8[64] = 0;
                *(uint64_u *)&local_6c8[78] = 0;
                *(uint128_t *)&local_6c8[96] = 0;
                *(uint32_u *)&local_6c8[112] = 0;
                *(uint128_t *)&local_6c8[32] = 0;
                *(uint8_t *)&local_6c8[48] = 0;
                *(uint128_t *)&local_6c8[208] = 0;
                *(uint64_u *)&local_6c8[220] = 0x3f800000;
                *(uint64_u *)&local_6c8[228] = 0x3f80000000000000;
                *(uint64_u *)&local_6c8[236] = 0x3f800000;
                *(uint16_u *)&local_6c8[244] = 256;
                v4 = *(v256_u *)((void *)a1 + 288);
                v5 = *(v256_u *)((void *)a1 + 320);
                v6 = *(v256_u *)((void *)a1 + 336);
                *(uint8_t *)local_709 = 0;
                *(v256_u *)&local_6c8[160] = v5;
                *(v256_u *)&local_6c8[128] = v4;
                *(v256_u *)&local_6c8[176] = v6;
                sub_140ecb270(local_5c8);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v7 = (void *)a1 + 632;
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    local_700 = 0;
                }
                local_6f8 = 0;
                v8 = a1->f0x108_32;
                local_6d8 = *(uint128_t *)a1;
                sub_140b79aa0(local_5c8, (void *)a1 + 640, 0, 0, a1->f0x48_64, a1->f0x100_64, &local_6d8, v8, 0, &local_6f8, local_709, local_6c8, &local_700, v7);
                if (a1->f0x48_64 != 0) {
                    v9 = *(ptr_u *)&local_5a8[40];
                    if (v9 == NULL) {
                        v10 = *(ptr_u *)&local_5a8[32];
                        if (v10->f0x30_8 == 2) {
                            if (*(uint64_u *)&g_14ab760c8 == (uint64_t)v10) {
                                v11 = 1;
                                *(uint32_u *)&local_538[352] = *(uint32_u *)&local_538[352] | v11;
                            }
                        }
                    } else if ((uint8_t)sub_144da28f0(v9->f0x9c_32) != 0) {
                        v12 = 1;
                        *(uint32_u *)&local_538[352] = *(uint32_u *)&local_538[352] | v12;
                    } else {
                        sub_141235c50(v9, *(uint64_u *)&g_14ab56e38, 1, __noarg);
                        v13 = 64;
                        *(uint32_u *)&local_538[352] = *(uint32_u *)&local_538[352] | v13;
                    }
                }
                if ((a1->f0x169_8 & 1) != 0) {
                    *(uint8_t *)&local_538[352] = *(uint8_t *)&local_538[352] | 0x80;
                }
                v14 = *(uint32_u *)&local_538[260];
                v15 = (struct s_141207160_38 *)sub_140b7d930(v14);
                if (v15 != NULL) {
                    v16 = (struct s_1410a7520_1 *)sub_140f355d0(*(uint32_u *)&local_538[256], v14);
                    v17 = sub_1410a7500(v15->f0x28_64, v16);
                    v18 = (uint8_t)sub_1450e1330(v15, 1);
                    if (v18 != 0 || (uint8_t)v17 != 0) {
                        *(uint32_u *)&local_538[352] = *(uint32_u *)&local_538[352] | (uint32_t)(((uint64_t)v18 << 1) + 2);
                    }
                    if ((uint8_t)sub_1450e1330(v15, 23) != 0) {
                        *(uint8_t *)&local_538[352] = *(uint8_t *)&local_538[352] | 0x20;
                    } else if ((uint8_t)sub_1450e1330(v15, 85) != 0) {
                        *(uint8_t *)&local_538[352] = *(uint8_t *)&local_538[352] | 0x20;
                    } else if ((uint8_t)sub_1450e1330(v15, 73) != 0) {
                        *(uint8_t *)&local_538[352] = *(uint8_t *)&local_538[352] | 0x20;
                    }
                }
                if ((int32_t)a1->f0x1f0_32 >= 1) {
                    v19 = 0;
                    do {
                        v20 = sub_141f82320(a1, v19, &local_6f8, local_5c8);
                        v21 = a1->f0x16a_8;
                        v22 = v19 + 1;
                        a1->f0x16a_8 = (v21 & 0xfd) | (uint8_t)((uint8_t)v20 != 0 ? 2 : (uint32_t)(v21 & 2));
                        v19 = v22;
                    } while ((int32_t)v19 < (int32_t)a1->f0x1f0_32);
                }
                sub_1404b6960(local_5c8);
            } else {
                sub_142516c90(a1);
            }
            v23 = (struct s_14115d350_0 *)a1->f0x48_64;
            v24 = sub_1412d8560(v23);
            v25 = *(float_u *)&g_14abbef4c;
            ((void (*)(FD_ANYARGS))sub_14115d310)(v23,   &v26);
            v27 = a1->f0x1f0_32;
            if (v27 >= 1) {
                v28 = as_f32((uint32_t)v26) * v25;
                v29 = 0;
                do {
                    v30 = *(ptr_u *)((void *)a1 + (v29 << 3) + 368);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v30 + 32))) & 7) == 0) {
                        v31 = 0.0f;
                    } else {
                        v31 = f32_max_x86(0.0f, v30->f0x90_f32 - v28);
                    }
                    v29 = v29 + 1;
                    v30->f0x90_f32 = v31;
                } while ((uint64_t)v27 != v29);
            }
            sub_14130caa0(a1, (uint8_t)v24);
            sub_140682190(a1);
            v32 = (struct s_141207160_40 *)a1->f0x60_64;
            if (v32 == NULL) {
                a1->f0x268_64 = 0;
                return v2;
            }
            v33 = (struct s_141207160_41 *)v32->f0x28_64;
            if (v33->f0x118_16 == 0) {
                a1->f0x268_64 = 0;
                return v2;
            }
            v34 = *(ptr_u *)v33->f0x110_64;
            if (v34 == NULL) {
                a1->f0x268_64 = 0;
                return v2;
            }
            if (*(uint32_u *)(v34->f0x10_64 + 28) != 7) {
                a1->f0x268_64 = 0;
                return v2;
            }
            v35 = a1->f0x1f0_32;
            if (((v35 > 0) & (*(uint8_t *)(v33->f0x10_64 + 848) >> 3)) != 1) {
                a1->f0x268_64 = 0;
                return v2;
            }
            *(ptr_u *)&local_709[1] = (void *)a1 + 64;
            v36 = 0;
            v37 = v35;
            do {
                v38 = (uint64_t)a1 + (v36 << 3) + 368;
                v39 = *(ptr_u *)v38;
                if ((v39->f0xb5_8 & 1) != 0 || !(0.0f >= v39->f0x90_f32)) goto continue_b66;
                v40 = *(ptr_u *)(a1->f0x60_64 + 40);
                if (v40->f0x118_16 == 0) goto continue_b66;
                v41 = *(ptr_u *)v40->f0x110_64;
                if (v41 == NULL) goto continue_b66;
                v42 = *(uint32_u *)(v41->f0x10_64 + 88);
                if (v42 == -1) goto continue_b66;
                v43 = *(uint128_t *)v39;
                *(uint32_u *)local_5c8 = v42;
                *(uint128_t *)&local_5c8[16] = v43;
                *(uint128_u *)&local_5a8[12] = 0;
                *(uint128_t *)local_5a8 = 0;
                *(uint64_u *)&local_5a8[28] = 0x3f8000003f800000;
                *(uint32_u *)&local_5a8[36] = 0;
                *(uint64_u *)&local_5a8[40] = 0xbf800000bf800000;
                *(uint64_u *)&local_5a8[48] = 0x100000000;
                *(uint64_u *)&local_5a8[64] = 0;
                *(uint64_u *)&local_5a8[72] = 0x3f800000;
                *(uint32_u *)&local_558[16] = 0;
                *(uint128_t *)local_558 = 0;
                *(uint64_u *)&local_558[20] = 0xffffffff;
                sub_141c58180(local_538);
                *(uint32_u *)&local_538[24] = 0xfffcffff;
                *(uint32_u *)&local_538[32] = 0;
                *(uint128_u *)&local_538[36] = v_eq32x4(xmm11, xmm11);
                *(v256_u *)&local_538[108] = v256(0, 0, 0, 0);
                *(v256_u *)&local_538[88] = v256(0, 0, 0, 0);
                *(v256_u *)&local_538[56] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_538[52] = 8;
                *(uint64_u *)&local_538[124] = 0x3f8000003f800000;
                *(uint32_u *)&local_538[132] = 0x3f800000;
                *(uint64_u *)&local_538[144] = 0;
                *(uint8_t *)&local_538[152] = 255;
                *(uint128_u *)&local_538[154] = 0;
                *(uint32_u *)&local_538[172] = 0xffffffff;
                if ((uint64_t)&local_5a8[8] != *(uint64_u *)&local_709[1]) {
                    sub_145302dc0(&local_5a8[8], a1->f0x48_64);
                }
                *(uint8_t *)&local_5a8[54] = 1;
                v44 = *(ptr_u *)v38;
                v45 = v_fsub32x4(*(uint128_t *)v44, *(uint128_u *)(v44 + 16));
                v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                *(uint128_t *)&local_5a8[64] = v_fcmp_olt32x4(0, v48) & v_fmul32x4(rsqrtps(v48), v45);
                *(uint32_u *)&local_558[20] = v42;
                sub_141c581a0(local_5c8, 0, 6);
                *(uint64_u *)&local_538[52] = 8;
                v49 = *(ptr_u *)local_558;
                if (v49 != NULL) {
                    sub_1450cb0e0(v49, local_558);
                }
                *(uint64_u *)local_558 = 0;
                v50 = *(ptr_u *)&local_5a8[16];
                if (v50 != NULL) {
                    sub_1450cb0e0(v50, &local_5a8[16]);
                }
                *(uint64_u *)&local_5a8[16] = 0;
                v51 = *(ptr_u *)&local_5a8[8];
                if (v51 != NULL) {
                    sub_1450cb0e0(v51, &local_5a8[8]);
                }
                *(uint64_u *)&local_5a8[8] = 0;
                v52 = *(ptr_u *)local_5a8;
                if (v52 != NULL) {
                    sub_1450cb0e0(v52, local_5a8);
                }
                v37 = a1->f0x1f0_32;
            continue_b66:
                v36 = v36 + 1;
            } while (v36 < v37);
            a1->f0x268_64 = 0;
            return v2;
        }
        v53 = a1->f0x273_8;
        v54 = v53;
        if ((v53 & 1) == 0) {
            local_6e8 = *(uint128_t *)((void *)a1 + 48);
            if ((uint8_t)sub_140c61d50(&local_6e8) != 0) {
                sub_1425164b0(a1);
                v54 = a1->f0x273_8;
            }
        }
        if (a1->f0x100_64 != 0 && (v54 & 2) == 0) {
            sub_14160b8d0(a1);
        }
    }
    sub_1412d84f0(a1);
    v2 = 0;
    a1->f0x268_64 = 0;
    return v2;
}
