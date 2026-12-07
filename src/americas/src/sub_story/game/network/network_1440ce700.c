#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440ce700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14133e5b0.h"
#include "americas/src/sub_story/game/network/network_141b479f0.h"
#include "americas/src/sub_story/game/peds/peds_141c95620.h"
#include "americas/src/sub_story/game/physics/physics_142c23730.h"
#include "americas/src/sub_story/game/streaming/streaming_14369e780.h"
#include "americas/src/sub_story/game/network/network_1440cf540.h"
#include "americas/src/sub_story/game/scene/scene_1440cf670.h"
#include "americas/src/sub_story/game/scene/scene_1440cf850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/scene/scene_144f7c470.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/network/network_1452d3db0.h"
#include "americas/src/sub_story/game/network/network_1452d3dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1459037b0.h"

void sub_1440ce700(struct s_1440ce700_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v7, v10, v11, v13, v15, v16, v17, v19, v20, v26, v41, v43, v49;
    void *v2, *v8, *v21, *v25, *v28, *v42, *v47;
    uint16_t v3;
    struct s_1440ce700_33 *v6;
    struct s_1440ce700_34 *v9;
    struct s_1440ce700_35 *v12;
    int32_t v14;
    uint32_t v18, v24, v34, v35, v36, v37, v38, v39, v45, v46, v51;
    uint8_t v22, v23, v27;
    v256_t v29;
    struct s_1440ce700_37 *v30;
    uint128_t v31, v32;
    struct s_1440ce700_38 *v33;
    struct s_1440ce700_42 *v40;
    struct s_1440ce700_39 *v44;
    struct s_1440ce700_40 *v48;
    struct s_1440ce700_44 *v50;
    uint8_t local_338[96];
    uint16_t local_2d2;
    uint8_t local_2d0[8];
    uint8_t local_2c8[48];
    uint8_t local_298[28];
    uint8_t local_278[32];
    uint8_t local_258[32];
    uint8_t local_238[146];
    uint8_t local_198[32];
    uint8_t local_178[32];
    uint8_t local_158[89];
    uint8_t local_f8[128];

    if (a2 == 0) {
        return;
    }
    if ((a1->f0x180_8 & 1) != 0) {
        return;
    }
    v1 = a1->f0x8_64;
    local_2d2 = 0;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    sub_1440cee70(a2, v2, local_f8, &local_2d2);
    v3 = local_2d2;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint64_u *)&g_146df5b88;
    *(ptr_u *)&local_338[80] = a1;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    v6 = *(ptr_u *)(local_338 + ((int64_t)(int32_t)f32_to_i32_trunc((float)(int32_t)(uint32_t)v3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff)) << 3) + 576);
    if (v6->f0x8_16 == 0) {
        return;
    }
    v7 = *(uint64_u *)&local_338[80];
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = *(ptr_u *)&g_14ab7f988;
    *(ptr_u *)&local_2c8[32] = v2 + 64;
    *(uint64_u *)&local_338[88] = v7 + 392;
    v10 = *(uint64_u *)v8;
    *(ptr_u *)&local_2c8[40] = v6;
    *(uint64_u *)&local_2c8[24] = v10 + 5192;
    v11 = 0;
    do {
        v12 = (struct s_1440ce700_35 *)sub_1400ff260(v9->f0x230_64, v9->f0x238_16, *(uint32_u *)(v6->f0x0_64 + (v11 << 2)));
        if (v12 == NULL) goto continue_b48;
        v13 = *(uint64_u *)&g_146df5b88;
        v14 = v12->f0x8_16;
        v15 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
        *(uint64_u *)&g_146df5b88 = v15;
        v16 = *(uint64_u *)(v12->f0x0_64 + ((uint64_t)f32_to_i32_trunc((float)v14 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v15 & 0x7fff)) << 3));
        v17 = sub_1400ff260(v9->f0x8_64, v9->f0x10_16, v12->f0x10_32);
        v18 = v12->f0x14_32;
        if (v17 == 0) {
            *(uint32_u *)local_238 = 0;
            if ((uint8_t)sub_140a35100(v9, local_238, v16, 0, 0) == 0) goto continue_b48;
            v17 = sub_1400ff260(v9->f0x8_64, v9->f0x10_16, *(uint32_u *)local_238);
            if (v17 == 0) goto continue_b48;
        }
        *(uint32_u *)&local_158[40] = 0;
        *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_158 = (void *)&g_1462f9ce8;
        *(uint32_u *)&local_158[64] = 0;
        *(uint128_u *)&local_158[48] = 0;
        *(uint128_u *)&local_158[72] = 0;
        *(uint8_t *)&local_158[88] = 255;
        if ((uint32_t)sub_141b479f0(local_158, &g_14aaf4008, v18, v2, 0, v17, 0, 0, 0) != 0) {
            v19 = sub_1408fe800(*(uint32_u *)&local_158[64], *(uint8_t *)&local_158[88]);
            if (v19 == 0) {
                v20 = v18;
            } else {
                v20 = *(uint32_u *)v19;
            }
            v21 = v2 + 48;
            v22 = *(uint8_t *)v21;
            if (v22 != 3) {
                v23 = v22;
            } else {
                v24 = *(uint32_u *)(v2 + 156);
                v25 = (void *)sub_144f12500(v24);
                if (v25 != NULL) {
                    if ((uint32_t)v20 == 0xe4b1cf68 || (uint32_t)v20 == 0xc9843c43) {
                        sub_1452d3dc0(v25, (uint8_t)((uint32_t)v20 == 0xc9843c43 ? (uint32_t)7 : 13), local_238, local_298);
                        if ((uint8_t)sub_1452d3db0(*(uint8_t *)local_238) == 0) goto L_b50;
                    }
                }
                *(uint8_t *)local_238 = 0;
                v26 = sub_141c95620(v24, local_238);
                v27 = *(uint8_t *)local_238;
                if ((uint8_t)v26 == 0) {
                    if (v27 != 0) goto L_b50;
                } else if (v27 != 0) {
                    if ((uint8_t)sub_1459037b0(*(uint64_u *)(*(uint64_u *)&local_338[80] + 8), v17) == 0) goto L_b50;
                }
                v23 = *(uint8_t *)v21;
            }
            sub_14086e840(local_238, v16, 4);
            v28 = *(ptr_u *)&local_2c8[32];
            *(uint8_t *)&local_238[64] = 1;
            v29 = *(v256_u *)v28;
            v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3));
            *(v256_u *)&local_238[16] = *(v256_u *)(v28 + 16);
            *(v256_u *)local_238 = v29;
            v31 = *(uint128_t *)(v2 + 112);
            v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_238[48] = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
            *(uint8_t *)&local_238[145] = *(uint8_t *)&local_238[145] | 1;
            v33 = *(ptr_u *)&local_338[80];
            v34 = (uint32_t)(((uint64_t)v2 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
            v35 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v34 << 2));
            *(uint64_u *)local_298 = v17;
            *(uint32_u *)local_2d0 = v20;
            v36 = v35 << 5;
            v37 = (((uint32_t)v23 & 0x1f) << 17) | (v36 & 0xffc00000) | v34;
            *(uint32_u *)&local_298[8] = v37;
            *(ptr_u *)&local_298[16] = v12;
            *(uint32_u *)&local_298[24] = v20;
            *(uint32_u *)&local_2d0[4] = v37;
            v38 = v33->f0x180_32;
            if (((uint8_t)v38 & 2) == 0) {
                v33->f0x180_32 = v38 | 2;
                if ((v33->f0x198_64 | v33->f0x188_64) != 0) {
                    ((fn_t)v33->f0x1a0_64)(*(uint64_u *)&local_338[88], 1);
                }
            }
            v39 = *(uint32_u *)(v2 + 156);
            if ((uint8_t)sub_144f7c470(v39) == 0) {
                v40 = (struct s_1440ce700_42 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v2, 14, 0, 1, 5);
                if (v40 != NULL) {
                    v41 = v40->f0x70_64;
                    v42 = (void *)(((uint64_t)v40 + 31) & 0xfffffffffffffff0);
                    if (v41 != 0) {
                        ((fn_t)v41)(v42);
                    }
                    if (v42 != NULL) {
                        *(uint64_u *)v42 = (v20 << 32) | v37;
                        *(ptr_u *)(v42 + 8) = v2;
                    }
                    v40->f0x60_64 = (uint64_t)sub_1440cf540;
                    v40->f0x68_64 = (uint64_t)sub_1408d04c0;
                    v40->f0x70_64 = (uint64_t)sub_140004380;
                }
            } else {
                v43 = sub_140890620(v39);
                if (v34 != 0x1ffff) {
                    v44 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3));
                    if (v44 != NULL) {
                        v45 = *(uint32_u *)(v44->f0x28_64 + ((uint64_t)(v37 & 0x1ffff) << 2));
                        if (((v45 >> 17) & 0x3ff) == v36 >> 22) {
                            v46 = v44->f0x30_32;
                            if ((v45 & v46) == v46) {
                                v47 = (void *)v44->f0x0_64;
                                if (v47 != NULL) {
                                    v48 = (struct s_1440ce700_40 *)sub_144fa4e80(*(uint32_u *)(v47 + v34 * v44->f0x8_32 + 156));
                                    if (v48 != NULL && (v48->f0x180_8 & 2) != 0) {
                                        *(uint128_t *)local_2c8 = 0;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        if (*(uint64_u *)*(uint64_u *)&local_2c8[24] == 0) {
                                            *(uint32_u *)&local_2c8[8] = 0;
                                        }
                                        *(uint32_u *)&local_2c8[12] = 0x1ffff;
                                        sub_14133e5b0(v43, (uint32_t)v20, 1, local_2c8);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            *(ptr_u *)local_258 = local_2d0;
            *(ptr_u *)&local_258[8] = (void *)sub_1440cf670;
            *(ptr_u *)&local_258[16] = (void *)sub_1401167b0;
            *(v256_u *)local_178 = v256(0, 0, 0, 0);
            *(v256_u *)local_198 = v256(0, 0, 0, 0);
            *(ptr_u *)&local_258[24] = (void *)sub_140004380;
            *(ptr_u *)local_278 = local_298;
            *(ptr_u *)&local_278[8] = (void *)sub_1440cf850;
            *(ptr_u *)&local_278[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_278[24] = (void *)sub_140004380;
            v49 = sub_141276fa0(local_238, local_278, local_258, local_198, local_178);
            v6 = *(ptr_u *)&local_2c8[40];
            *(uint32_u *)(*(uint64_u *)&local_338[80] + 720) = v49;
            v9 = *(ptr_u *)&g_14ab7f988;
            goto continue_b48;
        }
    L_b50:
        v50 = *(ptr_u *)&local_338[80];
        v51 = v50->f0x180_32;
        if (((uint8_t)v51 & 1) != 0) {
            return;
        }
        v50->f0x180_32 = v51 | 1;
        if ((v50->f0x198_64 | v50->f0x188_64) == 0) {
            return;
        }
        ((fn_t)v50->f0x1a0_64)(*(uint64_u *)&local_338[88], 0);
        return;
    continue_b48:
        v11 = v11 + 1;
    } while (v11 < v6->f0x8_16);
    return;
}

void sub_1440cee70(uint32_t a1, struct s_1440cee70_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1440cee70_33 *v1;
    struct s_1440cee70_34 *v2;
    uint64_t v3, v4, v6, v7, v14, v15, v19, v24, v25, v30, v40, v42, v47, v54, v60, v79;
    struct s_1440cee70_35 *v5;
    uint32_t v8, v41, v43, v76, v77;
    struct s_1440cee70_36 *v9;
    struct s_1440cee70_37 *v10;
    float v11;
    v256_t v12, v13, v20, v21, v22, v27, v28, v29, v34, v36, v37, v44, v45, v46, v48, v49, v50, v55, v56,
        v57, v59, v62, v63, v64, v67, v70;
    uint128_t v16, v17, v18, v61, v65, v66, v68, v69, v71;
    uint16_t v23, v26, v33, v51, v74;
    struct s_1440cee70_39 *v31;
    struct s_1440cee70_40 *v32;
    void *v35, *v38, *v52, *v53, *v73, *v75, *v80;
    uint8_t v39, v58, v72;
    struct s_1440cee70_41 *v78;
    uint8_t local_3e8[56];
    uint8_t local_3b0[56];
    uint8_t local_378[144];
    uint8_t local_2e8[258];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = *(ptr_u *)&g_14ab7f988;
    v2 = (struct s_1440cee70_34 *)sub_1400ff260(v1->f0x200_64, v1->f0x208_16, a1);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    if ((float)(int32_t)((uint32_t)v4 & 0x7fff) * 3.051851e-5f > v2->f0x10_f32) {
        return;
    }
    v5 = (struct s_1440cee70_35 *)sub_144dd7540(a2->f0x9c_32);
    if (v5 != NULL && (v5->f0x10_8 & 0x20) != 0 && v5->f0x898_64 != 0) {
        return;
    }
    *(uint64_u *)&local_3e8[40] = a3;
    *(uint64_u *)&local_3e8[48] = a4;
    *(v256_u *)&local_378[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_378[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_378[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_378[16] = v256(0, 0, 0, 0);
    if (v2->f0x8_16 != 0) {
        *(v256_u *)&local_3b0[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v6 = 0;
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)&g_14ab7f988;
            v10 = (struct s_1440cee70_37 *)sub_1400ff260(v9->f0x218_64, v9->f0x220_16, *(uint32_u *)(v2->f0x0_64 + (v6 << 2)));
            if (v10 == NULL) goto continue_b50;
            v11 = v10->f0x10_f32;
            v12 = *(v256_u *)&local_3b0[24];
            v13 = v_eq32x8(zext256_128(xmm13), zext256_128(xmm13));
            if (1.0f > v11) {
                v14 = *(uint64_u *)&g_146df5b88;
                v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
                *(uint64_u *)&g_146df5b88 = v15;
                if ((float)(int32_t)((uint32_t)v15 & 0x7fff) * 3.051851e-5f > v11) {
                    xmm13 = trunc128_256(v13);
                    goto continue_b50;
                }
            }
            if (v10->f0x18_64 == 0) {
                xmm13 = trunc128_256(v13);
                v16 = trunc128_256(v12);
                v17 = extract128_256(v12, 128);
                v18 = extract128_256(v13, 128);
            } else {
                *(uint16_u *)local_2e8 = 0;
                *(uint8_t *)&local_2e8[2] = 1;
                *(uint16_u *)&local_2e8[72] = 0;
                *(v256_u *)&local_2e8[40] = v256(0, 0, 0, 0);
                *(v256_u *)&local_2e8[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_2e8[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_2e8[112] = 0;
                *(v256_u *)&local_2e8[226] = v256(0, 0, 0, 0);
                *(v256_u *)&local_2e8[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_2e8[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_2e8[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_2e8[120] = v256(0, 0, 0, 0);
                sub_144ed0120(local_2e8, 0, a2);
                v19 = sub_14519fae0(v10->f0x18_64, local_2e8);
                v20 = *(v256_u *)&local_3b0[24];
                v21 = concat256_128(__clobbered_ymm13h, trunc128_256(v13));
                v22 = v_eq32x8(v21, v21);
                if ((uint8_t)v19 == 0) {
                    xmm13 = trunc128_256(v22);
                    goto continue_b50;
                }
                xmm13 = trunc128_256(v22);
                v16 = trunc128_256(v20);
                v17 = extract128_256(v20, 128);
                v18 = extract128_256(v22, 128);
            }
            v23 = v10->f0x28_16;
            if (v23 != 0) {
                if (((uint8_t)v7 & 1) != 0) {
                    v24 = v23;
                } else {
                    *(uint64_u *)&local_3b0[8] = 0;
                    *(uint32_u *)&local_3b0[16] = 0;
                    *(v256_u *)&local_2e8[25] = v256(0, 0, 0, 0);
                    *(ptr_u *)local_3b0 = (void *)&g_1466630b0;
                    *(v256_u *)local_2e8 = v256(0, 0, 0, 0);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v25 = *(uint64_u *)&g_14ab77094;
                    *(uint32_u *)&local_2e8[88] = 109;
                    *(uint128_u *)&local_2e8[72] = 0;
                    *(uint128_u *)&local_2e8[60] = 0;
                    *(uint32_u *)&local_2e8[68] = 128;
                    *(uint32_u *)&local_2e8[92] = 2;
                    *(uint64_u *)&local_2e8[96] = v25;
                    *(uint128_t *)local_378 = *(uint128_t *)((void *)a2 + 112);
                    sub_144dc3790(local_378, &local_2e8[32]);
                    *(uint32_u *)&local_2e8[52] = 0;
                    sub_145024b40(local_2e8, local_3b0);
                    v26 = *(uint16_u *)&local_3b0[16];
                    if (v26 == 0) {
                        v27 = *(v256_u *)&local_3b0[24];
                        v28 = concat256_128(__clobbered_ymm13h, xmm13);
                        v29 = v_eq32x8(v28, v28);
                        xmm13 = trunc128_256(v29);
                        v16 = trunc128_256(v27);
                        v17 = extract128_256(v27, 128);
                        v18 = extract128_256(v29, 128);
                    } else {
                        v7 = *(uint64_u *)&local_3b0[8];
                        v30 = v7 + ((uint64_t)v26 << 3);
                        do {
                            v31 = *(ptr_u *)v7;
                            v32 = (struct s_1440cee70_40 *)sub_144f93d60(v31->f0x24_32, v31->f0x28_64, 71);
                            if (v32 != NULL) {
                                v33 = v32->f0x10_16;
                                if (v33 != 0) {
                                    v34 = *(v256_u *)&local_3b0[24];
                                    v35 = (void *)v32->f0x8_64;
                                    v36 = concat256_128(__clobbered_ymm13h, xmm13);
                                    v37 = v_eq32x8(v36, v36);
                                    v38 = v35 + ((uint64_t)v33 << 2);
                                    v39 = __clobbered_r9;
                                    do {
                                        v40 = (uint16_t)v8;
                                        if ((uint16_t)v8 == 0) {
                                            v39 = 0;
                                        } else {
                                            v41 = *(uint32_u *)v35;
                                            v42 = 1;
                                            for (;;) {
                                                v43 = *(uint32_u *)(local_3e8 + (v42 << 2) + 124);
                                                v39 = v41 == v43;
                                                if (v42 >= v40) break;
                                                if (v41 == v43) break;
                                                v42 = v42 + 1;
                                            }
                                        }
                                        if (v39 == 0 && (uint16_t)v8 <= 31) {
                                            *(uint32_u *)(local_3e8 + (v40 << 2) + 128) = *(uint32_u *)v35;
                                            v8 = v8 + 1;
                                        }
                                        v35 = v35 + 4;
                                    } while (v35 != v38);
                                    xmm13 = trunc128_256(v37);
                                    v16 = trunc128_256(v34);
                                    v17 = extract128_256(v34, 128);
                                    v18 = extract128_256(v37, 128);
                                    goto continue_b33;
                                }
                            }
                            v44 = *(v256_u *)&local_3b0[24];
                            v45 = concat256_128(__clobbered_ymm13h, xmm13);
                            v46 = v_eq32x8(v45, v45);
                            xmm13 = trunc128_256(v46);
                            v16 = trunc128_256(v44);
                            v17 = extract128_256(v44, 128);
                            v18 = extract128_256(v46, 128);
                        continue_b33:
                            v7 = v7 + 8;
                        } while (v7 != v30);
                    }
                    if (*(uint16_u *)&local_3b0[18] != 0) {
                        v47 = *(uint64_u *)&local_3b0[8];
                        if (v47 != 0) {
                            sub_144d9c130(v47);
                            v48 = *(v256_u *)&local_3b0[24];
                            v49 = concat256_128(__clobbered_ymm13h, xmm13);
                            v50 = v_eq32x8(v49, v49);
                            v16 = trunc128_256(v48);
                            v17 = extract128_256(v48, 128);
                            xmm13 = trunc128_256(v50);
                            v18 = extract128_256(v50, 128);
                        }
                    }
                    v51 = v10->f0x28_16;
                    if (v51 == 0) {
                        v7 = (v7 & 0xffffffffffffff00) | 1;
                        goto continue_b50;
                    }
                    v24 = v51;
                }
                v52 = (void *)v10->f0x20_64;
                v53 = v52 + (v24 << 2);
                if ((uint16_t)v8 == 0) {
                    v7 = (v7 & 0xffffffffffffff00) | 1;
                    v8 = 0;
                    goto continue_b50;
                }
                v54 = ((uint32_t)(uint16_t)v8 + 7) & 0xfffffff8;
                v55 = zext256_64((uint64_t)(uint16_t)v8 - 1);
                v56 = concat256_128(v17, v16);
                v57 = xor256(v56, v_shuffle64x4(v55, v55, 0, 0, 0, 0));
                v58 = 0;
                do {
                    v59 = zext256_32(*(uint32_u *)v52);
                    v60 = 0;
                    v61 = 0;
                    for (;;) {
                        v62 = v_shuffle64x4(zext256_64(v60), zext256_64(v60), 0, 0, 0, 0);
                        v63 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v56, or256(v62, v256(0x7, 0x6, 0x5, 0x4))), v57)), v_truncsats32to16x8(v_sgt64x4(xor256(v56, or256(v62, v256(0x3, 0x2, 0x1, 0x0))), v57)));
                        v64 = xor256(concat256_128(v18, xmm13), v_shuffle64x4(v63, v63, 0, 2, 1, 3));
                        v65 = ((uint128_t)v_truncsats32to16x4(extract128_256(v64, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v64));
                        v66 = v_shuffle32x4(v65, v65, 0, 2, 1, 3);
                        v67 = v_shl32x8(v_zext16to32x8(v66), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   local_3e8,   v60,   trunc128_256(v67),   extract128_256(v67, 128),   &v68,   &v69);
                        v60 = v60 + 8;
                        v70 = v_eq32x8(concat256_128(v68, v69), v_shuffle32x8(v59, v59, 0, 0, 0, 0, 0, 0, 0, 0));
                        v71 = v61 | (((uint128_t)v_truncsats32to16x4(extract128_256(v70, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v70)));
                        if (v54 != v60) {
                            v61 = v71;
                        } else {
                            break;
                        }
                    }
                    v52 = v52 + 4;
                    v72 = v58 | ((movemask8x16(v_shl16x8(v_select8x16(v66, v71, v61), 15)) & 0xaaaa) != 0);
                    v58 = v72;
                } while (v52 != v53);
                v7 = (v7 & 0xffffffffffffff00) | 1;
                if ((v72 & 1) == 0) goto continue_b50;
            }
            v73 = *(ptr_u *)&local_3e8[48];
            v74 = *(uint16_u *)v73;
            if (v74 <= 15) {
                *(uint16_u *)v73 = v74 + 1;
                *(ptr_u *)(*(uint64_u *)&local_3e8[40] + ((uint64_t)v74 << 3)) = v10;
            }
        continue_b50:
            v6 = v6 + 1;
        } while (v6 < v2->f0x8_16);
    }
    v75 = *(ptr_u *)&local_3e8[48];
    if (*(uint16_u *)v75 != 0) {
        return;
    }
    v76 = v2->f0x14_32;
    if (v76 != 0) {
        sub_1440cee70(v76, a2, *(uint64_u *)&local_3e8[40], v75);
        if (*(uint16_u *)v75 != 0) {
            return;
        }
    }
    v77 = v2->f0x18_32;
    if (v77 != 0) {
        v78 = *(ptr_u *)&g_14ab7f988;
        v79 = sub_1400ff260(v78->f0x218_64, v78->f0x220_16, v77);
        if (v79 != 0) {
            v80 = *(ptr_u *)&local_3e8[40];
            *(uint16_u *)v75 = 1;
            *(uint64_u *)v80 = v79;
        }
    }
    return;
}
