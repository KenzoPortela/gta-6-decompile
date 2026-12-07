#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf93f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/frontend/frontend_14105fdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9ed0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/script/script_1458e2060.h"

void sub_141bf93f0(void)
{
    struct s_141bf93f0_32 *rsi;
    uint128_t v1, v11, v12, v13, v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v41, v42,
        v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v60, v61, v62, v63, v64, v65, v66, v67;
    void *v2, *v8, *v10, *v31, *v48;
    uint64_t v3, v6, v9;
    struct s_141bf93f0_33 *v4, *v17;
    struct s_141bf93f0_34 *v5;
    uint8_t v7, v14, v15, v18, v20;
    uint32_t v16, v37, v38, v54, v55, v57;
    struct s_141bf93f0_35 *v19;
    struct s_141bf93f0_36 *v21;
    bool v22;
    uint16_t v23, v40, v59;
    struct s_141bf9bd0_2 *v39;
    struct s_141bf9bd0_2 *v56;
    struct s_141bf9bd0_2 *v58;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[109];

    if (__builtin_expect(!!(*(uint32_u *)&g_14ab90234 == 0), 1)) {
        return;
    }
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v1);
    v2 = (void *)&g_14ab9028c;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 - 76);
        v5 = *(ptr_u *)(v2 - 68);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            sub_141bf9ab0(0);
            v6 = 0;
            v7 = 0;
        } else {
            v6 = sub_1410cdb50(v4->f0xa0_32);
            sub_141bf9ab0(v4);
            v7 = (v4->f0x128_8 & 2) >> 1;
        }
        sub_1410cf190(v4, &local_158);
        v8 = v2 - 12;
        v9 = *(uint64_u *)v8;
        v10 = v2 - 44;
        v11 = *(uint128_t *)v10;
        v12 = *(uint128_t *)v10;
        v13 = local_158;
        *(uint64_u *)&local_148[16] = 0;
        *(uint64_u *)&local_148[24] = 0x3f800000;
        *(uint64_u *)&local_148[32] = 0x3f80000000000000;
        *(uint64_u *)&local_148[40] = 0;
        *(uint128_t *)&local_148[80] = 0;
        *(uint64_u *)&local_148[100] = 0x3eb33333ffffffff;
        v14 = *(uint8_t *)&local_148[108];
        v15 = (uint8_t)movemask32x4(v_eq32x4(v_fcmp_oeq32x4(v13, v13), 0)) & 7;
        *(uint64_u *)&local_148[64] = v9;
        v16 = *(uint32_u *)v2;
        v17 = v15 == 7 ? v4 : NULL;
        *(uint128_t *)local_148 = v11;
        *(uint32_u *)&local_148[96] = v16;
        *(uint64_u *)&local_148[72] = v6;
        *(uint128_t *)&local_148[48] = v12;
        if (__builtin_expect(!!(v7 != 0), 1)) {
            v18 = 16;
        } else {
            v18 = 0;
        }
        v19 = *(ptr_u *)(v2 - 52);
        v20 = 1;
        rsi = (struct s_141bf93f0_32 *)v19->f0x8_64;
        *(uint8_t *)&local_148[108] = (v14 & 0xe0) | v18;
        v21 = (struct s_141bf93f0_36 *)v19->f0x10_64;
        v22 = rsi == NULL;
        if (__builtin_expect(!!(!v22), 0)) {
            v23 = rsi->f0x98_16;
            v24 = rsi->f0x9c_16;
            __unknown("unlifted vcvtph2ps",   v24,   &v25);
            __unknown("unlifted vcvtph2ps",   v23,   &v26);
            if (__builtin_expect(!!(((0.0f > as_f32((uint32_t)v26)) | (0.0f > as_f32((uint32_t)v25))) == 0), 0)) {
                v27 = rsi->f0x9a_16;
                __unknown("unlifted vcvtph2ps",   v24,   &v28);
                __unknown("unlifted vcvtph2ps",   v23,   &v29);
                __unknown("unlifted vcvtph2ps",   v27,   &v30);
                if (as_f32((uint32_t)v29) >= as_f32((uint32_t)v28) - as_f32((uint32_t)v30)) goto L_b9;
            }
            if (v15 != 7) {
                v4 = (struct s_141bf93f0_33 *)sub_141bf9ed0(local_148);
            }
            if (v4 != NULL) {
                v31 = (void *)v19 + 112;
                v32 = v_fsub32x4(*(uint128_t *)((void *)rsi + 112), *(uint128_u *)v31);
                v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = rsqrtps(v35);
                local_168 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v35), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32), u128(0x7fc000007fc00000, 0x7fc000007fc00000));
                sub_1458e2060(v4, &local_168);
                *(uint128_t *)((void *)v4 + 96) = *(uint128_t *)v31;
                VCALL(v4, 1)(v4);
                v4->f0x148_8 = 0;
                v4->f0x140_64 = (uint64_t)v19;
                v4->f0x130_64 = (uint64_t)v5;
                v37 = atomic_add32((uint64_t)&v5->f0x90_32, 1);
                v5->f0x8c_8 = v5->f0x8c_8 | 8;
                sub_141bf9ab0(v4);
                if (v21 == NULL) goto L_b16;
                v38 = v4->f0xcc_32;
                v39 = (struct s_141bf9bd0_2 *)sub_144de7c70(v4->f0x90_32);
                local_178 = *(uint128_t *)((void *)v21 + 112);
                sub_141bf9bd0(v4, &local_178, v39, v38);
                v17 = NULL;
                v20 = 0;
                goto L_b18;
            }
            v20 = 0;
        }
    L_b9:
        if (v21 != NULL) {
        L_b18:
            v40 = v21->f0x98_16;
            v41 = v21->f0x9c_16;
            __unknown("unlifted vcvtph2ps",   v41,   &v42);
            __unknown("unlifted vcvtph2ps",   v40,   &v43);
            if (__builtin_expect(!!(((0.0f > as_f32((uint32_t)v43)) | (0.0f > as_f32((uint32_t)v42))) == 0), 0)) {
                v44 = v21->f0x9a_16;
                __unknown("unlifted vcvtph2ps",   v41,   &v45);
                __unknown("unlifted vcvtph2ps",   v40,   &v46);
                __unknown("unlifted vcvtph2ps",   v44,   &v47);
                if (as_f32((uint32_t)v46) >= as_f32((uint32_t)v45) - as_f32((uint32_t)v47)) goto L_b10;
            }
            if (__builtin_expect(!!(v17 == NULL), 1)) {
                v17 = (struct s_141bf93f0_33 *)sub_141bf9ed0(local_148);
                if (v17 == NULL) goto L_b16;
            }
            v48 = (void *)v19 + 112;
            v49 = v_fsub32x4(*(uint128_t *)((void *)v21 + 112), *(uint128_u *)v48);
            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = rsqrtps(v52);
            local_188 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v52), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v49), u128(0x7fc000007fc00000, 0x7fc000007fc00000));
            sub_1458e2060(v17, &local_188);
            *(uint128_t *)((void *)v17 + 96) = *(uint128_t *)v48;
            VCALL(v17, 1)(v17);
            v17->f0x148_8 = 1;
            v17->f0x140_64 = (uint64_t)v19;
            v17->f0x130_64 = (uint64_t)v5;
            v54 = atomic_add32((uint64_t)&v5->f0x90_32, 1);
            v5->f0x8c_8 = v5->f0x8c_8 | 8;
            sub_141bf9ab0(v17);
            if (v22) goto L_b16;
            v55 = v17->f0xcc_32;
            v56 = (struct s_141bf9bd0_2 *)sub_144de7c70(v17->f0x90_32);
            local_198 = *(uint128_t *)((void *)rsi + 112);
            sub_141bf9bd0(v17, &local_198, v56, v55);
            goto L_b16;
        }
    L_b10:
        if (__builtin_expect(!!(v20 != 0), 1)) {
            if (__builtin_expect(!!(v17 == NULL), 0)) {
                v17 = (struct s_141bf93f0_33 *)sub_141bf9ed0(local_148);
                if (v17 == NULL) goto L_b16;
            }
            sub_141bf9ab0(v17);
            v57 = *(uint32_u *)v2;
            v58 = *(ptr_u *)v8;
            local_1a8 = *(uint128_t *)((void *)v19 + 112);
            sub_141bf9bd0(v17, &local_1a8, v58, v57);
            v19->f0xa5_8 = v19->f0xa5_8 | 2;
            v59 = v19->f0x98_16;
            v60 = v19->f0x9c_16;
            __unknown("unlifted vcvtph2ps",   v60,   &v61);
            __unknown("unlifted vcvtph2ps",   v59,   &v62);
            if (((0.0f > as_f32((uint32_t)v62)) | (0.0f > as_f32((uint32_t)v61))) == 0) {
                v63 = v19->f0x9a_16;
                __unknown("unlifted vcvtph2ps",   v60,   &v64);
                __unknown("unlifted vcvtph2ps",   v63,   &v65);
                if (as_f32((uint32_t)v62) >= as_f32((uint32_t)v64) - as_f32((uint32_t)v65)) goto L_b16;
            }
            v19->f0x96_16 = v1;
            __unknown("unlifted vcvtph2ps",   v59,   &v66);
            if (!(as_f32((uint32_t)v66) > 0.0f)) {
                v62 = 0x40400000;
            }
            __unknown("unlifted vcvtps2ph",   v62,   &v67);
            v19->f0x98_16 = v67;
            v19->f0x9c_16 = v67;
            v19->f0x9a_16 = 0;
        }
    L_b16:
        v3 = v3 + 1;
        v2 = v2 + 80;
        if (v3 >= *(uint32_u *)&g_14ab90234) {
            *(uint64_u *)&g_14ab90230 = 50;
            break;
        }
    }
    return;
}

void sub_141bf9ab0(struct s_141bf9ab0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x1d0_16 == 0xffff), 0)) {
        v1 = sub_141bf9ae0();
        if ((int32_t)v1 >= 0) {
            a1->f0x1d0_16 = v1;
        }
    }
    return;
}

int32_t sub_141bf9ae0(void)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = 0;
    for (;;) {
        v2 = v1 + (uint64_t)g_14ab911e0;
        if (__builtin_expect(!!(*(uint8_t *)v2 == 0), 0)) {
            v3 = atomic_cas8(v2, 0, 1);
            if ((uint8_t)-v3 == 0) break;
        }
        if (v1 == 127) {
            v1 = 0xffffffff;
            break;
        }
        v1 = v1 + 1;
    }
    return v1;
}

void *sub_141bf9b20(struct s_141bf9b20_0 *a1)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = (void *)sub_144de7c70(a1->f0x90_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(uint128_t *)(v1 + 64);
        v3 = *(uint128_t *)(v1 + 112);
        v4 = *(uint128_t *)(v1 + 80);
        v5 = *(uint128_t *)(v1 + 96);
        v6 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)), *(uint128_u *)((void *)a1 + 96));
        v9 = v_shuffle32x4(v2, v5, 0, 4, 1, 5);
        v10 = (uint32_t)v8;
        v11 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v2, v5, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v9, v6, 2, 6, 3, 7), v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v9, v6, 0, 4, 1, 5))));
    } else {
        v11 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
    }
    *(uint128_t *)((void *)a1 + 112) = v11;
    return v1;
}

void sub_141bf9bd0(struct s_141bf9bd0_0 *a1, void *a2, struct s_141bf9bd0_2 *a3, uint32_t a4)
{
    struct s_141bf9bd0_32 *v1;
    uint32_t v2, v5, v22;
    uint8_t v3;
    struct s_141bf9bd0_33 *v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13;
    v256_t v14, v15, v16;
    uint16_t v17, v19, v21, v24, v26;
    struct s_1400b2470_0 *v18;
    uint64_t v20, v25;
    struct s_1400b2470_0 *v23;
    uint8_t local_2a8[264];
    uint8_t local_198[177];
    uint8_t local_d8[120];

    sub_141bf9ab0(a1);
    v1 = (struct s_141bf9bd0_32 *)sub_1410cc570(a4);
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)&local_2a8[196] = 0x1ffff0001ffff;
    *(uint64_u *)&local_2a8[208] = 0xffffffff00000000;
    *(uint32_u *)&local_2a8[216] = 0;
    *(uint32_u *)&local_2a8[252] = 0xffffffff;
    sub_140b6df90(local_198);
    *(uint64_u *)&local_2a8[184] = (uint64_t)a1->f0x1d0_16 + 0x14ab911e0;
    *(uint32_u *)&local_2a8[192] = 4;
    if (a3 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = a3->f0x30_8;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_2a8[196] = v2;
    *(uint32_u *)&local_2a8[200] = 0x1ffff;
    *(uint64_u *)&local_2a8[208] = 0xffffffff00000000;
    *(uint128_t *)local_2a8 = *(uint128_t *)a2;
    v6 = *(uint128_t *)((void *)a1 + 128);
    v7 = a1->f0x8c_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v_fadd32x4(v6, v6);
    v10 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    *(uint128_t *)&local_2a8[96] = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_shuffle32x4(v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v8)), v_fmuladd32x4(v_fneg32x4(v8), v13, v_fmul32x4(v10, v9)), 0, 5, 2, 3), 4, 5, 2, 3);
    *(v256_u *)&local_2a8[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_2a8[216] = v1->f0x40_32;
    *(uint64_u *)&local_2a8[232] = v1->f0x24_64;
    *(uint32_u *)&local_2a8[240] = v1->f0x2c_32;
    *(uint32_u *)&local_2a8[244] = 0;
    *(uint32_u *)&local_2a8[248] = v1->f0x30_32;
    *(uint32_u *)&local_2a8[252] = 0xffffffff;
    *(uint64_u *)&local_198[160] = 0;
    *(uint64_u *)&local_2a8[256] = a1->f0xa8_64;
    sub_140b6d400(local_d8, 0xffff);
    v14 = *(v256_u *)&local_d8[16];
    v16 = *(v256_u *)&local_d8[80];
    v15 = *(v256_u *)&local_d8[48];
    v17 = *(uint16_u *)&local_d8[112];
    *(uint32_u *)local_198 = *(uint32_u *)local_d8;
    *(v256_u *)&local_198[16] = v14;
    *(v256_u *)&local_198[48] = v15;
    *(v256_u *)&local_198[80] = v16;
    *(uint16_u *)&local_198[112] = v17;
    v18 = (struct s_1400b2470_0 *)sub_144fab510();
    v19 = *(uint16_u *)&local_198[114];
    if (v19 <= 8963) {
        v20 = ((uint64_t)v19 << 1) + (uint64_t)g_149e4a210;
        v21 = atomic_add16(v20, 0xffff);
        if (v21 == 1) {
            sub_1400b2470(v18, v19);
        }
    }
    *(uint16_u *)&local_198[114] = *(uint16_u *)&local_d8[114];
    v22 = *(uint32_u *)&local_d8[116];
    *(uint32_u *)&local_198[116] = v22;
    *(uint128_u *)&local_198[132] = 0;
    *(uint8_t *)&local_198[176] = *(uint8_t *)&local_198[176] & 0xc5;
    sub_14105fdb0(local_2a8);
    a1->f0x240_8 = a1->f0x240_8 & 0xef;
    v23 = (struct s_1400b2470_0 *)sub_144fab510();
    v24 = *(uint16_u *)&local_198[114];
    if (v24 <= 8963) {
        v25 = ((uint64_t)v24 << 1) + (uint64_t)g_149e4a210;
        v26 = atomic_add16(v25, 0xffff);
        if (v26 == 1) {
            sub_1400b2470(v23, v24);
        }
    }
    return;
}
