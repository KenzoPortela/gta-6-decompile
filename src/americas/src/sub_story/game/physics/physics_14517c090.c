#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14517c090.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/network/network_140115100.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_140299310.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac110.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac1e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac3e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/physics/physics_145023970.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/physics/physics_14527aca0.h"
#include "americas/src/sub_story/game/physics/physics_1452f1760.h"

void sub_14517c090(struct s_14517c090_0 *a1, struct s_14517c090_1 *a2, struct s_14517c090_2 *a3, struct s_14517c090_3 *a4)
{
    struct s_14517c090_32 *v1;
    struct s_14517c090_33 *v2;
    struct s_14517c090_34 *v3;
    uint16_t v4, v8, v15, v18, v19;
    uint128_t v5, v14, v17, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30, v32, v33, v39, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v57, v59, v60, v61, v62, v63, v64, v65;
    struct s_14517c090_35 *v6, *v27;
    struct s_14517c090_36 *v7, *v31;
    struct s_14517c090_39 *v9;
    uint8_t v10, v11, v12, v13, v68, v69;
    uint32_t v16, v66, v67;
    uint64_t v34, v37, v52, v54, v55, v70, v72;
    int64_t v35;
    struct s_14517c090_41 *v36;
    void *v38, *v40, *v56, *v58, *v73;
    v256_t v50;
    struct s_14517c090_42 *v51;
    struct s_14517c090_40 *v53;
    struct s_14517c090_43 *v71;
    uint32_t local_24c;
    uint32_t local_248;
    uint32_t local_244;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint8_t local_228[256];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_14517c090_32 *)a2->f0x10_64;
    local_230 = (uint64_t)a1;
    v2 = (struct s_14517c090_33 *)a1->f0x38_64;
    v3 = (struct s_14517c090_34 *)a2->f0x0_64;
    v4 = a3->f0x50_16;
    v5 = *(uint128_u *)((void *)a3 + 48) ^ u128(0x8000000080000000, 0x8000000080000000);
    local_240 = (uint64_t)v1;
    v6 = (struct s_14517c090_35 *)v1->f0x40_64;
    local_238 = (uint64_t)v3;
    v7 = (struct s_14517c090_36 *)v3->f0x40_64;
    v8 = a3->f0x52_16;
    local_248 = v4;
    local_24c = v8;
    local_68 = v5;
    local_78 = *(uint128_t *)a3;
    local_88 = *(uint128_t *)((void *)a3 + 32);
    local_98 = *(uint128_t *)((void *)a3 + 16);
    sub_14517cb20(local_228, &local_98, &local_88, &local_78, &local_68, v4, v8);
    sub_14517c950(*(uint64_u *)(v2->f0x0_64 + 136), &local_d8, a4->f0x28_16);
    sub_145023c50(local_228, 0, &local_d8);
    sub_14517c950(*(uint64_u *)(v2->f0x8_64 + 136), &local_d8, a4->f0x2a_16);
    ((void (*)(FD_ANYARGS))sub_145023c50)(local_228, 1, &local_d8,   &v9);
    v10 = v7->f0x10_8;
    v11 = v6->f0x10_8;
    if (v10 == 5) {
        v9 = (struct s_14517c090_39 *)local_240;
        if (__builtin_expect(!!(v7->f0x142_8 != 0), 0)) {
            *(uint32_u *)&local_228[28] = v9->f0x3c_32;
            goto L_b4;
        }
    }
    if (v11 == 5) {
        v9 = (struct s_14517c090_39 *)local_238;
        if (v6->f0x142_8 == 1) {
            *(uint32_u *)&local_228[28] = v9->f0x3c_32;
        }
    }
L_b4:
    v12 = a3->f0x88_8;
    if ((v12 & 0x20) != 0) {
        *(uint8_t *)&local_228[143] = *(uint8_t *)&local_228[143] | 0x20;
    }
    v13 = v7->f0x11_8 & 0x10;
    local_244 = v11;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = *(uint128_t *)((void *)a3 + 96);
        v15 = local_248;
        local_d8 = v14;
        ((void (*)(FD_ANYARGS))sub_1402ac1e0)(local_228, 0, v7, v15, (uint32_t)(v14 >> 96), (void *)a3 + 112, &local_d8,   &v9);
        v16 = local_244;
    } else {
        v16 = v11;
    }
    if (__builtin_expect(!!((v6->f0x11_8 & 0x10) != 0), 1)) {
        v17 = *(uint128_t *)((void *)a3 + 96);
        v18 = local_24c;
        local_d8 = v17;
        ((void (*)(FD_ANYARGS))sub_1402ac1e0)(local_228, 1, v6, v18, (uint32_t)(v17 >> 96), (void *)a3 + 124, &local_d8,   &v9);
        v16 = v16;
    }
    *(uint8_t *)&local_228[143] = (*(uint8_t *)&local_228[143] & 0xfe) | ((v12 >> 1) & 1);
    v19 = 24;
    if (v10 > 14 || !(((uint32_t)0x4207 >> ((uint32_t)v10 & 0x1f)) & 1)) {
        if (v16 > 14 || !(((uint32_t)0x4207 >> (v16 & 0x1f)) & 1)) {
            v19 = 16;
        }
    }
    a4->f0x8c_16 = v19 | (a4->f0x8c_32 & 0xffffffe7);
    v20 = v_fsub32x4(*(uint128_t *)((void *)v7 + 32), *(uint128_u *)((void *)v7 + 48));
    v21 = (uint32_t)v20;
    v22 = v_fsub32x4(*(uint128_t *)((void *)v6 + 32), *(uint128_u *)((void *)v6 + 48));
    v23 = (uint32_t)v22;
    v24 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 1, 1, 5, 5)), v_shuffle32x4(v20, v20, 2, 2, 6, 6)), v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 1, 1, 5, 5)), v_shuffle32x4(v22, v22, 2, 2, 6, 6)));
    v25 = v_fmin_x86_32x4(v_fmul32x4(v24, u128(0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd)), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v26 = v_fmul32x4(v25, v25);
    if (__builtin_expect(!!((a3->f0x88_8 & 2) != 0), 0)) {
        v27 = *(ptr_u *)(a2->f0x10_64 + 64);
        v28 = v_fmin_x86_32x4(v_fmul32x4(v24, u128(0x3e8000003e800000, 0x3e8000003e800000)), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
        if (v27 == NULL || !(((uint32_t)2144 >> (v27->f0x10_32 & 0x1f)) & 1)) {
            v29 = *(uint128_t *)(a2->f0x18_64 + 96);
            v30 = v_shuffle32x4(v29 ^ u128(0x8000000080000000, 0x8000000080000000), v29, 0, 1, 2, 7);
        } else {
            v30 = u128(0x3f80000000000000, 0x0);
        }
        v31 = *(ptr_u *)(a2->f0x0_64 + 64);
        if (v31 == NULL || !(((uint32_t)2144 >> (v31->f0x10_32 & 0x1f)) & 1)) {
            v32 = *(uint128_t *)(a2->f0x8_64 + 96);
            v33 = v_shuffle32x4(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32, 0, 1, 2, 7);
        } else {
            v33 = u128(0x3f80000000000000, 0x0);
        }
        local_f8 = v30;
        local_e8 = v33;
        local_108 = v_fmul32x4(v28, v28);
        local_118 = v26;
        v34 = sub_14517d2c0(a4, local_228, &local_e8, &local_f8, &local_108, &local_118);
    } else {
        local_128 = v26;
        v34 = sub_14517ce80(a4, local_228, &local_128);
    }
    if (__builtin_expect(!!((int32_t)v34 > -1), 0)) {
        v35 = (uint32_t)v34;
        v36 = (struct s_14517c090_41 *)sub_145165400();
        v37 = v36->f0x8_64 + *(uint16_u *)((void *)a4 + (v35 << 1) + 112) * v36->f0x14_32;
        if (*(uint32_u *)(v37 + 76) == 0) {
            if ((~v_sext16to64x2((uint32_t)v_eq16x8((uint128_t)*(uint32_u *)(v37 + 240), *(uint128_u *)&local_228[240])) & v_eq32x4(__clobbered_xmm1, __clobbered_xmm1) & u128(0x8000000000000000, 0x8000000000000000)) == 0) goto L_b21;
        }
        v38 = (void *)local_238;
        v39 = *(uint32_u *)&local_228[32];
        v40 = (void *)local_240;
        v41 = *(uint32_u *)&local_228[36];
        v42 = *(uint32_u *)&local_228[40];
        v43 = *(uint32_u *)&local_228[56];
        v44 = *(uint32_u *)&local_228[48];
        v45 = *(uint32_u *)&local_228[52];
        v46 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)(v40 + 32), v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)(v40 + 16), v_fmuladd32x4(*(uint128_t *)v40, v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)(v40 + 48)))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0)), *(uint128_u *)(v38 + 32), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)(v38 + 16), v_fmuladd32x4(*(uint128_t *)v38, v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)(v38 + 48)))))), *(uint128_u *)&local_228[64]), 0, 0, 1, 2, 7);
        v47 = *(uint32_u *)(v37 + 12);
        v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_ugt32x4(v49, v_shuffle32x4(v47, v47, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            *(uint16_u *)&local_228[240] = *(uint16_u *)(v37 + 240);
            *(uint16_u *)&local_228[242] = *(uint16_u *)(v37 + 242);
            *(uint64_u *)&local_228[192] = *(uint64_u *)(v37 + 192);
            *(uint64_u *)&local_228[200] = *(uint64_u *)(v37 + 200);
            *(uint32_u *)&local_228[44] = *(uint32_u *)(v37 + 44);
            *(uint32_u *)&local_228[60] = *(uint32_u *)(v37 + 60);
            *(uint128_t *)&local_228[160] = *(uint128_t *)(v37 + 160);
            *(uint128_t *)&local_228[176] = *(uint128_t *)(v37 + 176);
            *(uint64_u *)&local_228[144] = *(uint64_u *)(v37 + 144);
            *(uint64_u *)&local_228[152] = *(uint64_u *)(v37 + 152);
            *(uint16_u *)&local_228[244] = *(uint16_u *)(v37 + 244);
            *(uint16_u *)&local_228[246] = *(uint16_u *)(v37 + 246);
            *(uint16_u *)&local_228[248] = *(uint16_u *)(v37 + 248);
            *(uint16_u *)&local_228[250] = *(uint16_u *)(v37 + 250);
        } else {
            *(uint64_u *)&local_228[192] = *(uint64_u *)(v37 + 192);
            *(uint64_u *)&local_228[200] = *(uint64_u *)(v37 + 200);
        }
        v50 = *(v256_u *)(v37 + 80);
        *(v256_u *)&local_228[96] = *(v256_u *)(v37 + 96);
        *(v256_u *)&local_228[80] = v50;
        *(uint32_u *)&local_228[208] = *(uint32_u *)(v37 + 208);
        *(uint32_u *)&local_228[212] = *(uint32_u *)(v37 + 212);
        *(uint32_u *)&local_228[216] = *(uint32_u *)(v37 + 216);
        *(uint32_u *)&local_228[220] = *(uint32_u *)(v37 + 220);
        *(uint8_t *)&local_228[254] = *(uint8_t *)(v37 + 254);
        v51 = (struct s_14517c090_42 *)local_230;
        *(uint8_t *)&local_228[255] = *(uint8_t *)(v37 + 255);
        if (v51->f0x60_32 != -1) {
            *(uint128_t *)local_228 = v_shuffle32x4(v49, *(uint128_u *)local_228, 4, 5, 6, 3);
            sub_14517ccc0(a4, local_228, (uint32_t)v34);
        } else {
            sub_14517ccc0(a4, local_228, (uint32_t)v34);
        }
    } else {
        v52 = *(uint64_u *)(v7->f0x0_64 + 104);
        if (v52 != (uint64_t)sub_14517cab0) {
            v35 = ((fn_t)v52)(v7, local_248, a4->f0x28_16);
        } else {
            v35 = sub_14517cab0(v7, local_248);
        }
        v53 = (struct s_14517c090_40 *)local_230;
        v54 = *(uint64_u *)(v6->f0x0_64 + 104);
        if (__builtin_expect(!!(v54 != (uint64_t)sub_14517cab0), 0)) {
            v55 = ((fn_t)v54)(v6, local_24c, a4->f0x2a_16);
        } else {
            v55 = sub_14517cab0(v6, local_24c);
        }
        *(uint64_u *)&local_228[192] = v35;
        *(uint64_u *)&local_228[200] = v55;
        sub_14517cff0(local_228, v35, v55, v7, v6);
        if (__builtin_expect(!!(v53->f0x60_32 != -1), 0)) {
            v56 = (void *)local_238;
            v57 = *(uint32_u *)&local_228[32];
            v58 = (void *)local_240;
            v59 = *(uint32_u *)&local_228[36];
            v60 = *(uint32_u *)&local_228[40];
            v61 = *(uint32_u *)&local_228[56];
            v62 = *(uint32_u *)&local_228[48];
            v63 = *(uint32_u *)&local_228[52];
            v64 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)(v58 + 32), v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)(v58 + 16), v_fmuladd32x4(*(uint128_t *)v58, v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)(v58 + 48)))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0)), *(uint128_u *)(v56 + 32), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), *(uint128_u *)(v56 + 16), v_fmuladd32x4(*(uint128_t *)v56, v_shuffle32x4(v57, v57, 0, 0, 0, 0), *(uint128_u *)(v56 + 48)))))), *(uint128_u *)&local_228[64]), 0, 0, 1, 2, 7);
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            *(uint128_t *)local_228 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)), *(uint128_u *)local_228, 4, 5, 6, 3);
        }
        v66 = local_244 == 5;
        v67 = v10 == 5;
        sub_14517cc10(a4, local_228, ((uint64_t)(v66 | v67) << 2) + 5, -(int32_t)((v66 & v67) != 0) | v67);
    }
L_b21:
    if (__builtin_expect(!!((a3->f0x88_8 & 2) == 0), 0)) {
        return;
    }
    v68 = a4->f0x8b_8;
    v69 = v68;
    if (v68 == 0) {
        return;
    }
    v70 = 0;
    for (;;) {
        v71 = (struct s_14517c090_43 *)sub_145165400();
        v72 = v71->f0x8_64 + *(uint16_u *)((void *)a4 + (v70 << 1) + 112) * v71->f0x14_32;
        if (*(uint32_u *)(v72 + 76) != 0) {
            if ((~v_sext16to64x2((uint32_t)v_eq16x8((uint128_t)*(uint32_u *)(v72 + 240), *(uint128_u *)&local_228[240])) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                v73 = (void *)(v72 + 143);
                *(uint8_t *)v73 = *(uint8_t *)v73 | 2;
                v69 = a4->f0x8b_8;
            }
        }
        v70 = v70 + 1;
        if (v70 >= v69) break;
    }
    return;
}

void sub_14517c950(struct s_14517c950_0 *a1, void *a2, uint16_t a3)
{
    struct s_14517c950_33 *v1;
    void *v2, *v6, *v9;
    uint128_t v3, v4, v5, v7, v8, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint64_t v11;

    v1 = *(ptr_u *)(a1->f0x8_64 + 32);
    v2 = a2 + 16;
    *(v256_u *)v2 = *(v256_u *)((void *)a1 + 96);
    *(v256_u *)a2 = *(v256_u *)((void *)a1 + 80);
    v3 = *(uint128_t *)((void *)a1 + 128);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v6 = a2 + 48;
    *(uint128_t *)v6 = v5;
    if (a3 != 0xfffe) {
        if (v1->f0x10_8 == 6) {
            if (*(uint64_u *)(v1->f0x70_64 + ((uint64_t)a3 << 3)) != 0) {
                v7 = *(uint128_t *)a2;
                v8 = *(uint128_t *)v2;
                v9 = a2 + 32;
                v10 = *(uint128_t *)v9;
                v11 = v1->f0x78_64 + ((uint32_t)a3 << 6);
                v12 = *(uint32_u *)v11;
                v13 = *(uint32_u *)(v11 + 4);
                v14 = *(uint32_u *)(v11 + 8);
                v15 = *(uint32_u *)(v11 + 24);
                v16 = *(uint32_u *)(v11 + 40);
                v17 = *(uint32_u *)(v11 + 56);
                v18 = *(uint32_u *)(v11 + 16);
                v19 = *(uint32_u *)(v11 + 20);
                v20 = *(uint32_u *)(v11 + 32);
                v21 = *(uint32_u *)(v11 + 36);
                v22 = *(uint32_u *)(v11 + 48);
                v23 = *(uint32_u *)(v11 + 52);
                *(uint128_t *)a2 = v_fmuladd32x4(v10, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
                *(uint128_t *)v2 = v_fmuladd32x4(v10, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
                *(uint128_t *)v9 = v_fmuladd32x4(v10, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
                *(uint128_t *)v6 = v_fmuladd32x4(v10, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v5)));
            }
        }
    }
    return;
}

uint64_t sub_14517cab0(struct s_14517cab0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = *(uint64_u *)(a1->f0x0_64 + 72);
    if (v1 == (uint64_t)sub_1452f2030) {
        return ((uint64_t)a1->f0x5c_32 << 32) | a1->f0x4c_32;
    }
    if (v1 != (uint64_t)class_14667b510__vf9) {
        return ((fn_t)v1)(a1, a2, class_14667b510__vf9);
    }
    v2 = a1->f0xd4_32;
    if ((int32_t)v2 < 1) {
        v3 = 0;
    } else if (v2 <= (uint32_t)a2) {
        v3 = 0;
    } else {
        v3 = *(uint8_t *)(a1->f0x118_64 + (uint32_t)a2);
    }
    if (v3 >= a1->f0x120_8) {
        return 0;
    }
    return *(uint64_u *)(a1->f0xf0_64 + ((uint64_t)v3 << 3));
}

struct s_14517cb20_0 *sub_14517cb20(struct s_14517cb20_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint16_t a6, uint16_t a7)
{
    void *v1, *v4, *v5, *v11;
    uint16_t v2, v3;
    uint128_t v6, v7, v8, v9, v10;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a7;
    sub_1451f5450(a1);
    a1->f0xf0_16 = v2;
    a1->f0xf2_16 = v3;
    v4 = (void *)a1 + 32;
    *(uint128_t *)v4 = v_shuffle32x4(*(uint128_t *)a2, *(uint128_u *)v4, 0, 1, 2, 7);
    v5 = (void *)a1 + 48;
    *(uint128_t *)v5 = v_shuffle32x4(*(uint128_t *)a3, *(uint128_u *)v5, 0, 1, 2, 7);
    v6 = *(uint128_t *)a4;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = (void *)a1 + 64;
    *(uint128_t *)v11 = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), u128(0x3f800000, 0x0)), *(uint128_u *)v11, 0, 1, 2, 7);
    *(uint128_t *)a1 = v_shuffle32x4(*(uint128_t *)a1, *(uint128_u *)v1, 0, 1, 2, 7);
    return a1;
}

void sub_14517cc10(struct s_14517cc10_0 *a1, struct s_1402ac3e0_1 *a2, int32_t a3, uint32_t a4)
{
    int8_t v1, v7;
    uint32_t v2;
    int32_t v3;
    struct s_1451f5450_0 *v4;
    struct s_14517cc10_32 *v5;
    uint16_t v6;

    v1 = a1->f0x8b_8;
    if (v1 >= a3) {
        v2 = (uint32_t)sub_1402ac3e0(a1, a2, a4);
        v3 = v1;
    } else {
        v4 = (struct s_1451f5450_0 *)sub_1402ac110(*(uint64_u *)&g_14a95dee0 + 336);
        if (v4 == NULL) {
            *(uint16_u *)((void *)a1 + ((uint64_t)v1 << 1) + 112) = 0xffff;
            return;
        }
        sub_145163c40(v4);
        v5 = (struct s_14517cc10_32 *)sub_145165400();
        v6 = ((uint32_t)(uint64_t)v4 - v5->f0x8_32) / v5->f0x14_32;
        *(uint16_u *)((void *)a1 + ((uint64_t)v1 << 1) + 112) = v6;
        if (v6 == 0xffff) {
            return;
        }
        v7 = a1->f0x8b_8 + 1;
        a1->f0x8b_8 = v7;
        v2 = v1;
        v3 = v7;
    }
    if ((int32_t)v2 >= v3) {
        return;
    }
    sub_14517ccc0(a1, a2, v2); return;
}

void sub_14517ccc0(void *a1, struct s_14517ccc0_1 *a2, int32_t a3)
{
    struct s_14517ccc0_32 *v1;
    uint64_t v2;
    v256_t v3, v4;

    v1 = (struct s_14517ccc0_32 *)sub_145165400();
    v2 = v1->f0x8_64 + *(uint16_u *)(a1 + ((int64_t)a3 << 1) + 112) * v1->f0x14_32;
    *(uint128_t *)v2 = *(uint128_t *)a2;
    *(uint128_t *)(v2 + 16) = *(uint128_t *)((void *)a2 + 16);
    *(uint128_t *)(v2 + 32) = *(uint128_t *)((void *)a2 + 32);
    *(uint128_t *)(v2 + 48) = *(uint128_t *)((void *)a2 + 48);
    v3 = *(v256_u *)((void *)a2 + 64);
    v4 = *(v256_u *)((void *)a2 + 112);
    *(v256_u *)(v2 + 96) = *(v256_u *)((void *)a2 + 96);
    *(v256_u *)(v2 + 112) = v4;
    *(v256_u *)(v2 + 64) = v3;
    *(uint64_u *)(v2 + 144) = a2->f0x90_64;
    *(uint64_u *)(v2 + 152) = a2->f0x98_64;
    *(uint128_t *)(v2 + 160) = *(uint128_t *)((void *)a2 + 160);
    *(uint128_t *)(v2 + 176) = *(uint128_t *)((void *)a2 + 176);
    *(uint64_u *)(v2 + 192) = a2->f0xc0_64;
    *(uint64_u *)(v2 + 200) = a2->f0xc8_64;
    *(uint32_u *)(v2 + 208) = a2->f0xd0_32;
    *(uint32_u *)(v2 + 212) = a2->f0xd4_32;
    *(uint32_u *)(v2 + 216) = a2->f0xd8_32;
    *(uint32_u *)(v2 + 220) = a2->f0xdc_32;
    *(uint128_t *)(v2 + 224) = *(uint128_t *)((void *)a2 + 224);
    *(uint16_u *)(v2 + 240) = a2->f0xf0_16;
    *(uint16_u *)(v2 + 242) = a2->f0xf2_16;
    *(uint16_u *)(v2 + 244) = a2->f0xf4_16;
    *(uint16_u *)(v2 + 246) = a2->f0xf6_16;
    *(uint16_u *)(v2 + 248) = a2->f0xf8_16;
    *(uint16_u *)(v2 + 250) = a2->f0xfa_16;
    *(uint8_t *)(v2 + 252) = a2->f0xfc_8;
    *(uint8_t *)(v2 + 253) = a2->f0xfd_8;
    *(uint8_t *)(v2 + 254) = a2->f0xfe_8;
    *(uint8_t *)(v2 + 255) = a2->f0xff_8;
    return;
}

int32_t sub_14517ce80(struct s_14517ce80_0 *a1, void *a2, void *a3)
{
    uint128_t xmm10;
    uint8_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v8, v12, v13, v14, v15, v16, v17, v18;
    int64_t v6, v7, v11;
    struct s_14517ce80_32 *v9;
    struct s_14517ce80_33 *v10;
    bool v19;

    v1 = a1->f0x8b_8;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = *(uint128_t *)(a2 + 240);
        v4 = *(uint128_t *)(a2 + 32);
        v5 = *(uint128_t *)(a2 + 48);
        v6 = (uint32_t)((uint64_t)v1 - 1);
        v7 = 0;
        v8 = *(uint128_t *)a3;
        v2 = 0xffffffff;
        do {
            if (v7 < v6) {
                v9 = (struct s_14517ce80_32 *)sub_145165400();
                sub_14517cfe0(*(uint16_u *)((void *)a1 + (v7 << 1) + 114) * v9->f0x14_32 + v9->f0x8_64);
            }
            v10 = (struct s_14517ce80_33 *)sub_145165400();
            v11 = v10->f0x8_64 + *(uint16_u *)((void *)a1 + (v7 << 1) + 112) * v10->f0x14_32;
            if ((~v_sext16to64x2((uint32_t)v_eq16x8((uint128_t)*(uint32_u *)(v11 + 240), v3)) & v_eq32x4(xmm10, xmm10) & u128(0x8000000000000000, 0x8000000000000000)) != 0) goto continue_b5;
            v12 = v_fsub32x4(*(uint128_t *)(v11 + 32), v4);
            v13 = v_fsub32x4(*(uint128_t *)(v11 + 48), v5);
            v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v18 = v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
            v19 = (v_fcmp_uge32x4(v18, v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            v2 = v19 ? (uint32_t)v7 : v2;
            if (__builtin_expect(!!(!v19), 0)) {
                v18 = v8;
            }
            v8 = v18;
        continue_b5:
            v7 = v7 + 1;
        } while (v1 != v7);
    }
    return v2;
}

void sub_14517cfe0(uint64_t a1)
{
    prefetch_nta(a1);
    prefetch_nta(a1 + 64);
    prefetch_nta(a1 + 128);
    prefetch_nta(a1 + 192);
    return;
}

uint64_t sub_14517cff0(struct s_14517cff0_0 *a1, uint64_t a2, uint64_t a3, struct s_14517cff0_3 *a4, uint64_t a5)
{
    struct s_14517cff0_32 *v1;
    uint8_t v2, v4, v10;
    bool v3;
    uint64_t v5;
    float v6, v7, v11, v14;
    uint128_t v8, v12;
    void *v9;
    uint32_t v13;
    uint8_t local_64[20];
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_14517cff0_32 *)a5;
    v2 = 1;
    *(uint64_u *)&local_64[12] = a3;
    *(uint64_u *)&local_64[4] = a2;
    v3 = a4 == NULL;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = 1;
    } else {
        v4 = (uint8_t)sub_14517d180(a4->f0x10_8);
    }
    if (v1 != NULL) {
        v2 = (uint8_t)sub_14517d180(v1->f0x10_8);
    }
    v5 = sub_14517d1a0(*(uint64_u *)&g_14a9b33c0, *(uint64_u *)&local_64[4], *(uint64_u *)&local_64[12], v4, v2, &local_44, &local_48, &local_4c, local_64, &local_50);
    a1->f0x2c_32 = local_44;
    a1->f0x3c_32 = local_48;
    a1->f0xe0_32 = local_50;
    v6 = as_f32(local_4c);
    if (__builtin_expect(!!(v6 > 0.0f), 0)) {
        if (((v4 ^ 1) | v3) != 0) {
            v7 = 3.4028235e38f;
        } else {
            v8 = v_fsub32x4(*(uint128_t *)((void *)a4 + 32), *(uint128_u *)((void *)a4 + 48));
            v7 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v8, v8, 2, 2, 6, 6))) * 0.5f;
        }
        v9 = (void *)a5;
        v10 = v9 == NULL;
        v5 = (v5 & 0xffffffffffffff00) | v10;
        if (((v2 ^ 1) | v10) != 0) {
            v11 = 3.4028235e38f;
        } else {
            v12 = v_fsub32x4(*(uint128_t *)(v9 + 32), *(uint128_u *)(v9 + 48));
            v11 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v12), as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v12, v12, 2, 2, 6, 6))) * 0.5f;
        }
        v13 = *(uint32_u *)local_64;
        v14 = f32_min_x86(v7, v11);
    } else {
        v6 = 0.0f;
        v13 = 0;
        v14 = 0.0f;
    }
    a1->f0xe4_f32 = v6;
    a1->f0xe8_32 = v13;
    a1->f0xec_f32 = v14;
    return v5;
}

uint64_t sub_14517d180(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0x63df >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 15));
}

void *sub_14517d1a0(struct class_14651c7e0 *a1, uint64_t a2, uint64_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v2, *v3, *v5, *v6, *v13, *v16, *v17;
    uint8_t v4;
    uint64_t v7, v8, v9, v10, v15;
    bool v11, v12, v21, v22;
    uint32_t v14;
    float v18, v19, v20, v23, v24;

    v1 = (void *)a9;
    v2 = (void *)a10;
    v3 = (void *)a8;
    v4 = a5;
    v5 = (void *)a6;
    v6 = (void *)a7;
    v8 = a1->f0x18_32;
    v7 = a1->f0x10_64;
    v9 = a3 & v7;
    v10 = a2 & v7;
    v11 = v9 < v8;
    v12 = v10 >= v8;
    if (__builtin_expect(!!(v12 || v9 >= v8), 1)) {
        if (__builtin_expect(!!(v12), 0)) {
            v10 = 0;
        }
        v13 = (void *)a1->f0x20_64;
        v14 = a1->f0x1c_32;
        if (__builtin_expect(!!(!v11), 0)) {
            v9 = 0;
        }
    } else {
        v13 = (void *)a1->f0x20_64;
        v14 = a1->f0x1c_32;
    }
    v15 = v14;
    v16 = v13 + v10 * v15;
    v17 = v13 + v9 * v15;
    *(float_u *)v5 = *(float_u *)(v16 + 36) * *(float_u *)(v17 + 36);
    v18 = *(float_u *)(v16 + 40) * *(float_u *)(v17 + 40);
    *(uint32_u *)v6 = (uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(0.9f, v18));
    v19 = *(float_u *)(v17 + 48);
    v20 = *(float_u *)(v16 + 48);
    v21 = v4 == 0;
    if (!v21) {
        v20 = f32_max_x86(v20, v19);
    }
    v22 = a4 != 0;
    if (__builtin_expect(!!(!v22), 0)) {
        v20 = v19;
    }
    *(float_u *)v3 = v20;
    v23 = *(float_u *)(v17 + 52);
    v24 = *(float_u *)(v16 + 52);
    if (!v21) {
        v24 = f32_max_x86(v24, v23);
    }
    if (!v22) {
        v24 = v23;
    }
    *(float_u *)v1 = v24;
    *(float_u *)v2 = *(float_u *)(v16 + 56) * *(float_u *)(v17 + 56);
    return v2;
}

int32_t sub_14517d2c0(struct s_14517d2c0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm13;
    void *v1, *v2;
    int8_t v3;
    uint128_t v4, v5, v6, v8, v9, v10, v12, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    uint64_t v7, v11, v16;
    uint32_t v13;
    struct s_14517d2c0_32 *v14;
    struct s_14517d2c0_33 *v15;
    bool v41;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a1->f0x8b_8;
    if (v3 != 0) {
        v4 = *(uint128_t *)(a2 + 32);
        v5 = *(uint128_t *)(a2 + 48);
        v6 = *(uint128_t *)(a2 + 240);
        v7 = (uint32_t)((uint64_t)v3 - 1);
        v8 = *(uint128_t *)v2;
        v9 = *(uint128_t *)a4;
        v10 = *(uint128_t *)a3;
        v11 = 0;
        v12 = *(uint128_t *)v1;
        v13 = 0xffffffff;
        for (;;) {
            if (v11 < v7) {
                v14 = (struct s_14517d2c0_32 *)sub_145165400();
                sub_14517cfe0(*(uint16_u *)((void *)a1 + (v11 << 1) + 114) * v14->f0x14_32 + v14->f0x8_64);
            }
            v15 = (struct s_14517d2c0_33 *)sub_145165400();
            v16 = v15->f0x8_64 + *(uint16_u *)((void *)a1 + (v11 << 1) + 112) * v15->f0x14_32;
            if ((~v_sext16to64x2((uint32_t)v_eq16x8(v6, (uint128_t)*(uint32_u *)(v16 + 240))) & v_eq32x4(xmm13, xmm13) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                v17 = *(uint128_t *)(v16 + 32);
                v18 = *(uint128_t *)(v16 + 48);
                if (__builtin_expect(!!(*(uint32_u *)(v16 + 76) == 0), 1)) {
                    v19 = v_fsub32x4(v17, v4);
                    v20 = v_fsub32x4(v18, v5);
                    v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v25 = v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                    v26 = v_fcmp_uge32x4(v25, v8);
                } else {
                    v27 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
                    v28 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
                    v29 = v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v27, v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
                    v30 = v_fadd32x4(v29, v29);
                    v31 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
                    v32 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
                    v33 = v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v32, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
                    v34 = v_fadd32x4(v33, v33);
                    v35 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v34), v_shuffle32x4(v10, v10, 3, 3, 7, 7), v_fsub32x4(v_fmuladd32x4(v31, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v32))), v4)), v17);
                    v36 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v9, v9, 3, 3, 7, 7), v_fsub32x4(v_fmuladd32x4(v28, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v27))), v5)), v18);
                    v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                    v38 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                    v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v25 = v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
                    v26 = v_fcmp_uge32x4(v25, v12);
                }
                v41 = (v26 & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                v13 = v41 ? (uint32_t)v11 : v13;
                if (!v41) {
                    v25 = v12;
                }
                v12 = v25;
            }
            v11 = v11 + 1;
            if (v3 == v11) {
                return v13;
            }
        }
    }
    return 0xffffffff;
}
