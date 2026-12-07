#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14484d240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_1404670d0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/system/system_140c9b750.h"
#include "americas/src/sub_story/game/task/ai_1412f9610.h"
#include "americas/src/sub_story/game/stats/stats_14211dc70.h"
#include "americas/src/sub_story/game/physics/physics_14211dcf0.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483e080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/network/network_144e98590.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14484d240(struct s_14484d240_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x34_32;
    v2 = (void *)a1 + 56;
    v3 = (uint64_t)v1 << 2;
    v4 = (void *)a1 + v3 + 56;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        while (*(uint32_u *)v2 != a2) {
            if (v3 == 4) {
                v2 = v4;
                break;
            }
            v2 = v2 + 4;
            v3 = v3 - 4;
        }
    }
    if (__builtin_expect(!!(v2 == v4 && v1 != a1->f0x30_32), 1)) {
        a1->f0x34_32 = v1 + 1;
        *(uint32_u *)v4 = a2;
    }
    return;
}

void sub_14484d280(struct s_14484d280_0 *a1, uint32_t a2)
{
    uint32_t v1, v7;
    void *v2, *v6, *v8;
    uint64_t v3, v4, v5;

    v1 = a1->f0x34_32;
    v2 = (void *)a1 + 56;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v3 = (uint64_t)v1 << 2;
        v4 = v3 - 4;
        v5 = 0;
        for (;;) {
            v6 = v2 + v5;
            if (*(uint32_u *)v6 == a2) break;
            v5 = v5 + 4;
            if (__builtin_expect(!!(v3 == v5), 1)) {
                return;
            }
        }
        for (; v4 != v5; v5 = v5 + 4) {
            v7 = *(uint32_u *)((void *)a1 + v5 + 60);
            if (__builtin_expect(!!(v7 != a2), 0)) {
                *(uint32_u *)v6 = v7;
                v6 = v6 + 4;
            }
        }
        v2 = v6;
    }
    v8 = (void *)a1 + ((uint64_t)v1 << 2) + 56;
    if (__builtin_expect(!!(v2 == v8), 1)) {
        return;
    }
    memmove(v2, v8, (a1->f0x34_32 - (uint64_t)v1) << 2);
    a1->f0x34_32 = a1->f0x34_32 - (uint32_t)(((uint64_t)v8 - (uint64_t)v2) >> 2);
    return;
}

void sub_14484d310(void)
{
    sub_14484d320(); return;
}

void sub_14484d320(void)
{
    int32_t v1, v2, v7, v11, v13, v14, v15, v16, v17, v19, v21, v23, v25;
    bool v3, v18, v22, v27, v31;
    void *v4;
    uint64_t v5, v6, v8, v9, v10, v12, v20;
    int64_t v24, v26, v28, v29, v30;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_149e540c0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e540c0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(uint32_u *)&g_149e537c4 == 0) {
                v4 = *(ptr_u *)&g_149e537c8;
            } else {
                v5 = 120;
                v6 = 0;
                do {
                    sub_140c9bb60(*(uint64_u *)&g_149e537c8 + v5, 0);
                    v7 = *(uint32_u *)&g_149e537c4;
                    v6 = v6 + 1;
                    v5 = v5 + 160;
                } while (v6 < v7);
                v4 = *(ptr_u *)&g_149e537c8;
                if (v7 != 0) {
                    v8 = ((uint64_t)v7 << 5) + ((uint64_t)v7 << 7);
                    v9 = 0;
                    do {
                        *(uint64_u *)(v4 + v9 + 48) = 16;
                        v9 = v9 + 160;
                    } while (v8 != v9);
                }
            }
            *(uint32_u *)&g_149e537c4 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            *(uint64_u *)&g_149e537c8 = 0;
            *(uint32_u *)&g_149e54094 = 0;
            *(uint32_u *)&g_149e537c0 = 0;
            v10 = *(uint64_u *)&g_149e54098;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v11 = *(uint32_u *)&g_149e54070;
            *(uint64_u *)&g_149e54098 = 0;
            *(uint32_u *)&g_149e54090 = 0;
            if (v11 == 0) {
                *(uint32_u *)&g_149e540a0 = 0;
                sub_140323580(&g_149e540c0); return;
            }
            if (__builtin_expect(!!(*(uint32_u *)&g_149e54074 == *(uint32_u *)&g_149e54078), 0)) {
                *(uint32_u *)&g_149e540a0 = 0;
                sub_140323580(&g_149e540c0); return;
            }
            v12 = v11;
            for (;;) {
                v13 = v12 - 1;
                do {
                    v14 = *(uint32_u *)&g_149e54074;
                    v15 = v14 + 1;
                    v16 = *(uint32_u *)(*(uint64_u *)&g_149e54080 + ((uint64_t)(v14 & v13) << 2));
                    if (v16 != v15) continue;
                    v17 = atomic_cas32((uint64_t)&g_149e54074, v14, v15);
                    v18 = v14 == v17;
                    v19 = v18 ? (uint64_t)v14 : (uint64_t)v17;
                    if (v18) {
                        *(uint32_u *)(*(uint64_u *)&g_149e54080 + ((uint64_t)(v19 & v13) << 2)) = v14 + (uint32_t)v12;
                        break;
                    }
                } while (v15 <= v16);
                if (*(uint32_u *)&g_149e54074 == *(uint32_u *)&g_149e54078) break;
                v12 = *(uint32_u *)&g_149e54070;
            }
            *(uint32_u *)&g_149e540a0 = 0;
            sub_140323580(&g_149e540c0); return;
        }
        v20 = v1;
        v21 = atomic_cas32((uint64_t)&g_149e540c0, v1, v1 + 256);
        v22 = v1 == v21;
        if (v1 != v21) {
            v1 = v22 ? v20 : (uint64_t)v21;
            continue;
        }
        v23 = ((uint32_t)*(uint64_u *)&g_149e540c8 >> 7) & 0xffffff;
        if (v23 != 0) {
            v24 = *(uint64_u *)&g_149e540c8;
            v25 = v23;
            for (;;) {
                if (__builtin_expect(!!(v24 < 4294967296), 0)) {
                    pause();
                    v24 = *(uint64_u *)&g_149e540c8;
                } else {
                    v26 = atomic_cas64((uint64_t)&g_149e540c8, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                    v27 = v24 == v26;
                    v28 = v27 ? v24 : v26;
                    if (v24 == v28) goto L_b17;
                    v24 = v28;
                }
                if (v25 == 1) break;
                v25 = v25 - 1;
            }
        }
        v29 = *(uint64_u *)&g_149e540c8;
        do {
            local_30 = v29;
            for (; v29 <= 4294967295; v29 = local_30) {
                if ((uint8_t)sub_140006180(&g_149e540c8, 1, &local_30) != 0) goto L_b17;
            }
            v30 = atomic_cas64((uint64_t)&g_149e540c8, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
            v31 = v29 == v30;
            v29 = v31 ? v29 : v30;
        } while (local_30 != (uint64_t)v29);
    L_b17:
        v1 = v20;
    }
}

void sub_14484d570(void *a1, uint32_t a2, uint128_t a3)
{
    uint32_t v1, v2, v3;
    uint128_t v4, v5, v6;

    v1 = *(uint32_u *)&g_149e540b0;
    v2 = *(uint32_u *)&g_149e540b4 * v1 - 1;
    v3 = v2 < a2 ? v2 : a2;
    v4 = *(uint64_u *)&g_149e540b8;
    v5 = v_fmuladd32x4(v4, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_umin32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0), insert128((uint128_t)(v3 % v1), v3 / v1, 32, 32))) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), (uint128_t)*(uint64_u *)&g_149e540a8);
    v6 = v_fadd32x4(v5, v4);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v5, v5, 0, 1, 6, 4), insert128(a3, as_u32(as_f32((uint32_t)a3) + -2.0f), 0, 32), 0, 1, 4, 3);
    *(uint128_t *)(a1 + 16) = v_shuffle32x4(v_shuffle32x4(v6, insert128(a3, as_u32(as_f32((uint32_t)a3) + 2.0f), 0, 32), 0, 1, 4, 3), v6, 0, 1, 2, 4);
    return;
}

void sub_14484d610(struct s_14484d610_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14484d610_33 *v1;
    uint64_t v2, v3, v6, v10, v11, v25, v26, v27, v39, v40, v48, v50;
    struct s_14484d610_36 *v4;
    struct s_14484d610_34 *v5;
    uint16_t v7, v8, v30;
    uint32_t v9, v14, v20, v21, v22, v23, v29, v31, v49, v58;
    void *v12, *v16, *v24, *v32;
    struct s_1404670d0_3 *v13;
    struct s_14484d610_37 *v15;
    v256_t v17;
    uint128_t v18, v19, v28, v33, v34, v35, v36, v38, v41, v42, v43, v44, v45, v46, v47, v51, v52, v53,
        v54, v55, v56;
    bool v37;
    uint32_t v57;
    uint8_t local_1bd8[48];
    uint8_t local_1ba8[64];
    uint8_t local_1b60[8];
    uint8_t local_1858[8];
    uint8_t local_1848[6152];

    __chkstk();
    v1 = (struct s_14484d610_33 *)a6;
    v2 = *(uint64_u *)(*(uint64_u *)a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 6) + 32);
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v4 = *(ptr_u *)(v5->f0x8_64 + 32);
            if (v4 != NULL) {
                v6 = v2 >> 32;
                if ((uint16_t)(v2 >> 32) != 0xfffe && v4->f0x10_8 == 6) {
                    v7 = (uint16_t)sub_1403dc2f0(v5, v6);
                    if (v7 == 0xffff) {
                        v4 = NULL;
                    } else if (v7 >= v4->f0x9a_16) {
                        v4 = NULL;
                    } else {
                        v4 = *(ptr_u *)(v4->f0x70_64 + ((uint64_t)v7 << 3));
                    }
                }
            }
        }
    }
    v8 = *(uint16_u *)(*(uint64_u *)a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 6) + 38);
    v9 = v1->f0x4_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 4;
        v11 = 0;
        do {
            v12 = (void *)v1 + v11;
            if (*(uint16_u *)(v12 + 16) == v8 && *(uint64_u *)(v12 + 8) == (uint64_t)v4) {
                return;
            }
            v11 = v11 + 16;
        } while (v10 != v11);
    }
    v13 = (struct s_1404670d0_3 *)a5;
    *(uint32_u *)&local_1bd8[44] = a3;
    *(uint64_u *)local_1b60 = 384;
    sub_1404670d0(v4, local_1b60, v8, v13);
    v14 = *(uint32_u *)&local_1b60[4];
    if (v14 == 0) {
        return;
    }
    v15 = *(ptr_u *)&g_14abbf348;
    *(uint64_u *)local_1858 = 384;
    v16 = *(ptr_u *)(v15->f0x28_64 + ((uint32_t)*(uint16_u *)(*(uint64_u *)a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 6) + 32) << 4));
    v17 = *(v256_u *)(v16 + 80);
    *(v256_u *)&local_1ba8[16] = *(v256_u *)(v16 + 96);
    *(v256_u *)local_1ba8 = v17;
    v18 = *(uint128_t *)(v16 + 128);
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_1ba8[48] = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
    sub_14484ebc0(v4, local_1ba8, local_1858, local_1b60);
    v20 = *(uint32_u *)&local_1858[4];
    if (v20 == 0) {
        v21 = 0xffffffff;
    } else {
        v22 = v1->f0x0_32;
        v23 = v1->f0x4_32;
        if (v23 != v22) {
            v24 = (void *)v1 + 8;
            v25 = v23;
            v26 = 0;
            v27 = (uint64_t)local_1848;
            v28 = 0;
            v21 = 0xffffffff;
            do {
                if ((uint32_t)v25 == v22) {
                    v29 = v22;
                } else {
                    v30 = *(uint16_u *)(local_1bd8 + (v26 << 1) + 128);
                    v31 = v25 + 1;
                    v1->f0x4_32 = v31;
                    v32 = v24 + ((uint64_t)(uint32_t)v25 << 4);
                    *(ptr_u *)v32 = v4;
                    *(uint16_u *)(v32 + 8) = v30;
                    v29 = v31;
                }
                v33 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v27);
                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = (v_fcmp_uge32x4(v28, v36) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                v21 = v37 ? (uint32_t)v26 : v21;
                if (v37) {
                    v28 = v36;
                }
                v26 = v26 + 1;
                v25 = v29;
                v27 = v27 + 16;
            } while (v20 != v26);
        } else {
            v38 = *(uint128_t *)a2;
            v39 = (uint64_t)local_1848;
            v21 = 0xffffffff;
            v40 = 0;
            v41 = 0;
            do {
                v42 = v_fsub32x4(v38, *(uint128_u *)v39);
                v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = v_fcmp_uge32x4(v41, v45) & u128(0x8000000080000000, 0x8000000080000000);
                v21 = v46 != 0 ? v21 : (uint32_t)v40;
                if (v46 == 0) {
                    v41 = v45;
                }
                v40 = v40 + 1;
                v39 = v39 + 16;
            } while (v20 != v40);
        }
    }
    v47 = *(uint128_t *)(local_1bd8 + ((uint64_t)v21 << 4) + 912);
    v48 = (uint64_t)local_1848;
    v49 = 0xffffffff;
    v50 = 0;
    v51 = 0;
    do {
        v52 = v_fsub32x4(v47, *(uint128_u *)v48);
        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = v_fcmp_uge32x4(v51, v55) & u128(0x8000000080000000, 0x8000000080000000);
        v57 = v56 != 0 ? v49 : (uint32_t)v50;
        if (__builtin_expect(!!(v56 == 0), 0)) {
            v51 = v55;
        }
        v50 = v50 + 1;
        v48 = v48 + 16;
        v49 = v57;
    } while (v14 != v50);
    if (v57 < 0) {
        return;
    }
    *(uint32_u *)&local_1ba8[32] = 0;
    *(uint128_t *)local_1ba8 = v47;
    v58 = *(uint32_u *)&local_1bd8[44];
    *(uint128_t *)&local_1ba8[16] = *(uint128_t *)(local_1848 + ((uint64_t)(uint32_t)v57 << 4));
    *(uint8_t *)&local_1ba8[36] = a4 & 0x3f;
    sub_14484e470(local_1ba8, v58);
    return;
}

void sub_14484d960(struct s_14484d960_0 *a1, uint32_t a2, uint8_t a3, struct s_1404670d0_3 *a4, uint64_t a5)
{
    uint128_t xmm10;
    uint128_t xmm6;
    struct s_14484d960_33 *v1;
    uint64_t v2, v3, v6, v10, v11, v16, v25, v35, v41, v73, v85, v106, v107, v113, v126, v151, v153, v156;
    struct s_14484d960_36 *v4;
    struct s_14484d960_34 *v5;
    uint16_t v7, v8, v37, v109;
    uint32_t v9, v14, v33, v45, v47, v50, v105, v108, v110, v112;
    void *v12, *v15, *v17, *v24, *v26, *v28, *v30, *v31, *v38, *v42, *v44, *v46, *v51, *v111, *v114, *v117,
        *v122, *v129, *v132, *v136, *v137, *v138, *v141;
    uint128_t v13, v18, v19, v20, v21, v22, v23, v27, v29, v34, v36, v39, v40, v43, v53, v55, v58, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v115, v116, v120, v121, v125, v127, v128, v130, v131, v133, v140, v143, v144, v145,
        v146, v150, v152, v154, v155, v157, v158, v159, v160, v161, v162, v163, v164, v165;
    double v32, v52, v54, v56, v57, v118, v119, v123, v124, v134, v135, v139, v142, v147;
    int16_t v48, v49;
    v256_t v59, v60, v148, v149;
    uint8_t v104;
    uint8_t local_488[96];
    uint8_t local_428[37];
    uint8_t local_3f0[10];

    v1 = (struct s_14484d960_33 *)a5;
    v2 = *(uint64_u *)(*(uint64_u *)a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 6) + 32);
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v4 = *(ptr_u *)(v5->f0x8_64 + 32);
            if (v4 != NULL) {
                v6 = v2 >> 32;
                if ((uint16_t)(v2 >> 32) != 0xfffe && v4->f0x10_8 == 6) {
                    v7 = (uint16_t)sub_1403dc2f0(v5, v6);
                    if (v7 == 0xffff) {
                        v4 = NULL;
                    } else if (v7 >= v4->f0x9a_16) {
                        v4 = NULL;
                    } else {
                        v4 = *(ptr_u *)(v4->f0x70_64 + ((uint64_t)v7 << 3));
                    }
                }
            }
        }
    }
    v8 = *(uint16_u *)(*(uint64_u *)a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 6) + 38);
    v9 = v1->f0x4_32;
    if (__builtin_expect(!!(v9 != 0), 1)) {
        v10 = (uint64_t)v9 << 4;
        v11 = 0;
        do {
            v12 = (void *)v1 + v11;
            if (__builtin_expect(!!(*(uint16_u *)(v12 + 16) == v8 && *(uint64_u *)(v12 + 8) == (uint64_t)v4), 1)) {
                return;
            }
            v11 = v11 + 16;
        } while (v10 != v11);
    }
    *(uint64_u *)local_3f0 = 384;
    ((void (*)(FD_ANYARGS))sub_1404670d0)(v4, local_3f0, v8, a4,   &v13);
    v14 = *(uint32_u *)&local_3f0[4];
    if (v14 == 0) {
        return;
    }
    v15 = (void *)v1 + 8;
    v16 = v4->f0x88_64 + ((uint32_t)*(uint16_u *)&local_3f0[8] << 4);
    v17 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)(*(uint64_u *)a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 6) + 32) << 4));
    v18 = *(uint128_t *)(v17 + 128);
    v19 = *(uint128_t *)(v17 + 80);
    v20 = *(uint128_t *)(v17 + 96);
    v21 = *(uint128_t *)(v17 + 112);
    *(uint32_u *)&local_428[32] = 0;
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v18);
    *(v256_u *)local_428 = v256(0, 0, 0, 0);
    v24 = (void *)(v16 + 3);
    if (!((*(uint8_t *)v24 & 7) == 0)) {
        v105 = v1->f0x0_32;
        v106 = v1->f0x4_32;
        v107 = 0;
        do {
            if ((uint32_t)v106 == v105) {
                v108 = v105;
            } else {
                v109 = *(uint16_u *)(local_488 + (v107 << 1) + 160);
                v110 = v106 + 1;
                v1->f0x4_32 = v110;
                v111 = v15 + ((uint64_t)(uint32_t)v106 << 4);
                *(ptr_u *)v111 = v4;
                *(uint16_u *)(v111 + 8) = v109;
                v108 = v110;
            }
            v107 = v107 + 1;
            v106 = v108;
        } while (v14 != v107);
        v112 = (uint32_t)*(uint8_t *)v24 & 7;
        if (__builtin_expect(!!(v112 == 4), 0)) {
            v113 = *(uint16_u *)v16;
            v114 = (void *)v4->f0xb0_64;
            v115 = *(uint128_t *)((void *)v4 + 144);
            v116 = *(uint128_t *)((void *)v4 + 160);
            v117 = v114 + v113 * 6;
            v118 = (double)as_f32((uint32_t)v115);
            v119 = (double)as_f32((uint32_t)v116);
            v120 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v115, v115, 1, 2, 6, 7));
            v121 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v116, v116, 1, 2, 6, 7));
            v122 = v114 + (uint64_t)*(uint16_u *)(v16 + 8) * 6;
            v123 = f64_fma(v118, (double)(int32_t)*(int16_u *)v117, v119);
            v124 = f64_fma(v118, (double)(int32_t)*(int16_u *)v122, v119);
            v125 = v_fconvert64to32x2(v_fmuladd64x2(v120, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v117 + 2))), v121));
            v126 = v_fconvert64to32x2(v_fmuladd64x2(v120, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v122 + 2))), v121));
            v127 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(insert128(insert128(insert128(__clobbered_xmm5, as_u64(v124), 0, 64), as_u32((float)v124), 0, 32), v126, 64, 64), (uint128_t)v126, 0, 2, 5, 7), v_shuffle32x4(v_shuffle64x2(insert128(insert128(v13, as_u64(v123), 0, 64), as_u32((float)v123), 0, 32), v125, 0, 2), v125, 0, 2, 5, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v128 = (uint32_t)v127;
            v129 = (void *)(v16 + 4);
            v103 = *(uint32_u *)v129;
            *(uint128_t *)local_428 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v127, v127, 2, 2, 6, 6), v21, v_fmuladd32x4(v_shuffle32x4(v127, v127, 1, 1, 5, 5), v20, v_fmuladd32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v19, v23))), (uint128_t)*(uint32_u *)v129, 0, 1, 2, 4);
            v104 = 64;
        } else {
            if (v112 != 3) {
                return;
            }
            v130 = *(uint128_t *)((void *)v4 + 144);
            v131 = *(uint128_t *)((void *)v4 + 160);
            v132 = (void *)v4->f0xb0_64;
            v133 = v_mul32x4(v_zext16to32x4(*(uint64_u *)(v16 + 4)), u128(0x600000006, 0x600000006));
            v134 = (double)as_f32((uint32_t)v130);
            v135 = (double)as_f32((uint32_t)v131);
            v136 = v132 + (uint32_t)(v133 >> 32);
            v137 = v132 + (uint32_t)v133;
            v138 = v132 + (uint32_t)(v133 >> 64);
            v139 = f64_fma(v134, (double)(int32_t)*(int16_u *)v136, v135);
            v140 = insert128(insert128(__clobbered_xmm5, as_u64(v139), 0, 64), as_u32((float)v139), 0, 32);
            v141 = v132 + (uint32_t)(v133 >> 96);
            v142 = f64_fma(v134, (double)(int32_t)*(int16_u *)v138, v135);
            v143 = insert128(insert128(__clobbered_xmm5, as_u64(v142), 0, 64), as_u32((float)v142), 0, 32);
            v144 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v130, v130, 1, 2, 6, 7));
            v145 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v131, v131, 1, 2, 6, 7));
            v146 = insert128((uint128_t)*(uint32_u *)v137, *(uint16_u *)(v137 + 4), 32, 16);
            v147 = f64_fma(v134, (double)(int32_t)*(int16_u *)v141, v135);
            v148 = v_shuffle64x4(v_shuffle64x4(zext256_128(v144), zext256_128(v144), 0, 0, 1, 3), zext256_128(insert128(v130, as_u64(v134), 0, 64)), 4, 1, 2, 3);
            v149 = v_shuffle64x4(v_shuffle64x4(zext256_128(v145), zext256_128(v145), 0, 0, 1, 3), zext256_128(insert128(v131, as_u64(v135), 0, 64)), 4, 1, 2, 3);
            v150 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v146, v146, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v148, v148, 0, 1, 2, 0), v_shuffle64x4(v149, v149, 0, 1, 2, 0)));
            v151 = v_fconvert64to32x2(v_fmuladd64x2(v144, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v136 + 2))), v145));
            v152 = v_shuffle32x4(v_shuffle32x4(insert128(v140, v151, 64, 64), (uint128_t)v151, 0, 2, 5, 7), v140, 0, 1, 2, 4);
            v153 = v_fconvert64to32x2(v_fmuladd64x2(v144, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v138 + 2))), v145));
            v154 = v_shuffle32x4(v_shuffle32x4(insert128(v143, v153, 64, 64), (uint128_t)v153, 0, 2, 5, 7), v143, 0, 1, 2, 4);
            v155 = insert128(insert128(xmm6, as_u64(v147), 0, 64), as_u32((float)v147), 0, 32);
            v156 = v_fconvert64to32x2(v_fmuladd64x2(v144, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v141 + 2))), v145));
            v157 = v_shuffle32x4(v_shuffle32x4(insert128(v155, v156, 64, 64), (uint128_t)v156, 0, 2, 5, 7), v155, 0, 1, 2, 4);
            v158 = v_fmin_x86_32x4(v157, v_fmin_x86_32x4(v154, v_fmin_x86_32x4(v152, v_fmin_x86_32x4(v150, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)))));
            v159 = v_fmax_x86_32x4(v157, v_fmax_x86_32x4(v154, v_fmax_x86_32x4(v152, v_fmax_x86_32x4(v150, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)))));
            v160 = v_fmul32x4(v_fadd32x4(v159, v158), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v161 = v_fmul32x4(v_fsub32x4(v159, v158), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v162 = (uint32_t)v160;
            v163 = (uint32_t)v161;
            v164 = v_fmuladd32x4(v21, v_shuffle32x4(v160, v160, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v160, v160, 1, 1, 5, 5), v_fmuladd32x4(v19, v_shuffle32x4(v162, v162, 0, 0, 0, 0), v23)));
            v165 = v_fmuladd32x4(v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v161, v161, 2, 2, 6, 6), v_fmuladd32x4(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v161, v161, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            *(uint128_t *)local_428 = v_fsub32x4(v164, v165);
            v104 = 128;
            v103 = v_fadd32x4(v164, v165);
        }
    } else {
        v25 = *(uint16_u *)(v16 + 4);
        v26 = (void *)v4 + 144;
        v27 = *(uint128_t *)v26;
        v28 = (void *)v4 + 160;
        v29 = *(uint128_t *)v28;
        v30 = (void *)v4->f0xb0_64;
        *(uint128_t *)&local_488[48] = v19;
        *(uint128_t *)&local_488[32] = v23;
        *(uint128_t *)&local_488[64] = v21;
        *(uint128_t *)&local_488[80] = v20;
        v31 = v30 + v25 * 6;
        v32 = f64_fma((double)(int32_t)*(int16_u *)v31, (double)as_f32((uint32_t)v27), (double)as_f32((uint32_t)v29));
        v33 = v1->f0x0_32;
        v34 = v_shuffle32x4(v_shuffle32x4(insert128(insert128(v29, as_u64(v32), 0, 64), as_u32((float)v32), 0, 32), u128(0x3dcccccd00000000, 0x0), 0, 1, 6, 7), (uint128_t)v_fconvert64to32x2(v_fmuladd64x2(v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v31 + 2))), v_fconvert32to64x2((uint64_t)v_shuffle32x4(v27, v27, 1, 2, 6, 7)), v_fconvert32to64x2((uint64_t)v_shuffle32x4(v29, v29, 1, 2, 6, 7)))), 0, 3, 4, 5);
        v35 = 0;
        v36 = v_shuffle32x4(v34, v34, 0, 2, 7, 5);
        do {
            v37 = *(uint16_u *)(local_488 + (v35 << 1) + 160);
            v38 = (void *)v4->f0xb0_64;
            v39 = *(uint128_t *)v26;
            v40 = *(uint128_t *)v28;
            v41 = v4->f0x88_64 + ((uint32_t)v37 << 4);
            v42 = v38 + (uint64_t)*(uint16_u *)(v41 + 4) * 6;
            v43 = insert128((uint128_t)*(uint32_u *)v42, *(uint16_u *)(v42 + 4), 32, 16);
            v44 = v38 + (uint64_t)*(uint16_u *)(v41 + 6) * 6;
            v45 = *(uint32_u *)(v44 + 2);
            v46 = v38 + (uint64_t)*(uint16_u *)(v41 + 8) * 6;
            v47 = *(uint32_u *)(v46 + 2);
            v48 = *(uint16_u *)v46;
            v49 = *(uint16_u *)v44;
            v50 = v1->f0x4_32;
            if (v50 != v33) {
                v1->f0x4_32 = v50 + 1;
                v51 = v15 + ((uint64_t)v50 << 4);
                *(ptr_u *)v51 = v4;
                *(uint16_u *)(v51 + 8) = v37;
            }
            v52 = (double)as_f32((uint32_t)v39);
            v35 = v35 + 1;
            v53 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v39, v39, 1, 2, 6, 7));
            v54 = (double)as_f32((uint32_t)v40);
            v55 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v40, v40, 1, 2, 6, 7));
            v56 = f64_fma(v52, (double)(int32_t)v49, v54);
            v57 = f64_fma(v52, (double)(int32_t)v48, v54);
            v58 = insert128(xmm10, as_u64(v57), 0, 64);
            v59 = v_shuffle64x4(v_shuffle64x4(zext256_128(v53), zext256_128(v53), 0, 0, 1, 3), zext256_128(insert128(v39, as_u64(v52), 0, 64)), 4, 1, 2, 3);
            v60 = v_shuffle64x4(v_shuffle64x4(zext256_128(v55), zext256_128(v55), 0, 0, 1, 3), zext256_128(insert128(v40, as_u64(v54), 0, 64)), 4, 1, 2, 3);
            v61 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v43, v43, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v59, v59, 0, 1, 2, 0), v_shuffle64x4(v60, v60, 0, 1, 2, 0)));
            v62 = v_fsub32x4(v36, v61);
            v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = rsqrtps(v65);
            v67 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v65);
            v68 = rcpps(v67);
            v69 = insert128(insert128(xmm10, as_u64(v56), 0, 64), as_u32((float)v56), 0, 32);
            v70 = v_fmul32x4(v_fadd32x4(v36, v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v62), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v67, v68, u128(0xbf800000bf800000, 0xbf800000bf800000)), v68, v_fneg32x4(v68)), v_shuffle32x4(v36, v36, 3, 3, 7, 7)), v61), v67, 0, 1, 2, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v71 = v_fcmp_olt32x4(v70, v36);
            v72 = v_select32x4(v_shuffle32x4(v71, v71, 3, 3, 7, 7), v36, v70);
            v73 = v_fconvert64to32x2(v_fmuladd64x2(v53, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)v45)), v55));
            v74 = v_shuffle32x4(v_shuffle32x4(insert128(v69, v73, 64, 64), (uint128_t)v73, 0, 2, 5, 7), v69, 0, 1, 2, 4);
            v75 = v_fsub32x4(v72, v74);
            v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = rsqrtps(v78);
            v80 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v78);
            v81 = rcpps(v80);
            v82 = v_fmul32x4(v_fadd32x4(v72, v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v75), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v80, v81, u128(0xbf800000bf800000, 0xbf800000bf800000)), v81, v_fneg32x4(v81)), v_shuffle32x4(v72, v72, 3, 3, 7, 7)), v74), v80, 0, 1, 2, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v83 = v_fcmp_olt32x4(v82, v72);
            v84 = v_select32x4(v_shuffle32x4(v83, v83, 3, 3, 7, 7), v72, v82);
            v85 = v_fconvert64to32x2(v_fmuladd64x2(v53, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)v47)), v55));
            v86 = insert128(v58, as_u32((float)v57), 0, 32);
            v87 = v_shuffle32x4(v_shuffle32x4(insert128(v86, v85, 64, 64), (uint128_t)v85, 0, 2, 5, 7), v86, 0, 1, 2, 4);
            v88 = v_fsub32x4(v84, v87);
            v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
            v92 = rsqrtps(v91);
            v93 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v91) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v91);
            v94 = rcpps(v93);
            v95 = v_fmul32x4(v_fadd32x4(v84, v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v88), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v93, v94, u128(0xbf800000bf800000, 0xbf800000bf800000)), v94, v_fneg32x4(v94)), v_shuffle32x4(v84, v84, 3, 3, 7, 7)), v87), v93, 0, 1, 2, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v96 = v_fcmp_olt32x4(v95, v84);
            v36 = v_select32x4(v_shuffle32x4(v96, v96, 3, 3, 7, 7), v84, v95);
            xmm10 = v58;
        } while (v14 != v35);
        v97 = *(uint128_t *)&local_488[80];
        v98 = *(uint128_t *)&local_488[64];
        v99 = *(uint128_t *)&local_488[48];
        v100 = *(uint128_t *)&local_488[32];
        if (as_f32((uint32_t)v_shuffle32x4(v36, v36, 3, 3, 7, 7)) > 2.0f) {
            return;
        }
        v101 = (uint32_t)v36;
        v102 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v98, v_fmuladd32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v97, v_fmuladd32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v99, v100))), v36, 0, 1, 2, 7);
        *(uint128_t *)local_428 = v102;
        v103 = v_shuffle32x4(v102, v36, 7, -1, -1, -1);
        v104 = 64;
    }
    *(uint128_t *)&local_428[16] = v103;
    *(uint8_t *)&local_428[36] = (a3 & 0x3f) | v104;
    sub_14484e470(local_428, a2);
    return;
}

void sub_14484e330(struct s_14484e330_0 *a1, uint32_t a2, struct s_14484e330_2 *a3)
{
    uint32_t v1, v19;
    uint64_t v2, v3;
    void *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t local_68[37];

    if (a1 == NULL) {
        return;
    }
    v1 = a3->f0x4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            if (*(uint64_u *)((void *)a3 + v3 + 8) == (uint64_t)a1) {
                return;
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    v4 = (void *)a1->f0x20_64;
    v5 = *(uint128_t *)(v4 + 48);
    v6 = *(uint128_t *)(v4 + 64);
    v7 = v_fmul32x4(v_fsub32x4(v6, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (as_f32((uint32_t)v7) > as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3))) {
        v8 = v_shuffle32x4(v6, v_fsub32x4(v6, v7), 0, 5, 2, 3);
        v9 = v_shuffle32x4(v5, v_fadd32x4(v7, v5), 0, 5, 2, 3);
    } else {
        v8 = insert128(v6, as_u32(as_f32((uint32_t)v6) - as_f32((uint32_t)v7)), 0, 32);
        v9 = insert128(v5, as_u32(as_f32((uint32_t)v5) + as_f32((uint32_t)v7)), 0, 32);
    }
    v10 = *(uint128_t *)((void *)a1 + 112);
    v11 = *(uint128_t *)((void *)a1 + 64);
    v12 = *(uint128_t *)((void *)a1 + 80);
    v13 = *(uint128_t *)((void *)a1 + 96);
    v14 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
    *(uint32_u *)&local_68[32] = 0;
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v10);
    v17 = (uint32_t)v9;
    v18 = (uint32_t)v8;
    *(uint128_t *)local_68 = v_fmuladd32x4(v14, v13, v_fmuladd32x4(v12, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmuladd32x4(v11, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16)));
    *(uint128_t *)&local_68[16] = v_fmuladd32x4(v14, v13, v_fmuladd32x4(v12, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v11, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v16)));
    *(uint8_t *)&local_68[36] = 8;
    sub_14484e470(local_68, a2);
    v19 = a3->f0x4_32;
    a3->f0x4_32 = v19 + 1;
    *(ptr_u *)((void *)a3 + ((uint64_t)v19 << 3) + 8) = a1;
    return;
}

void sub_14484e470(struct s_14484e470_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v11, v12, v48, v51, v53, v67, v69, v71;
    uint64_t v3, v15, v19, v47, v56;
    bool v6, v68, v73, v77;
    uint8_t v7, v20, v21, v22, v23, v54;
    struct s_14484e470_0 *v8, *v10, *v13, *v14;
    uint128_t v9, v16, v17, v18, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v44, v45, v46, v52, v57, v58, v59;
    void *v43, *v49, *v60;
    v256_t v50;
    struct s_14484e470_32 *v55;
    struct s_14484e470_33 *v61;
    struct s_144dd3390_0 *v62;
    struct s_14484e470_34 *v63;
    struct s_144dd33e0_1 *v64;
    float v65, v66;
    int64_t v70, v72, v74, v75, v76;
    uint8_t local_158[32];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a2;
    v2 = *(uint32_u *)&g_149e540c0;
    for (;;) {
        v3 = v2;
        if ((v2 & 0x10000ff) == 0) {
            v4 = v2 | 0x1000000;
            v5 = atomic_cas32((uint64_t)&g_149e540c0, v2, v4);
            v6 = v2 == v5;
            if (v2 != v5) {
                v2 = v6 ? v3 : (uint64_t)v5;
                continue;
            }
            v7 = a1->f0x24_8;
            if (v7 < 64) {
                v8 = (struct s_14484e470_0 *)(uint64_t)v4;
                v9 = 0;
            } else {
                sub_1404f0530(a1, &local_88);
                sub_144e98590(a1, &local_98);
                v8 = a1;
                v9 = v_shuffle32x4(local_98, local_88, 0, 1, 2, 7);
            }
            v10 = *(ptr_u *)&g_149e537c8;
            v11 = *(uint32_u *)&g_149e537c4;
            if (v11 == 0) {
                v12 = 0;
                v13 = v10;
            } else {
                *(ptr_u *)&local_158[16] = v10;
                v14 = (void *)v10 + (uint64_t)v11 * 160;
                if ((v7 & 0xc0) != 64) {
                    *(uint32_u *)&local_158[28] = a2;
                    v15 = ((uint64_t)v11 << 5) + ((uint64_t)v11 << 7);
                    for (;;) {
                        if (((v10->f0x24_8 ^ v7) & 0x3f) == 0) {
                            sub_144e98590(a1, &local_128);
                            sub_144e98590(v10, &local_138);
                            v16 = v_fsub32x4(local_138, local_128);
                            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), u128(0x3e8000003e800000, 0x3e8000003e800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                        }
                        if (__builtin_expect(!!(v15 == 160), 1)) {
                            v10 = v14;
                            break;
                        }
                        v10 = (void *)v10 + 160;
                        v15 = v15 - 160;
                    }
                    v1 = *(uint32_u *)&local_158[28];
                } else {
                    v19 = ((uint64_t)v11 << 5) + ((uint64_t)v11 << 7);
                    for (;;) {
                        v20 = v10->f0x24_8;
                        v21 = v20 ^ v7;
                        v22 = ((v20 & 0xc0) ^ 0x40) | (v21 & 0x3f);
                        if (v22 != 0) {
                            v23 = v21;
                            v8 = (struct s_14484e470_0 *)(((uint64_t)v8 & 0xffffffffffffff00) | v22);
                        } else {
                            sub_1404f0530(v10, local_158);
                            sub_144e98590(v10, local_118);
                            v24 = v_shuffle32x4(*(uint128_t *)local_118, *(uint128_u *)local_158, 0, 1, 2, 7);
                            v25 = v_fsub32x4(v24, v9);
                            v26 = v_fadd32x4(v24, v9);
                            v27 = v_fmul32x4(v26, v26);
                            v28 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), v_shuffle32x4(v27, v27, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                sub_1404f0530(v10, &local_a8);
                                sub_144e98590(v10, &local_b8);
                                v30 = v_shuffle32x4(local_b8, local_a8, 0, 1, 2, 7);
                                sub_1404f0530(a1, &local_c8);
                                sub_144e98590(a1, &local_d8);
                                v31 = v_shuffle32x4(local_d8, local_c8, 0, 1, 2, 7);
                                v32 = v_fsub32x4(v30, v31);
                                v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                                v36 = rsqrtps(v35);
                                v37 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36);
                                v38 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v31, v30), v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v35) & v_fmul32x4(v37, v32), v_shuffle32x4(v32, v32, 3, 3, 7, 7)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v37, v35), 0, 1, 2, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v39 = v_fcmp_olt32x4(v38, v30);
                                v40 = v_select32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v30, v38);
                                v41 = v_fcmp_olt32x4(v40, v31);
                                v42 = v_select32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v31, v40);
                                *(uint128_t *)v10 = v42;
                                v43 = (void *)v10 + 16;
                                *(uint128_t *)v43 = v_shuffle32x4(*(uint128_t *)v43, v42, 7, 1, 2, 3);
                                break;
                            }
                            v23 = v10->f0x24_8 ^ v7;
                            v8 = v10;
                        }
                        if ((v23 & 0x3f) == 0) {
                            sub_144e98590(a1, &local_128);
                            sub_144e98590(v10, &local_138);
                            v44 = v_fsub32x4(local_138, local_128);
                            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), u128(0x3e8000003e800000, 0x3e8000003e800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                            v8 = v10;
                        }
                        if (v19 == 160) {
                            v10 = v14;
                            break;
                        }
                        v10 = (void *)v10 + 160;
                        v19 = v19 - 160;
                    }
                }
                v12 = v11;
                v13 = v10;
                v10 = *(ptr_u *)&local_158[16];
            }
            v47 = v12;
            if ((uint64_t)v13 == v47 * 160 + (uint64_t)v10) {
                v48 = *(uint32_u *)&g_149e540a0 + 1;
                *(uint32_u *)&g_149e540a0 = v48;
                a1->f0x20_32 = v48;
                if (__builtin_expect(!!(v12 == *(uint32_u *)&g_149e537c0), 0)) {
                    sub_14211dcf0((v12 > 1 ? v12 >> 1 : 1) + v12);
                    v47 = *(uint32_u *)&g_149e537c4;
                    v12 = v47;
                    v10 = *(ptr_u *)&g_149e537c8;
                }
                *(uint32_u *)&g_149e537c4 = v12 + 1;
                v49 = (void *)v10 + v47 * 160;
                if (v10 != NULL) {
                    *(uint32_u *)(v49 + 32) = 0;
                    *(v256_u *)v49 = v256(0, 0, 0, 0);
                    *(uint8_t *)(v49 + 36) = 201;
                    *(uint64_u *)(v49 + 48) = 16;
                    *(uint64_u *)(v49 + 136) = 0;
                    *(uint128_u *)(v49 + 120) = 0;
                }
                v50 = *(v256_u *)a1;
                *(v256_u *)(v49 + 16) = *(v256_u *)((void *)a1 + 16);
                *(v256_u *)v49 = v50;
                sub_14484d240(v49, v1);
                v51 = (uint32_t)a1->f0x24_8 & 0x3f;
                if (v51 != 7 && v51 != 1) {
                    sub_140465670(&g_149e540c0); return;
                }
                sub_144e98590(a1, local_e8);
                ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_e8,   &v52);
                sub_14211dc70(a1, local_158);
                if (!(as_f32((uint32_t)v52) > 0.0f)) {
                    sub_140465670(&g_149e540c0); return;
                }
                if (!(*(float_u *)local_158 > 0.4f)) {
                    sub_140465670(&g_149e540c0); return;
                }
                v53 = *(uint32_u *)&g_149e537c4;
                v54 = a1->f0x24_8;
                if (v53 != 0) {
                    v55 = *(ptr_u *)&g_149e537c8;
                    v56 = ((uint64_t)v53 << 5) + ((uint64_t)v53 << 7);
                    do {
                        if (v55->f0x80_64 != 0 && ((v55->f0x24_8 ^ v54) & 0x3f) == 0) {
                            sub_144e98590(a1, &local_f8);
                            sub_144e98590(v55, &local_108);
                            v57 = v_fsub32x4(local_108, local_f8);
                            v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)), u128(0x41c8000041c80000, 0x41c8000041c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                sub_140465670(&g_149e540c0); return;
                            }
                        }
                        v55 = (void *)v55 + 160;
                        v56 = v56 - 160;
                    } while (v56 != 0);
                }
                v60 = (v54 & 0x3f) == 1 ? (void *)&g_149e54240 : (void *)&g_149e54250;
                sub_1450864d0(v60, local_158);
                if ((uint32_t)sub_144e66270(*(uint32_u *)local_158) == 0) {
                    sub_140465670(&g_149e540c0); return;
                }
                sub_1450864d0(v60, local_118);
                v61 = (struct s_14484e470_33 *)sub_145086440(*(uint32_u *)local_118, local_158, 250);
                *(uint128_t *)local_158 = 0;
                v62 = (struct s_144dd3390_0 *)sub_144ddb100(0);
                if ((uint8_t)sub_144ffdf80(v62, v61->f0xc_32, local_158) == 0) {
                    sub_140465670(&g_149e540c0); return;
                }
                v63 = *(ptr_u *)local_158;
                v64 = *(ptr_u *)&local_158[8];
                if ((uint32_t)sub_144dd3460(v63, v64) != 44) {
                    v65 = 10.0f;
                } else {
                    v66 = *(float_u *)(((uint8_t)sub_144dd33e0(v63, v64, 44, 0) != 0 ? (uint64_t)v63 : 0) + 64) + 10.0f;
                    if (!(v66 > 0.0f)) {
                        sub_140465670(&g_149e540c0); return;
                    }
                    v65 = v66;
                }
                *(float_u *)(v49 + 144) = v65 * v65;
                *(ptr_u *)(v49 + 128) = v61;
            } else {
                sub_14484d240(v13, v1);
            }
            sub_140465670(&g_149e540c0); return;
        }
        v67 = atomic_cas32((uint64_t)&g_149e540c0, v2, v2 + 0x10000);
        v68 = v2 == v67;
        if (v2 != v67) {
            v2 = v68 ? v3 : (uint64_t)v67;
            continue;
        }
        v69 = ((uint32_t)*(uint64_u *)&g_149e540d0 >> 7) & 0xffffff;
        if (v69 != 0) {
            v70 = *(uint64_u *)&g_149e540d0;
            v71 = v69;
            for (;;) {
                if (__builtin_expect(!!(v70 < 4294967296), 0)) {
                    pause();
                    v70 = *(uint64_u *)&g_149e540d0;
                } else {
                    v72 = atomic_cas64((uint64_t)&g_149e540d0, (uint64_t)v70, (uint64_t)(v70 + -4294967296));
                    v73 = v70 == v72;
                    v74 = v73 ? v70 : v72;
                    if (v70 == v74) goto L_b17;
                    v70 = v74;
                }
                if (v71 == 1) break;
                v71 = v71 - 1;
            }
        }
        v75 = *(uint64_u *)&g_149e540d0;
        do {
            *(uint64_u *)local_158 = v75;
            for (; v75 <= 4294967295; v75 = *(uint64_u *)local_158) {
                if ((uint8_t)sub_140006180(&g_149e540d0, 1, local_158) != 0) goto L_b17;
            }
            v76 = atomic_cas64((uint64_t)&g_149e540d0, (uint64_t)v75, (uint64_t)(v75 + -4294967296));
            v77 = v75 == v76;
            v75 = v77 ? v75 : v76;
        } while (*(uint64_u *)local_158 != (uint64_t)v75);
    L_b17:
        v2 = v3;
    }
}

void sub_14484ebc0(struct s_14484ebc0_0 *a1, void *a2, struct s_14484ebc0_2 *a3, struct s_14484ebc0_3 *a4)
{
    uint128_t xmm9;
    void *v1, *v6, *v12, *v14, *v16;
    uint64_t v2, v7, v8, v24, v25;
    uint32_t v3, v23;
    uint128_t v4, v5, v11, v13, v15, v19, v22, v26, v27, v28;
    double v9, v10, v17, v18;
    v256_t v20, v21;

    if (a4->f0x4_32 != 0) {
        v1 = (void *)a3 + 16;
        v2 = 0;
        v3 = a3->f0x4_32;
        do {
            v4 = *(uint128_t *)((void *)a1 + 144);
            v5 = *(uint128_t *)((void *)a1 + 160);
            v6 = (void *)a1->f0xb0_64;
            v7 = v2 + 1;
            v8 = a1->f0x88_64 + ((uint32_t)*(uint16_u *)((void *)a4 + (v2 << 1) + 8) << 4);
            v9 = (double)as_f32((uint32_t)v4);
            v10 = (double)as_f32((uint32_t)v5);
            v11 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v4, v4, 1, 2, 6, 7));
            v12 = v6 + (uint64_t)*(uint16_u *)(v8 + 4) * 6;
            v13 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v5, v5, 1, 2, 6, 7));
            v14 = v6 + (uint64_t)*(uint16_u *)(v8 + 6) * 6;
            v15 = insert128((uint128_t)*(uint32_u *)v12, *(uint16_u *)(v12 + 4), 32, 16);
            v16 = v6 + (uint64_t)*(uint16_u *)(v8 + 8) * 6;
            v17 = f64_fma(v9, (double)(int32_t)*(int16_u *)v14, v10);
            v18 = f64_fma(v9, (double)(int32_t)*(int16_u *)v16, v10);
            v19 = insert128(insert128(xmm9, as_u64(v17), 0, 64), as_u32((float)v17), 0, 32);
            v20 = v_shuffle64x4(v_shuffle64x4(zext256_128(v11), zext256_128(v11), 0, 0, 1, 3), zext256_128(insert128(v4, as_u64(v9), 0, 64)), 4, 1, 2, 3);
            v21 = v_shuffle64x4(v_shuffle64x4(zext256_128(v13), zext256_128(v13), 0, 0, 1, 3), zext256_128(insert128(v5, as_u64(v10), 0, 64)), 4, 1, 2, 3);
            v22 = insert128(insert128(xmm9, as_u64(v18), 0, 64), as_u32((float)v18), 0, 32);
            v23 = v3 + 1;
            v24 = v_fconvert64to32x2(v_fmuladd64x2(v11, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v14 + 2))), v13));
            v25 = v_fconvert64to32x2(v_fmuladd64x2(v11, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v16 + 2))), v13));
            v26 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v19, v24, 64, 64), (uint128_t)v24, 0, 2, 5, 7), v19, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(insert128(v22, v25, 64, 64), (uint128_t)v25, 0, 2, 5, 7), v22, 0, 1, 2, 4)), v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v15, v15, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v20, v20, 0, 1, 2, 0), v_shuffle64x4(v21, v21, 0, 1, 2, 0)))), u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab));
            v27 = (uint32_t)v26;
            v28 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), *(uint128_u *)(a2 + 32), v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), *(uint128_u *)(a2 + 16), v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)(a2 + 48))));
            a3->f0x4_32 = v23;
            *(uint128_t *)(v1 + ((uint64_t)v3 << 4)) = v28;
            v2 = v7;
            v3 = v23;
        } while (v2 < a4->f0x4_32);
    }
    return;
}

void sub_14484ed90(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if (a1 < 17) {
        v1 = (void *)&g_149e541b0;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    }
    v2 = *(uint32_u *)&g_149e541a4;
    if (v2 != 0) {
        memcpy(v1, *(uint64_u *)&g_149e541a8, (uint64_t)v2 << 3);
    }
    v3 = *(uint64_u *)&g_149e541a8;
    if (((v3 == 0) | (v3 == (uint64_t)&g_149e541b0)) == 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_149e541a8 = v1;
    *(uint32_u *)&g_149e541a0 = a1;
    return;
}

int8_t sub_14484ee10(uint16_t a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_149e54238;
    v2 = *(uint32_u *)&g_149e54234;
    v3 = (uint64_t)v2 << 3;
    v4 = v1 + v3;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return v1 != v4;
    }
    do {
        if (*(uint64_u *)v1 == a1) {
            return v1 != v4;
        }
        v1 = v1 + 8;
        v3 = v3 - 8;
    } while (v3 != 0);
    return v4 != v4;
}

void sub_14484ee50(void)
{
    uint32_t v1, v3, v5, v7, v8, v9, v12, v13, v14, v19, v24, v30, v32, v33, v34, v39, v41, v43, v45;
    uint64_t v2, v10, v11, v21, v22, v25, v27;
    bool v4, v42, v47, v51;
    uint128_t v6, v15, v16, v17, v18;
    void *v20, *v23, *v28, *v29, *v31, *v35, *v36, *v37, *v38, *v40;
    v256_t v26;
    int64_t v44, v46, v48, v49, v50;
    uint64_t local_90;
    uint128_t local_88;

    sub_144ec37c0(&local_88);
    if (__builtin_expect(!!(ror32(*(uint32_u *)&g_14abbef44 * 0xeeeeeeef, 1) >= 0x8888889), 1)) {
        return;
    }
    v1 = *(uint32_u *)&g_149e540c0;
    for (;;) {
    continue_b3:
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_149e540c0, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_149e54094;
            if (v5 == 0) {
                sub_140465670(&g_149e540c0); return;
            }
            v6 = local_88;
            v7 = 0;
            v8 = v5;
            do {
                v9 = *(uint32_u *)&g_149e540b0;
                v10 = v7;
                v11 = v10 << 2;
                v12 = *(uint32_u *)(*(uint64_u *)&g_149e54098 + v11);
                v13 = *(uint32_u *)&g_149e540b4 * v9 - 1;
                v14 = v13 < v12 ? v13 : v12;
                v15 = v_fmuladd32x4(v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_umin32x4(v_shuffle32x4((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0), insert128((uint128_t)(v14 % v9), v14 / v9, 32, 32))) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)))), (uint128_t)*(uint64_u *)&g_149e540b8, (uint128_t)*(uint64_u *)&g_149e540a8);
                v16 = v_fsub32x4(v_shuffle32x4(v15, v15, 0, 1, 4, 4), v6);
                v17 = v_fmul32x4(v16, v16);
                v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0x461c4000461c4000, 0x461c4000461c4000), v_shuffle32x4(v18, v18, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    if (*(uint32_u *)&g_149e537c4 != 0) {
                        v19 = 0;
                        v20 = *(ptr_u *)&g_149e537c8;
                        do {
                            v21 = v19;
                            v22 = (v21 << 5) + (v21 << 7);
                            sub_14484d280(v20 + v22, *(uint32_u *)(*(uint64_u *)&g_149e54098 + v11));
                            v20 = *(ptr_u *)&g_149e537c8;
                            v23 = v20 + v22;
                            if (*(uint32_u *)(v23 + 52) == 0) {
                                sub_140c9bb60(v23 + 120, 0);
                                v20 = *(ptr_u *)&g_149e537c8;
                                v24 = *(uint32_u *)&g_149e537c4 - 1;
                                v25 = (uint64_t)v24 * 160 + (uint64_t)v20;
                                if (v24 != v19) {
                                    v26 = *(v256_u *)v25;
                                    v27 = v21 * 160 + (uint64_t)v20;
                                    *(v256_u *)(v27 + 16) = *(v256_u *)(v25 + 16);
                                    *(v256_u *)v27 = v26;
                                    v28 = (void *)(v27 + 48);
                                    *(uint64_u *)v28 = 16;
                                    v29 = (void *)(v25 + 48);
                                    v30 = *(uint32_u *)v29;
                                    v31 = (void *)(v25 + 52);
                                    v32 = *(uint32_u *)v31;
                                    if (v32 == 0) {
                                        v33 = v30;
                                        v34 = v32;
                                    } else if (v30 > 16) {
                                        v33 = v30;
                                        v34 = v32;
                                    } else if (v32 > 16) {
                                        *(uint32_u *)v28 = v32;
                                        v35 = (void *)(v27 + 56);
                                        v36 = (void *)(v25 + 56);
                                        memcpy(v35, v36, (uint64_t)v32 << 2);
                                        v33 = *(uint32_u *)v29;
                                        v34 = *(uint32_u *)v31;
                                    } else {
                                        v37 = (void *)(v27 + 56);
                                        v38 = (void *)(v25 + 56);
                                        if (v32 != 1) {
                                            memcpy(v37, v38, (uint64_t)v32 << 2);
                                            v33 = *(uint32_u *)v29;
                                            v34 = *(uint32_u *)v31;
                                        } else {
                                            *(uint32_u *)v37 = *(uint32_u *)v38;
                                            v33 = v30;
                                            v34 = 1;
                                        }
                                    }
                                    *(uint32_u *)v28 = v33;
                                    *(uint32_u *)(v27 + 52) = v34;
                                    *(v256_u *)(v27 + 120) = *(v256_u *)(v25 + 120);
                                    v21 = v24;
                                }
                                *(uint32_u *)&g_149e537c4 = v21;
                                *(uint64_u *)(v25 + 48) = 16;
                            } else {
                                v19 = v19 + 1;
                                v21 = *(uint32_u *)&g_149e537c4;
                            }
                        } while (v19 < (uint32_t)v21);
                        v8 = *(uint32_u *)&g_149e54094;
                    }
                    v39 = v8 - 1;
                    if (v39 != v7) {
                        v40 = *(ptr_u *)&g_149e54098;
                        *(uint32_u *)(v40 + v11) = *(uint32_u *)(v40 + ((uint64_t)v39 << 2));
                        v10 = v39;
                    }
                    *(uint32_u *)&g_149e54094 = v10;
                    v8 = v10;
                } else {
                    v7 = v7 + 1;
                }
            } while (v7 < v8);
            sub_140465670(&g_149e540c0); return;
        }
        v41 = atomic_cas32((uint64_t)&g_149e540c0, v1, v1 + 0x10000);
        v42 = v1 == v41;
        if (v1 != v41) {
            v1 = v42 ? v2 : (uint64_t)v41;
            continue;
        }
        v43 = ((uint32_t)*(uint64_u *)&g_149e540d0 >> 7) & 0xffffff;
        v44 = *(uint64_u *)&g_149e540d0;
        v45 = v43;
        while (v45 != 0) {
            if (__builtin_expect(!!(v44 < 4294967296), 0)) {
                pause();
                v44 = *(uint64_u *)&g_149e540d0;
            } else {
                v46 = atomic_cas64((uint64_t)&g_149e540d0, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
                v47 = v44 == v46;
                v48 = v47 ? v44 : v46;
                if (v44 == v48) {
                    v1 = v2;
                    goto continue_b3;
                }
                v44 = v48;
            }
            v45 = v45 - 1;
        }
        v49 = *(uint64_u *)&g_149e540d0;
        do {
            local_90 = v49;
            for (; v49 <= 4294967295; v49 = local_90) {
                if ((uint8_t)sub_140006180(&g_149e540d0, 1, &local_90) != 0) {
                    v1 = v2;
                    goto continue_b3;
                }
            }
            v50 = atomic_cas64((uint64_t)&g_149e540d0, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
            v51 = v49 == v50;
            v49 = v51 ? v49 : v50;
        } while (local_90 != (uint64_t)v49);
        v1 = v2;
    }
}
