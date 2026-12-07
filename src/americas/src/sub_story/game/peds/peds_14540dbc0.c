#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14540dbc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140399380.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/system/system_1408c5130.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e44170.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a5a50.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14540e280.h"
#include "americas/src/sub_story/game/peds/peds_14540e2e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14540dbc0(struct s_14540dbc0_0 *a1)
{
    uint32_t v1, v5, v7, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v22, v33, v48, v49, v53, v56,
        v72, v74, v75;
    struct s_14540dbc0_34 *v2;
    struct s_14540dbc0_35 *v3;
    struct s_14540dbc0_36 *v4;
    void *v6, *v12, *v16, *v67;
    uint128_t v13, v17, v27, v29, v30, v31, v32, v34, v35, v36, v37, v47, v52, v70, v78, v81;
    uint64_t v23, v25, v54, v55, v62;
    uint8_t v24;
    struct s_14026e850_1 *v26;
    struct s_14540dbc0_33 *v28;
    float v38, v39, v40, v41, v44, v45, v50, v57, v59, v60, v61, v63, v64, v66, v68, v69, v71, v73, v76,
        v79, v80, v82;
    bool v42, v43, v58, v65;
    int32_t v46, v51;
    struct s_14540dbc0_39 *v77;
    uint64_t local_100;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;

    v1 = *(uint32_u *)(a1->f0x1160_64 + 156);
    v2 = (struct s_14540dbc0_34 *)sub_14515d910(v1);
    v3 = (struct s_14540dbc0_35 *)sub_144db7a10(v1);
    v4 = (struct s_14540dbc0_36 *)sub_144fe37f0(v1);
    v5 = v4->f0x30_32;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v7 = v5 - 1;
        v8 = *(uint32_u *)(*(uint64_u *)&g_146c3c930 + 104);
        v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = (v10 >> 16) ^ v10;
        v12 = (void *)v4->f0x38_64;
        v13 = (uint8_t)v11 & 0x7f;
        v14 = v11 >> 7;
        for (;;) {
            v15 = v14 & v7;
            v16 = v12 + (uint64_t)v15 * 144;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = (uint16_t)v18;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) != v8) goto continue_14540dcd1;
                    v21 = (v15 << 4) | v20;
                    if (v21 == -1) {
                        v6 = NULL;
                        goto break_b10;
                    }
                    v6 = *(ptr_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(v12 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3));
                    goto break_b10;
                continue_14540dcd1:
                    v22 = (v19 - 1) & v19;
                    v19 = v22;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                v6 = NULL;
                break;
            }
            v14 = v15 + 1;
        }
    }
break_b10:
    v23 = sub_1408c5240(v2, (uint32_t)(int16_t)a1->f0x11a0_16);
    if ((uint8_t)sub_14540e2e0(v2->f0x8_64, v2->f0x98_64, (uint32_t)v23) != 0) {
        *(uint128_t *)&a1->f0xab0_32 = 0;
        return;
    }
    if ((v3->f0x228_8 & 2) != 0) {
        *(uint128_t *)&a1->f0xab0_32 = 0;
        return;
    }
    v24 = a1->f0x13c_8;
    sub_14540e280(v1, a1->f0x11ae_16, &local_100);
    sub_14051b850(a1, local_e8);
    v25 = local_100;
    v26 = *(ptr_u *)(a1->f0x1160_64 + 56);
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v27);
    sub_14026e850(&local_d8, v26, v25, local_e8, (uint32_t)(uint16_t)v27 | 0x10000);
    sub_144e44170(v3->f0x8_64, &local_f8);
    v28 = (struct s_14540dbc0_33 *)a1->f0x1160_64;
    v29 = v_fsub32x4(local_d8, local_f8);
    v30 = v_fmul32x4(v29, *(uint128_u *)((void *)v28 + 64));
    v31 = v_fmul32x4(v29, *(uint128_u *)((void *)v28 + 80));
    v32 = sub_14518e0c0(a1);
    v33 = a1->f0xabc_32;
    if (v33 == 0) {
        v34 = v_shuffle32x4(v30, 0, 0, 1, 2, 7);
        v35 = v_shuffle32x4(v31, 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)) & 0x7fffffff);
        v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)) & 0x7fffffff);
        v40 = f32_fma(v39, 0.1f, v38 / (as_f32((uint32_t)v32) * 25.0f));
        v41 = f32_min_x86(1.0f, v40);
        v42 = v40 < 0.0f;
        v43 = v24 != 0;
        if (v43) {
            v44 = -290.0f;
        } else {
            v44 = -400.0f;
        }
        v45 = as_f32((uint32_t)~(int32_t)-(int32_t)v42 & as_u32(v41));
        v46 = f32_to_i32_trunc(v45 * v44);
        if (v43) {
            v47 = 0x3fa00000;
        } else {
            v47 = 0x40000000;
        }
        v48 = v46 + 500;
        v49 = v46 + 350;
        if (v43) {
            v50 = -260.0f;
        } else {
            v50 = -350.0f;
        }
        v51 = f32_to_i32_trunc(v45 * v50);
        v52 = (uint32_t)-(int32_t)(a1->f0x12d0_f32 < 1.0f);
        v53 = v43 ? v51 + 300 : v51 + 400;
        v54 = *(uint64_u *)&g_146df5b88;
        v55 = (uint64_t)(uint32_t)v54 * 0x5cdcfaa7 + (v54 >> 32);
        *(uint64_u *)&g_146df5b88 = v55;
        v56 = f32_to_i64_trunc((float)(int32_t)(f32_to_i32_trunc((float)(int32_t)((v43 ? v49 : v48) - v53) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v55 & 0x7fff)) + v53) / as_f32((uint32_t)v_select32x4(v52, v47, u128(0x3f8000003f800000, 0x3f8000003f800000))));
        a1->f0xabc_32 = v56;
        v57 = a1->f0xab8_f32;
        v58 = f32_unordered(v57, 0.0f);
        if (f32_lessgreater(v57, 0.0f) || v58) {
            v59 = 0.0f;
        } else {
            if (v43) {
                v60 = 0.03f;
            } else {
                v60 = 0.01f;
            }
            if (v43) {
                v61 = 0.01f;
            } else {
                v61 = 0.0f;
            }
            v62 = (uint64_t)(uint32_t)v55 * 0x5cdcfaa7 + (v55 >> 32);
            *(uint64_u *)&g_146df5b88 = v62;
            v59 = f32_fma(v45, v61, v60) * 3.051851e-5f * (float)(int32_t)((uint32_t)v62 & 0x7fff);
        }
        v63 = v38 / (as_f32((uint32_t)sub_14518e0c0(a1)) * 3.0f);
        v64 = f32_min_x86(1.0f, v63);
        v65 = v63 < 0.0f;
        v66 = *(float_u *)(*(uint64_u *)(a1->f0x1180_64 + 8) + 200);
        if (v6 != NULL) {
            v67 = v6 + ((uint64_t)v24 << 2);
            v68 = *(float_u *)(v67 + 40);
            v69 = f32_fma(f32_max_x86(0.0f, v38 + -25.0f), 0.06666667f, v39 * 0.025f);
            v66 = f32_fma(f32_max_x86(0.0f, as_f32((uint32_t)~(int32_t)-(int32_t)(v69 < 0.0f) & as_u32(f32_min_x86(1.0f, v69)))), *(float_u *)(v67 + 48) - v68, v68) * v66;
        }
        if (v43) {
            v70 = 0xbfa00000;
        } else {
            v70 = 0xc0200000;
        }
        v71 = a1->f0x1290_f32;
        a1->f0xab4_f32 = v57;
        a1->f0xab8_f32 = v59 * as_f32((uint32_t)v_select32x4(v52, v70, u128(0x3f8000003f800000, 0x3f8000003f800000))) * f32_min_x86(1.0f, v71 * 2.1276596f) * f32_max_x86(v66 * as_f32((uint32_t)~(int32_t)-(int32_t)v65 & as_u32(v64)), 0.0f);
        v72 = *(uint32_u *)&g_14abbef50;
        v73 = 0.0f;
    } else {
        v74 = *(uint32_u *)&g_14abbef50;
        v75 = v33 < v74 ? 0 : v33 - v74;
        a1->f0xabc_32 = v75;
        v72 = v74;
        v56 = v75;
        v73 = a1->f0xab0_f32;
    }
    v76 = (float)(int64_t)(uint64_t)v72 / (float)(int64_t)(uint64_t)v56 + v73;
    a1->f0xab0_32 = (uint32_t)~(int32_t)-(int32_t)(v76 < 0.0f) & as_u32(f32_min_x86(1.0f, v76));
    if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a01fe48);
        if (*(uint32_u *)&g_14a01fe48 == -1) {
            sub_140d993b0(&g_14a01fe50);
            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
            sub_1455db934(&g_14a01fe48);
        }
    }
    v77 = (struct s_14540dbc0_39 *)a1->f0x1188_64;
    if (v77 == NULL) {
        v77 = *(ptr_u *)&g_14a01fe40;
    }
    v78 = sub_1450a5a50(v77->f0xc_32, v77->f0x10_32);
    v79 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v78)), u128(0x40a6666640a66666, 0x40a6666640a66666), u128(0x4000000040000000, 0x4000000040000000))), *(float_u *)&g_14abbef4c, a1->f0xac0_f32);
    v80 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v79), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v81 = fmodf(v80 + v79, 6.2831855f);
    v82 = as_f32((uint32_t)v81) - v80;
    a1->f0xac0_32 = v_select32x4(insert128(v81, (uint32_t)-(int32_t)(v82 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v81, as_u32(v82), 0, 32));
    return;
}
