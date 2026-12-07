#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14544d4a0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/system/system_1406ed210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/peds/peds_1407c7450.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"
#include "americas/src/sub_story/game/animation/animation_140a1c520.h"
#include "americas/src/sub_story/game/animation/animation_140a1c530.h"
#include "americas/src/sub_story/game/animation/animation_140a1c550.h"
#include "americas/src/sub_story/game/physics/physics_140a1c600.h"
#include "americas/src/sub_story/game/renderer/renderer_140a1cac0.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14329c020.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b5740.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/audio/audio_144dd4320.h"
#include "americas/src/sub_story/game/system/system_144de5b10.h"
#include "americas/src/sub_story/game/system/system_144decea0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa78a0.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/task/ai_145240170.h"

void sub_14544d4a0(void)
{
    struct s_14544d4a0_32 *v1;
    struct s_14544d4a0_33 *v2;
    struct s_14544d4a0_34 *v3;
    struct s_145051b60_1 *v4;
    struct s_14544d4a0_35 *v5;
    uint64_t v6, v8, v10, v11, v15, v17, v19, v21, v23, v25, v26;
    int16_t v7;
    struct class_1463de130 *v9;
    struct s_14544d4a0_37 *v12;
    v256_t v13;
    int32_t v14, v18, v22;
    void *v16, *v20, *v24;
    uint64_t local_ba8;
    uint8_t local_b9c[4];
    uint8_t local_b98[1392];
    uint8_t local_628[96];
    uint8_t local_5c8[820];
    uint8_t local_288[568];

    v1 = *(ptr_u *)&g_14a02cf00;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x752_8 != 1) {
        return;
    }
    v2 = (struct s_14544d4a0_33 *)v1->f0x7b0_64;
    v3 = (struct s_14544d4a0_34 *)v2->f0x50_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_145051b60_1 *)v3->f0xc8_64;
    } else {
        v4 = NULL;
    }
    sub_145051b60(local_b9c, v4, v2->f0x58_32);
    v5 = (struct s_14544d4a0_35 *)sub_1407c7450(v1->f0x7b0_64);
    local_ba8 = (uint64_t)v5;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = 0;
    } else {
        v6 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v5->f0x30_8 != 0);
    }
    sub_140a1c520(v6);
    *(uint64_u *)&g_1476d5bb8 = *(uint64_u *)&g_149e52030;
    *(uint64_u *)&g_1476d5bc0 = sub_144dd4320(0);
    *(uint64_u *)&g_1476d5bc8 = sub_144dd4320(1);
    ((void (*)(FD_ANYARGS))sub_140a1c530)(1);
    v7 = *(uint16_u *)(*(uint64_u *)&g_14983c0e0 + 8);
    if (v7 != 0) {
        v8 = 0;
        do {
            v9 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)&g_14983c0e0 + (v8 << 3));
            v10 = (uint64_t)v9->vt->vf10;
            if (v10 != (uint64_t)sub_144f6f700) {
                if (v10 == (uint64_t)sub_14503f490) goto continue_b25;
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v10))(v9)   == 0) goto continue_b25;
            }
            if (v9->f0x752_8 != 1) goto continue_b25;
            v11 = (uint64_t)v9->vt->vf21;
            if (v11 == (uint64_t)sub_14503f490) goto continue_b25;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v11))(v9)   == 0) goto continue_b25;
            memset(local_b98, 0, 2896);
            if ((uint8_t)sub_14544d850(v9, local_b98, local_ba8) == 0) goto continue_b25;
            *(uint8_t *)&local_5c8[343] = *(uint8_t *)&local_5c8[343] & 0xfe;
            v12 = (struct s_14544d4a0_37 *)sub_14544d820();
            memcpy(v12, local_b98, 1392);
            *(uint128_t *)((void *)v12 + 1392) = *(uint128_t *)local_628;
            v13 = *(v256_u *)&local_628[16];
            *(v256_u *)((void *)v12 + 1440) = *(v256_u *)&local_628[48];
            *(v256_u *)((void *)v12 + 1408) = v13;
            *(uint128_t *)((void *)v12 + 1472) = *(uint128_t *)&local_628[80];
            memcpy((void *)v12 + 1488, local_5c8, 528);
            *(uint128_t *)((void *)v12 + 2016) = *(uint128_t *)&local_5c8[528];
            if ((void *)v12 == local_b98) {
                memcpy((void *)v12 + 2320, local_288, 384);
            } else {
                v14 = *(uint32_u *)&local_5c8[672];
                v12->f0x870_32 = v14;
                if (v14 != 0) {
                    v15 = (int64_t)v14 << 5;
                    v16 = (void *)v12 + 2032;
                    v17 = 0;
                    do {
                        *(v256_u *)(v16 + v17) = *(v256_u *)(local_628 + v17 + 640);
                        v17 = v17 + 32;
                    } while (v15 != v17);
                }
                v18 = *(uint32_u *)&local_5c8[816];
                v12->f0x900_32 = v18;
                if (v18 != 0) {
                    v19 = (int64_t)v18 << 5;
                    v20 = (void *)v12 + 2176;
                    v21 = 0;
                    do {
                        *(v256_u *)(v20 + v21) = *(v256_u *)(local_628 + v21 + 784);
                        v21 = v21 + 32;
                    } while (v19 != v21);
                }
                memcpy((void *)v12 + 2320, local_288, 384);
                v22 = *(uint32_u *)&local_288[512];
                v12->f0xb10_32 = v22;
                if (v22 != 0) {
                    v23 = (int64_t)v22 << 4;
                    v24 = (void *)v12 + 2704;
                    v25 = 0;
                    do {
                        *(uint128_t *)(v24 + v25) = *(uint128_t *)(local_628 + v25 + 1312);
                        v25 = v25 + 16;
                    } while (v23 != v25);
                }
            }
            v12->f0xb40_64 = *(uint64_u *)&local_288[560];
            *(v256_u *)((void *)v12 + 2848) = *(v256_u *)&local_288[528];
        continue_b25:
            v8 = v8 + 1;
        } while (v8 != v7);
    }
    *(ptr_u *)&g_147528e70 = (void *)&g_1484dce40;
    v26 = *(uint64_u *)&g_149e52030;
    *(uint32_u *)&g_147528e78 = 0x3f19999a;
    *(uint64_u *)&g_147528e80 = v26;
    return;
}

void *sub_14544d820(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_14854fe80;
    *(uint16_u *)&g_14854fe80 = v1 + 1;
    return (void *)g_148528500 + (uint64_t)v1 * 2896;
}

int32_t sub_14544d850(struct class_1463de130 *a1, struct s_14544d850_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v44, v45, v56, v57, v63, v64, v65, v70, v71;
    uint8_t v3;
    float v4;
    int32_t v6, v55, v61, v66, v67;
    int16_t v7, v8, v9, v58;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v51;
    v256_t v42, v43, v48, v49, v50, v52, v53, v54;
    void *v46, *v47, *v62, *v69;
    bool v59, v60;
    int32_t v68, v72, v73;
    uint64_t local_a88;
    uint32_t local_a7c;
    uint8_t local_a78[148];
    uint8_t local_9d8[132];
    uint8_t local_948[372];
    uint8_t local_7c8[256];

    v1 = (uint64_t)a1->vt->vf9;
    if (v1 == (uint64_t)class_1463de130__vf9) {
        v2 = class_1463de130__vf9(a1);
    } else {
        v2 = ((fn_t)v1)(a1);
        if (v2 == 0) {
            return 0;
        }
    }
    v3 = a1->f0x750_8;
    local_a88 = a3;
    v4 = *(float_u *)&g_14ab4a208;
    a2->f0x726_8 = v3;
    a2->f0x710_64 = 0;
    v5 = !(0.001f >= v4) ? v2 : v2 & 0xfffffffffffffff7;
    if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
        v6 = a1->f0x8_32;
        if (v6 != 35) {
            if (v6 != 22) {
                v7 = 3;
                if ((v5 >> 19) & 1) {
                    a2->f0x724_16 = v7;
                }
            } else {
                v8 = 1;
                a2->f0x724_16 = v8;
            }
        } else {
            v9 = 0;
            a2->f0x724_16 = v9;
        }
    }
    if (__builtin_expect(!!((v5 & 0x200000020000) != 0), 1)) {
        memcpy(local_7c8, sub_144de5b10(), 1840);
        if ((v5 & 0x200000000000) != 0) {
            memcpy(local_7c8, (void *)a1 + 32, 1840);
        }
        sub_144fa0510(local_7c8, 0.0, 0.0);
        sub_144fa78a0(local_7c8, local_a78);
        v10 = *(uint128_t *)&local_a78[48];
        v11 = *(uint128_t *)&local_a78[32];
        v12 = *(uint128_t *)local_a78;
        v13 = *(uint128_t *)&local_a78[16];
        v14 = v_shuffle32x4(v12, v13, 0, 2, 4, 6);
        v15 = v_shuffle32x4(v11, v10, 0, 2, 4, 6);
        v16 = v_shuffle32x4(v11, v10, 1, 3, 5, 7);
        v17 = v_shuffle32x4(v12, v13, 1, 3, 5, 7);
        v18 = v_shuffle32x4(v14, v15, 1, 3, 5, 7);
        v19 = v_shuffle32x4(v16, v17, 1, 3, 5, 7);
        v20 = v_shuffle32x4(v16, v17, 0, 2, 4, 6);
        v21 = v_shuffle32x4(v14, v15, 0, 2, 4, 6);
        v22 = v_fmul32x4(v18, v19);
        v23 = v_shuffle32x4(v22, v22, 1, 0, 7, 6);
        v24 = v_fneg32x4(v20);
        v25 = v_fmul32x4(v20, v18);
        v26 = v_shuffle64x2(v18, v18, 1, 2);
        v27 = v_shuffle32x4(v25, v25, 1, 0, 7, 6);
        v28 = v_shuffle64x2(v27, v27, 1, 2);
        v29 = v_fmuladd32x4(v_fneg32x4(v21), v28, v_fmul32x4(v27, v21));
        v30 = v_fmul32x4(v21, v20);
        v31 = v_fmul32x4(v_shuffle32x4(v16, v17, 3, 1, 7, 5), v_shuffle32x4(v17, v16, 2, 0, 6, 4));
        v32 = v_shuffle32x4(v30, v30, 1, 0, 7, 6);
        v33 = v_fneg32x4(v26);
        v34 = v_fmul32x4(v_shuffle32x4(v15, v14, 3, 1, 7, 5), v_shuffle32x4(v14, v15, 2, 0, 6, 4));
        v35 = v_fmul32x4(v_fmuladd32x4(v33, v_shuffle64x2(v31, v31, 1, 2), v_fneg32x4(v_fmuladd32x4(v33, v31, v_fmuladd32x4(v28, v19, v_fmuladd32x4(v_fneg32x4(v19), v27, v_fmuladd32x4(v24, v_shuffle64x2(v23, v23, 1, 2), v_fmul32x4(v23, v20))))))), v21);
        v36 = (uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v_shuffle32x4(v35, v35, 2, 2, 6, 6)));
        v38 = rcpps(v37);
        v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v38, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v38, v_fneg32x4(v38)), v_fmuladd32x4(v24, v_shuffle64x2(v34, v34, 1, 2), v_fmuladd32x4(v34, v20, v_fmuladd32x4(v26, v_shuffle64x2(v32, v32, 1, 2), v_fneg32x4(v_fmuladd32x4(v26, v32, v_shuffle64x2(v29, v29, 1, 2)))))));
        v40 = rcpps(v39);
        v41 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40);
        *(v256_u *)((void *)a2 + 1616) = *(v256_u *)&local_a78[32];
        *(v256_u *)((void *)a2 + 1584) = *(v256_u *)local_a78;
        v42 = *(v256_u *)&local_7c8[160];
        *(v256_u *)((void *)a2 + 1648) = *(v256_u *)&local_7c8[128];
        *(v256_u *)((void *)a2 + 1680) = v42;
        v43 = *(v256_u *)&local_7c8[64];
        *(v256_u *)((void *)a2 + 1744) = *(v256_u *)&local_7c8[96];
        *(v256_u *)((void *)a2 + 1712) = v43;
        *(uint128_t *)((void *)a2 + 1552) = v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v39);
        v44 = (uint64_t)local_7c8;
        v45 = *(uint64_u *)&g_149e52030;
        a2->f0x6f0_64 = v45;
    } else {
        v44 = (uint64_t)a2 + 1584;
        v46 = (void *)a2 + 1648;
        v47 = (void *)a2 + 1712;
        if ((~(uint32_t)v5 & 0x80200) == 0) {
            memcpy(local_7c8, sub_14329d4c0(), 1840);
            sub_144fa0510(local_7c8, 0.0, 0.0);
            sub_144fa78a0(local_7c8, local_a78);
            v48 = *(v256_u *)local_a78;
            *(v256_u *)((void *)a2 + 1616) = *(v256_u *)&local_a78[32];
            v49 = *(v256_u *)&local_7c8[128];
            *(v256_u *)v44 = v48;
            *(v256_u *)((void *)a2 + 1680) = *(v256_u *)&local_7c8[160];
            *(v256_u *)v46 = v49;
            v50 = *(v256_u *)&local_7c8[64];
            *(v256_u *)((void *)a2 + 1744) = *(v256_u *)&local_7c8[96];
            *(v256_u *)v47 = v50;
            v51 = *(uint128_t *)((void *)a1 + 272);
        } else {
            memcpy(local_7c8, (void *)a1 + 32, 1840);
            sub_144fa0510(local_7c8, 0.0, 0.0);
            sub_144fa78a0(local_7c8, local_a78);
            v52 = *(v256_u *)local_a78;
            *(v256_u *)((void *)a2 + 1616) = *(v256_u *)&local_a78[32];
            *(v256_u *)v44 = v52;
            v53 = *(v256_u *)&local_7c8[128];
            *(v256_u *)((void *)a2 + 1680) = *(v256_u *)&local_7c8[160];
            *(v256_u *)v46 = v53;
            v54 = *(v256_u *)&local_7c8[64];
            *(v256_u *)((void *)a2 + 1744) = *(v256_u *)&local_7c8[96];
            *(v256_u *)v47 = v54;
            v51 = *(uint128_t *)&local_7c8[240];
        }
        *(uint128_t *)((void *)a2 + 1552) = v51;
        v55 = a1->f0x8_32;
        if (v55 - 41 > 1) {
            if (__builtin_expect(!!(v55 != 21), 0)) {
                if (v55 == 18) {
                    v56 = sub_1432b5740(a1);
                } else {
                    if (v55 != 43) {
                        v57 = local_a88;
                        a2->f0x6f0_64 = v57;
                        goto L_b11;
                    }
                    if ((uint8_t)sub_14329d180() == 0) {
                        v56 = sub_14329d160();
                    } else {
                        v56 = 0;
                    }
                }
                a2->f0x6f0_64 = v56 != 0 ? v56 : local_a88;
            } else {
                sub_14544dff0(a1->f0x162c_32, local_7c8);
                v58 = *(uint16_u *)&local_7c8[2];
                v59 = ((uint8_t)v58 & 3) == 0;
                v60 = v58 != 0xfffc;
                if (((uint8_t)v58 & 2) != 0 || (v60 & v59) != 0) {
                    v61 = *(uint32_u *)local_7c8;
                    v44 = sub_144f57850(v61);
                    if (v44 == 0 || *(int8_t *)(v44 + 1020) > -1) {
                        return 0;
                    }
                    sub_144d9d8a0((uint16_t)(v61 >> 16), &local_a7c);
                    v62 = (void *)(*(uint64_u *)(v44 + 280) + (uint64_t)local_a7c * 80 + 32);
                } else {
                    v62 = (void *)&g_149e52030;
                    v44 = (uint64_t)local_7c8;
                }
                v63 = *(uint64_u *)v62;
                a2->f0x6f0_64 = v63;
            }
        } else {
            v64 = *(uint64_u *)&g_149e52030;
            a2->f0x6f0_64 = v64;
        }
    }
L_b11:
    a2->f0x718_32 = a1->f0xc_32;
    a2->f0x720_16 = a1->f0x10_16;
    a2->f0x722_16 = a1->f0x12_16;
    a2->f0x708_64 = v5;
    v65 = (uint64_t)a1->vt->vf22;
    if (v65 == (uint64_t)class_1463de130__vf22) {
        class_1463de130__vf22(a1, a2);
    } else {
        ((fn_t)v65)(a1, a2);
    }
    v66 = a2->f0x708_64;
    v67 = (v44 & 0xffffffffffffff00) | 1;
    if (((((uint8_t)v66 & 1) == 0) | ((v66 & 0x410000) == 0)) != 0) {
        return v67;
    }
    memcpy(local_7c8, (void *)a1 + 32, 1840);
    sub_144fa0510(local_7c8, 0.0, 0.0);
    if ((a2->f0x70a_8 & 2) != 0) {
        *(uint32_u *)&local_a78[128] = 0;
        sub_14097fec0(local_a78, local_7c8);
        a2->f0x727_8 = a2->f0x727_8 | 4;
        v68 = *(uint32_u *)&local_a78[128];
        a2->f0xb10_32 = v68;
        if (v68 == 0) {
            return v67;
        }
        v69 = (void *)a2 + 2704;
        v70 = (uint64_t)local_a78;
        v71 = (int64_t)v68 << 4;
    } else {
        *(uint32_u *)&local_948[80] = 0;
        *(uint32_u *)&local_948[176] = 0;
        *(uint32_u *)&local_948[272] = 0;
        *(uint32_u *)&local_948[368] = 0;
        *(v256_u *)&local_a78[96] = v256(0, 0, 0, 0);
        *(v256_u *)local_a78 = v256(0, 0, 0, 0);
        *(v256_u *)&local_a78[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a78[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a78[116] = v256(0, 0, 0, 0);
        *(v256_u *)local_9d8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_9d8[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_9d8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_9d8[96] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_9d8[128] = 0;
        sub_140a1c600(local_a78, local_7c8);
        a2->f0x727_8 = a2->f0x727_8 | 2;
        *(uint128_t *)((void *)a2 + 2016) = *(uint128_t *)local_a78;
        v72 = *(uint32_u *)&local_a78[144];
        a2->f0x870_32 = v72;
        if (v72 != 0) {
            memcpy((void *)a2 + 2032, &local_a78[16], (int64_t)v72 << 5);
        }
        v73 = *(uint32_u *)&local_9d8[128];
        a2->f0x900_32 = v73;
        if (v73 != 0) {
            memcpy((void *)a2 + 2176, local_9d8, (int64_t)v73 << 5);
        }
        v69 = (void *)a2 + 2320;
        v70 = (uint64_t)local_948;
        v71 = 384;
    }
    memcpy(v69, v70, v71);
    return v67;
}

void sub_14544dff0(int32_t a1, struct s_14544dff0_1 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;
    uint128_t local_18;

    v1 = (int64_t)*(int32_u *)(g_1484ce040 + ((int64_t)a1 << 2)) * 752;
    v2 = *(uint8_t *)(g_1484be480 + v1) & 0x40;
    v3 = *(uint32_u *)(g_1484be48c + v1);
    a2->f0x0_32 = v3;
    if (__builtin_expect(!!((!((v3 >> 17) & 1) | (v2 == 0)) == 0), 0)) {
        local_18 = *(uint128_t *)(g_1484be360 + v1);
        sub_144decea0(a2, &local_18, 0);
    }
    return;
}
