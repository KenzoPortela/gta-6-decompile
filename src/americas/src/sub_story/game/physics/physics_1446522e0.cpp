#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1446522e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_1405c5f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_140935d20.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/camera/camera_140a516f0.h"
#include "americas/src/sub_story/game/task/ai_140ac2080.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/animation/animation_1413c53a0.h"
#include "americas/src/sub_story/game/task/ai_1413c5a70.h"
#include "americas/src/sub_story/game/text/text_1414bf9c0.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/animation/animation_141711a30.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/peds/peds_141c3ac40.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd8d50.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6dcc0.h"
#include "americas/src/sub_story/game/peds/peds_145dac6e0.h"
#include "americas/src/sub_story/game/camera/camera_145e6b2c0.h"

void sub_1446522e0(struct class_146660100 *a1)
{
    sub_141a71850(a1, (a1->f0x130_32 & 0x4000008) == 0x4000000 ? (uint32_t)(((uint64_t)((a1->f0xa87_8 & 0x20) == 0) << 2) + 12) : 6); return;
}

int8_t sub_144652310(struct class_146660100 *a1, struct s_144652310_1 *a2, struct s_144652310_2 *a3, uint8_t a4)
{
    uint64_t r15;
    struct s_14529f360_0 *v1;
    uint64_t v2, v20, v22, v26, v27, v35, v38, v39;
    struct s_144652310_32 *v3;
    struct s_144652310_33 *v4;
    uint32_t v5, v7, v8, v10, v11, v13, v14, v18, v19, v23, v24, v25, v30, v32, v34, v37;
    struct s_144652310_34 *v6;
    int32_t v9, v12;
    struct s_14529f360_0 *v15;
    struct s_144652310_35 *v16;
    struct s_144652310_36 *v17;
    struct s_144652310_37 *v21;
    struct s_144652310_38 *v28;
    uint8_t v29;
    struct s_140a516f0_1 *v31;
    struct s_144652310_39 *v33, *v36;
    struct s_1452e2b10_0 *v40;
    uint64_t local_198;
    uint8_t local_188[324];

    if ((a1->f0x134_8 & 4) != 0) {
        if (a1->f0x5c0_64 != 0) {
            v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
            if (__builtin_expect(!!(((v1 == NULL) | ((uint8_t)sub_1451565c0(a1->f0x980_32, a1->f0x998_32) ^ 1)) == 0), 0)) {
                v2 = sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2368)));
                if ((uint8_t)v2 != 0) {
                    a1->f0xa86_8 = a1->f0xa86_8 | 0x40;
                    return 1;
                }
            }
        }
    }
    if (a4 == 0) {
        return 0;
    }
    v3 = (struct s_144652310_32 *)a1->f0x8a0_64;
    v4 = (struct s_144652310_33 *)v3->f0x10_64;
    if (((v4 != NULL) & v3->f0x0_8) != 1 || (v4->f0xb9_8 & 4) == 0) {
        v5 = 0;
    } else {
        v6 = (struct s_144652310_34 *)sub_1450718b0(a2, 1);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            sub_14501bda0(v6->f0x308_64, v6->f0x2a45_8, local_188, v6->f0x2f20_16, v6->f0x2f22_8);
            v7 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_188))))), 0, 0.5f, v7) != 0) {
                v5 = 0;
                r15 = v7;
            } else {
                sub_141a71740(local_188, a2->f0x9c_32);
                v5 = sub_140ac2080(*(uint32_u *)local_188) == 0 ? (uint32_t)0 : 0xf53bd1df;
                r15 = v7;
            }
        }
    }
    if ((uint8_t)sub_1452cd3a0(a2->f0x9c_32) != 0 && a1->f0x3ac_8 == 1) {
        if (a1->f0x3ad_8 == 0) {
            v8 = a1->f0x3a4_32;
            v9 = *(uint32_u *)&g_14abbef40;
        } else {
            v10 = *(uint32_u *)&g_14abbef40;
            a1->f0x3a4_32 = v10;
            a1->f0x3ad_8 = 0;
            v8 = v10;
            v9 = v10;
        }
        if ((int32_t)(v8 + a1->f0x3a8_32) <= v9) {
            if (v5 == 0) {
                sub_141a71740(local_188, a2->f0x9c_32);
                v5 = sub_140ac2080(*(uint32_u *)local_188) == 0 ? (uint32_t)0 : 0xf53bd1df;
            }
        }
    }
    if (a1->f0x3a0_8 == 1) {
        if (a1->f0x3a1_8 == 0) {
            v11 = a1->f0x398_32;
            v12 = *(uint32_u *)&g_14abbef40;
        } else {
            v13 = *(uint32_u *)&g_14abbef40;
            a1->f0x398_32 = v13;
            a1->f0x3a1_8 = 0;
            v11 = v13;
            v12 = v13;
        }
        if ((int32_t)(v11 + a1->f0x39c_32) <= v12) {
            if (v5 != 0) goto L_b42;
            v14 = a2->f0x9c_32;
            v15 = (struct s_14529f360_0 *)sub_144dd79f0(v14);
            if (__builtin_expect(!!(((v15 == NULL) | ((uint8_t)sub_1451565c0(a1->f0x980_32, a1->f0x998_32) ^ 1)) == 0), 1)) {
                if ((uint8_t)sub_1407fb410(v15, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2368))) != 0) {
                    v16 = (struct s_144652310_35 *)sub_144d9f7c0(v14);
                    if (v16 != NULL) {
                        v17 = (struct s_144652310_36 *)v16->f0x2688_64;
                        if (((v17 != NULL) & ((v16->f0x2680_64 != 0) & (v16->f0x2678_64 != 0))) == 1) {
                            v18 = v17->f0x30_32;
                            if (v18 == 2 || v18 == 128) goto L_b34;
                        }
                    }
                    sub_141a71740(local_188, v14);
                    if (sub_140ac2080(*(uint32_u *)local_188) != 0) {
                        v5 = 0xf53bd1df;
                        goto L_b42;
                    }
                }
            }
        L_b34:
            v19 = a3->f0x60_32;
            v20 = (uint64_t)v19 & 0x1ffff;
            if (v20 != 0x1ffff) {
                v21 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
                if (v21 == NULL) {
                    v22 = 0;
                } else {
                    v23 = v21->f0x30_32;
                    v24 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                    v22 = (((v19 >> 22) ^ ((v24 >> 17) & 0x3ff)) | ((v24 & v23) ^ v23)) == 0 ? v21->f0x8_32 * (uint32_t)v20 + v21->f0x0_64 : 0;
                }
            } else {
                v22 = 0;
            }
            sub_144653220(((struct s_1404610f0_1 *)(local_188)), a2);
            v25 = *(uint32_u *)&local_188[276];
            if (((v25 != 0) & (*(uint32_u *)&local_188[272] != 0)) != 1) {
                r15 = 0;
            } else {
                r15 = ((uint64_t)(sub_1451f53e0(v25)));
            }
            v26 = sub_144653270(a1, r15, v22);
            *(uint64_u *)(a1->f0x8a0_64 + 168) = r15;
            sub_1451f5440(((struct s_1404610f0_1 *)(local_188)));
            if ((uint8_t)v26 != 0) {
                v5 = 0xf53bd1df;
                goto L_b42;
            }
            return 0;
        }
    }
    if (v5 == 0) {
        return 0;
    }
L_b42:
    sub_141a71740(local_188, a2->f0x9c_32);
    if (sub_140ac2080(*(uint32_u *)local_188) == 0) {
        return 0;
    }
    sub_141a71a10(((struct s_141a71a10_0 *)(local_188)), a2, a3);
    *(uint32_u *)&local_188[304] = (*(uint32_u *)&local_188[304] & 0xffffebff) | 0x400;
    *(uint32_u *)&local_188[320] = a1->f0x5b4_32;
    v27 = a1->f0x8a0_64 + 160;
    if (*(uint32_u *)v27 != 0) {
        *(uint8_t *)&local_188[312] = 1;
        *(uint32_u *)&local_188[316] = *(uint32_u *)v27;
    }
    v28 = (struct s_144652310_38 *)sub_141a72990(a1, ((struct s_141a72990_1 *)(local_188)));
    if (v28 == NULL) {
        v29 = 0;
    } else {
        v28->f0x1e0_32 = 4;
        v30 = v28->f0x28_32;
        if ((uint8_t)sub_1414bfbe0(v30, ((void *)(v28->f0x30_64))) != 0) {
            local_198 = 0;
            v31 = ((struct s_140a516f0_1 *)(((char *)((void *)v28)) + 48));
            goto L_b69;
        }
        v29 = v30 == 2;
    }
    v32 = a1->f0x8d8_32;
    if (v32 != 0) {
        v33 = (struct s_144652310_39 *)sub_141c3ac40(((struct s_140a516f0_0 *)(a1)), 3);
        if (v33 != NULL) {
            v33->f0x18_32 = 1;
            VCALL(v33, 3)(v33, local_188, v32);
            v34 = v33->f0x28_32;
            v35 = sub_1414bfbe0(v34, ((void *)(v33->f0x30_64)));
            if ((uint8_t)v35 != 0) {
                local_198 = 0;
                v31 = ((struct s_140a516f0_1 *)(((char *)((void *)v33)) + 48));
                goto L_b69;
            }
            v29 = (v34 == 2) | v29;
        }
    }
    v36 = (struct s_144652310_39 *)sub_141c3ac40(((struct s_140a516f0_0 *)(a1)), 1);
    if (v36 == NULL) {
        if ((v29 & 1) == 0) {
            a1->f0x135_8 = a1->f0x135_8 | 0x10;
            goto L_b59;
        }
        sub_1446522e0(a1);
    } else {
        v36->f0x18_32 = 1;
        VCALL(v36, 3)(v36, local_188, v5);
        v37 = v36->f0x28_32;
        if ((uint8_t)sub_1414bfbe0(v37, ((void *)(v36->f0x30_64))) != 0) {
            local_198 = 0;
            v31 = ((struct s_140a516f0_1 *)(((char *)((void *)v36)) + 48));
            goto L_b69;
        }
        if ((((v37 == 2) | v29) & 1) != 0) {
            sub_1446522e0(a1);
            a1->f0x135_8 = a1->f0x135_8 | 0x10;
            goto L_b59;
        }
    }
    a1->f0x135_8 = a1->f0x135_8 | 0x10;
    goto L_b59;
L_b69:
    sub_140a516f0(((struct s_140a516f0_0 *)(a1)), v31, a3, 1, local_198);
    v38 = sub_145b6dcc0(a1);
    sub_141a71850(a1, (uint32_t)v38);
L_b59:
    *(ptr_u *)&local_188[16] = (void *)&g_1466e4b68;
    *(uint32_u *)&local_188[268] = 0;
    v39 = *(uint64_u *)&local_188[272];
    if (v39 == 0) {
        v2 = (uint64_t)&g_1466e4b68;
    } else {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v39,   &v2);
    }
    *(uint32_u *)&local_188[264] = 0;
    *(uint64_u *)&local_188[272] = 0;
    v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_188[256]));
    if (v40 == NULL) {
        return 1;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1452e2b10)(v40, *(uint16_u *)&local_188[248],   &v2);
    return 1;
}

void sub_144652900(struct class_146660100 *a1, struct s_144652900_1 *a2, struct s_144652900_2 *a3)
{
    struct s_1405bd470_0 *v1;
    void *v2, *v36, *v39;
    uint32_t v3, v5, v7, v13, v17, v18;
    uint8_t v4;
    int32_t v6;
    uint128_t v8, v12, v20, v21, v22, v23, v24, v25, v27, v29, v30, v31;
    struct s_144652900_32 *v9;
    uint64_t v10, v14, v32, v33, v34, v37, v38, v43;
    struct s_144652900_33 *v11;
    struct s_144652900_34 *v15;
    struct s_140a51600_1 *v16;
    float v19, v26, v28;
    uint16_t v35;
    struct s_1450cb0e0_0 *v40;
    struct s_1450cb0e0_0 *v41;
    struct s_1450cb0e0_0 *v42;
    uint8_t local_8f8[16];
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint128_t local_8b8;
    uint128_t local_8a8;
    uint8_t local_898[20];
    uint8_t local_878[224];
    uint8_t local_6a8[20];
    uint8_t local_688[238];
    uint64_t local_4e8;
    uint8_t local_4e0[32];
    uint8_t local_408[864];

    v1 = (struct s_1405bd470_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1451565c0(a1->f0x980_32, a1->f0x998_32) == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 2368;
    if (__builtin_expect(!!((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v2))) != 0), 0)) {
        return;
    }
    v3 = (uint32_t)sub_141059680(v1, ((struct class_1461bf888 *)(v2)));
    if (v3 != 4) {
        v4 = 0;
    } else if (a1->f0x938_32 == 0) {
        v4 = 1;
    } else {
        v4 = a1->f0x93c_32 == 0;
    }
    if (a1->f0x37c_8 == 1) {
        if (a1->f0x37d_8 == 0) {
            v5 = a1->f0x374_32;
            v6 = *(uint32_u *)&g_14abbef40;
        } else {
            v7 = *(uint32_u *)&g_14abbef40;
            a1->f0x374_32 = v7;
            a1->f0x37d_8 = 0;
            v5 = v7;
            v6 = v7;
        }
        if ((~v4 & ((int32_t)(v5 + a1->f0x378_32) > v6)) != 0) {
            return;
        }
    }
    v8 = sub_141711a30(a1, a2, a3);
    v9 = (struct s_144652900_32 *)a1->f0x8a0_64;
    if (v9->f0x0_8 == 0) {
        v10 = 0;
        v11 = NULL;
    } else {
        v10 = v9->f0x18_64;
        v11 = (struct s_144652900_33 *)v9->f0x10_64;
    }
    if ((uint8_t)sub_1446531e0(a1, a2, (v4 ^ 1) & (v3 == 5)) == 0) {
        v12 = sub_1413c53a0(a1, a2, a3, 0, ((uint64_t)(v11)), v10);
    } else {
        v12 = sub_1413c56f0(a2->f0x9c_32, a3);
    }
    local_8d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_8d8, &local_8e8);
    v13 = a3->f0x60_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 != 0x1ffff) {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) {
            v16 = NULL;
        } else {
            v17 = v15->f0x30_32;
            v18 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            v16 = (struct s_140a51600_1 *)((((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0);
        }
    } else {
        v16 = NULL;
    }
    v19 = f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)sub_1437b6160(a2, v16, ((struct s_14189ae60_1 *)(v11)))));
    sub_141cd8d50(a1, local_898, a2, a3, v19, ((uint64_t)(v11)), 1);
    v20 = *(uint128_t *)local_898;
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
    v23 = local_8e8;
    v24 = v_fsub32x4(v22, v23);
    v25 = atan2f(as_f32((uint32_t)v23) - as_f32((uint32_t)v22), v_shuffle32x4(v24, v24, 1, 1, 3, 3));
    v26 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v25)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v27 = fmodf(v26 + as_f32((uint32_t)v25), 6.2831855f);
    v28 = as_f32((uint32_t)v27) - v26;
    v29 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v27, as_u32(v28), 0, 32));
    v30 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v25)), v25, v29), v29);
    if (__builtin_expect(!!(v3 != 2), 0)) {
        sub_1413c5a70(a1, ((struct s_14091a020_0 *)(local_8f8)), a2, a3);
        local_8a8 = 0;
        v31 = sub_145e6b2c0(a2, a3, &local_8a8);
        *(uint32_u *)(a1->f0x8a0_64 + 164) = v31;
        if (v11 == NULL || (v11->f0xb9_8 & 8) == 0) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_898))->ctor_5();
            v32 = (uint64_t)local_8f8;
        } else {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_898))->ctor_5();
            v32 = (uint64_t)&g_14a94ff78;
        }
        sub_140d498f0(v1, ((struct s_14040bfb0_1 *)(v32)), ((struct class_1461bf888 *)(local_898)));
        if (v4 == 0) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_898))->ctor_5();
            local_8c8 = v22;
            sub_1405bd470(v1, &local_8c8, 0, ((struct class_1461bf888 *)(local_898)));
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_898))->ctor_5();
            sub_145dac6e0(v1, v12, ((struct class_1461bf888 *)(local_898)));
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_408))->ctor_5();
            *(ptr_u *)local_898 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_878)));
            *(ptr_u *)local_898 = (void *)&g_1466e16d8;
            *(uint8_t *)&local_878[176] = 0;
            *(uint32_u *)&local_878[180] = 0x3f800000;
            *(uint8_t *)&local_878[192] = 0;
            *(uint64_u *)&local_878[208] = 0x3f3333333ecccccd;
            *(uint64_u *)&local_878[216] = 0x4234000041a00000;
            *(uint32_u *)&local_898[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_878)));
            v33 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_878[112] = 0;
            *(uint64_u *)&local_878[136] = v33;
            *(uint64_u *)&local_878[120] = 0;
            *(uint32_u *)&local_878[160] = 0xbf800000;
            *(uint32_u *)&local_878[152] = 0;
            *(uint8_t *)&local_878[176] = 0;
            *(uint8_t *)&local_878[192] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_898)), 1);
            sub_1411f2b40(((struct class_1466e16d8 *)(local_898)), v30);
            sub_1405bd7f0(v1, ((struct s_140003340_34 *)(local_898)), ((struct class_1461bf888 *)(local_408)));
        } else {
            local_8b8 = v22;
            ((struct class_1466e1680 *)((struct class_1466e1680 *)local_898))->ctor(((struct s_140007b80_0 *)(local_8f8)), &local_8b8);
            *(uint8_t *)&local_688[237] = 0;
            *(uint32_u *)&local_688[228] = v12;
            sub_1405c23b0(((struct s_1405c23b0_0 *)(local_898)), 0x6a878c70);
            *(uint64_u *)&local_4e0[24] = *(uint64_u *)&local_4e0[24] | 0x10000000000004;
            *(uint32_u *)&local_6a8[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_688)));
            v34 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_688[112] = 0;
            *(uint64_u *)&local_688[136] = v34;
            *(uint64_u *)&local_688[120] = 0;
            *(uint32_u *)&local_688[160] = 0xbf800000;
            *(uint32_u *)&local_688[152] = 0;
            *(uint8_t *)&local_688[176] = 0;
            *(uint8_t *)&local_688[192] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_6a8)), 1);
            sub_1411f2b40(((struct class_1466e16d8 *)(local_6a8)), v30);
            *(uint8_t *)&local_4e0[30] = *(uint8_t *)&local_4e0[30] | 0x80;
            *(uint32_u *)&local_688[224] = 0;
            ((struct class_14641c458 *)((struct class_14641c458 *)local_408))->ctor(((struct s_1403f7a80_1 *)(local_898)));
            sub_141711320(a1, v1, ((struct class_14641c458 *)(local_408)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_408))->dtor();
            *(ptr_u *)local_898 = (void *)&g_1466e1680;
            v35 = *(uint16_u *)&local_4e0[18];
            if (v35 != 0) {
                v36 = *(ptr_u *)&local_4e0[8];
                v37 = (uint32_t)v35 << 3;
                v38 = 0;
                do {
                    v39 = ((char *)(v36)) + v38;
                    v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)v39));
                    if (v40 != NULL) {
                        sub_1450cb0e0(v40, v39);
                    }
                    v38 = v38 + 8;
                    *(uint64_u *)v39 = 0;
                } while (v37 != v38);
                if (v36 != NULL) {
                    sub_144d9c130(((uint64_t)(v36)));
                }
            }
            v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_4e0));
            if (v41 != NULL) {
                sub_1450cb0e0(v41, local_4e0);
            }
            *(uint64_u *)local_4e0 = 0;
            v42 = (struct s_1450cb0e0_0 *)local_4e8;
            if (v42 != NULL) {
                sub_1450cb0e0(v42, &local_4e8);
            }
        }
    } else {
        *(ptr_u *)local_898 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_878)));
        *(ptr_u *)local_898 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_898[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_878)));
        v43 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_878[112] = 0;
        *(uint64_u *)&local_878[136] = v43;
        *(uint64_u *)&local_878[120] = 0;
        *(uint32_u *)&local_878[160] = 0xbf800000;
        *(uint32_u *)&local_878[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_898)), 0);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_898)), v30);
        sub_14087ac80(((struct class_1466e16d8 *)(local_898)), 0);
        sub_14125bcc0(((struct class_1466e16d8 *)(local_898)), 0.35f);
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_408))->ctor_5();
        sub_1405c5f30(v1, ((struct s_140003340_34 *)(local_898)), ((struct class_1461bf888 *)(local_408)));
    }
    return;
}

int8_t sub_144653060(uint8_t a1, struct s_144653060_1 *a2)
{
    struct s_144653060_32 *v1;
    struct s_144653060_33 *v2;
    struct s_144653060_34 *v3;
    struct s_144653060_35 *v4;
    void *v5;

    if ((((a1 & 0x40) == 0) & (a2 != NULL)) != 1) {
        return 0;
    }
    v1 = (struct s_144653060_32 *)sub_1452ce390(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144653060_33 *)v1->f0x28_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144653060_34 *)v2->f0x28_64;
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x118_16 != 0) {
        v4 = ((struct s_144653060_35 *)(*(ptr_u *)v3->f0x110_64));
        if (v4 != NULL && (*(uint32_u *)(v4->f0x10_64 + 28) & 0xfffffffe) == 2) {
            return 0;
        }
    }
    v5 = (void *)v3->f0x10_64;
    if (*(int8_t *)(((char *)(v5)) + 845) < 0) {
        return (*(uint8_t *)(((char *)(v5)) + 860) & 4) == 0;
    }
    return 0;
}

int32_t sub_1446530f0(struct s_140074070_0 *a1, struct s_1446530f0_1 *a2)
{
    struct s_1446530f0_32 *v1;
    struct s_1446530f0_33 *v2;
    uint32_t v3;
    uint8_t v4;
    struct s_1446530f0_34 *v5;
    uint64_t local_18;

    if (a1 == NULL) {
        return 0;
    }
    if (a2 == NULL) {
        a2 = (struct s_1446530f0_1 *)sub_1450718b0(a1, 1);
        if (a2 == NULL) {
            return 0;
        }
    }
    v1 = (struct s_1446530f0_32 *)sub_144edcc30(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1446530f0_33 *)v1->f0x10_64;
    v3 = v2->f0x348_32;
    if (__builtin_expect(!!(((uint8_t)v3 & 0x10) != 0), 1)) {
        v4 = 1;
    } else {
        v4 = (v2->f0x34c_8 & 0x20) >> 5;
    }
    if (v1->f0x118_16 != 0) {
        v5 = ((struct s_1446530f0_34 *)(*(ptr_u *)v1->f0x110_64));
        if (v5 != NULL && (*(uint32_u *)(v5->f0x10_64 + 28) & 0xfffffffe) == 2) {
            if (v4 == 0) goto L_14465318d;
            goto L_144653196;
        }
    }
    if (v4 == 0) {
        if (!((v3 >> 16) & 1)) {
            return 0;
        }
    L_14465318d:
        if ((int8_t)v2->f0x351_8 < 0) {
            return 0;
        }
    }
L_144653196:
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_18, a2->f0x2f34_16, a2->f0x2f36_8);
    if ((uint8_t)sub_1407ccb90(((struct s_140250010_38 *)(local_18))) != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_1446531e0(struct class_146660100 *a1, struct s_1417107e0_1 *a2, uint8_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v1 = 1;
        if (a1->f0x93c_32 != 0) {
            if (a1->f0x938_32 != 0) {
                v2 = sub_1417107e0(a1, a2);
                v1 = (a1->f0x938_32 == -1) & (uint8_t)v2;
            }
        }
    }
    return v1;
}

void sub_144653220(struct s_140acc3f0_1 *a1, struct s_144ee9d60_1 *a2)
{
    uint64_t local_538;

    sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_538)), a2);
    if (local_538 == 0) {
        sub_1451f5530(a1);
    } else {
        sub_140acc3f0(((struct s_140acc3f0_0 *)(&local_538)), a1, 0);
    }
    return;
}

int8_t sub_144653270(struct class_146660100 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14529f360_0 *v1;
    struct s_144653270_33 *v2;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint32_t)sub_141059680(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2368))) == 2) {
            return 0;
        }
    }
    if (((a2 != a3) | (a2 == 0)) != 0) {
        return 0;
    }
    v2 = (struct s_144653270_33 *)a1->f0x8a0_64;
    return v2->f0xa8_64 == a2;
}
