#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbfa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_140111840.h"
#include "americas/src/sub_story/game/physics/physics_140111960.h"
#include "americas/src/sub_story/game/renderer/renderer_1401119b0.h"
#include "americas/src/sub_story/game/physics/physics_140111a30.h"
#include "americas/src/sub_story/game/physics/physics_1401125e0.h"
#include "americas/src/sub_story/game/physics/physics_1401128b0.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/task/ai_140eeb470.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144f60150.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbcbb0.h"
#include "americas/src/sub_story/game/physics/physics_144fbcd30.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144fbbfa0(struct s_144fbbfa0_0 *a1, struct s_144fbbfa0_1 *a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1->f0x10_8 != 1 || (uint8_t)a3 != 0), 1)) {
        sub_140111840(a1, a2, a3); return;
    }
    v1 = *(uint64_u *)(a2->f0x0_64 + 608);
    if (v1 != (uint64_t)class_146535930__vf76) {
        if (v1 != (uint64_t)class_14651c380__vf76) {
            if (v1 == (uint64_t)sub_144e89130) {
                sub_140111840(a1, a2, a3); return;
            }
            ((fn_t)v1)(a2, a2, a3, sub_144e89130);
            v2 = a3;
        } else {
            class_14651c380__vf76((struct class_14651c380 *)a2);
            v2 = a3;
        }
    } else {
        class_146535930__vf76((struct class_146535930 *)a2);
        v2 = a3;
    }
    a3 = v2;
    sub_140111840(a1, a2, a3); return;
}

void class_146535930__vf76(struct class_146535930 *self)
{
    struct s_144fbc030_32 *v1;
    struct s_144fbc030_33 *v2;
    uint64_t v3;

    if ((uint32_t)self->f0x155_8 - 3 < 2 || (self->f0x154_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_144fbc030_32 *)self->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144fbc030_33 *)sub_1450bb780(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint64_u *)(v2->f0x0_64 + 88);
    if (__builtin_expect(!!(v3 == (uint64_t)class_14653e240__vf11), 0)) {
        class_14653e240__vf11((struct class_14653e240 *)v2); return;
    }
    if (__builtin_expect(!!(v3 != (uint64_t)sub_144e89130), 0)) {
        if (v3 != (uint64_t)class_146545240__vf11) {
            ((fn_t)v3)(v2, self); return;
        }
        class_146545240__vf11((struct class_146545240 *)v2); return;
    }
    return;
}

void class_14651c380__vf76(struct class_14651c380 *self)
{
    struct s_144fbc0d0_32 *v1;
    struct s_144fbc0d0_33 *v2;
    uint64_t v3;

    if ((uint32_t)self->f0x155_8 - 3 < 2 || (self->f0x154_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_144fbc0d0_32 *)self->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144fbc0d0_33 *)sub_1450bb780(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint64_u *)(v2->f0x0_64 + 88);
    if (v3 == (uint64_t)class_14653e240__vf11) {
        class_14653e240__vf11((struct class_14653e240 *)v2); return;
    }
    if (v3 != (uint64_t)sub_144e89130) {
        ((fn_t)v3)(v2, self); return;
    }
    return;
}

void class_146545240__vf11(struct class_146545240 *self)
{
    struct s_144fbc150_32 *v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    void *v4;
    uint64_t v15;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];

    v1 = (struct s_144fbc150_32 *)sub_14515d910(*(uint32_u *)((self->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144fac730(v1, (int16_t)self->f0x220_16 > -1) == 0), 1)) {
        return;
    }
    if ((v1->f0x58_8 & 0x10) != 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef4c;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(ptr_u *)((self->f0x8_64 & 0xfffffffffffffff0) + 56);
    v5 = *(uint128_t *)(v4 + 128);
    v6 = *(uint128_t *)(v4 + 112);
    v7 = *(uint128_t *)(v4 + 96);
    v8 = *(uint128_t *)(v4 + 80);
    v9 = v_shuffle32x4(v7, 0, 0, 1, 2, 7);
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v5);
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v13 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12);
    v14 = v_fround_rtz32x4(v_fmul32x4(v13, v11));
    v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    v16 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v15 << 64) | v15, 0, 1, 2, 4);
    local_148 = v_shuffle32x4(v6, 0, 0, 1, 2, 7);
    sub_144fe4920(self, &local_118);
    sub_144e40a00(self, &local_128);
    v17 = local_128;
    local_138 = v16;
    v18 = v_shuffle32x4(v_fmuladd32x4(v17, v3, v16), local_138, 0, 1, 2, 7);
    v19 = v_fround_rtz32x4(v_fmul32x4(v13, v18));
    v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
    v21 = v_fmul32x4(v3, local_118);
    v22 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v18), 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v25) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v26 = local_148;
        v27 = v26;
        v28 = v9;
    } else {
        v29 = rsqrtps(v25);
        v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
        v31 = v_fmul32x4(v30, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v32 = v_ftosi_rtz32x4(v_fadd32x4(v31, (v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v33 = v_sitof32x4(v32);
        v34 = v_fmuladd32x4(v33, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v33, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v30));
        v35 = v_fmul32x4(v34, v34);
        v36 = v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v37 = v_fmuladd32x4(v_fmul32x4(v34, v35), v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v34);
        v38 = v32 & u128(0x100000001, 0x100000001);
        v39 = v_select32x4(v_eq32x4(v38, 0), v37, v36);
        v40 = v_select32x4(v_sub32x4(0, v38), v37, v36);
        v41 = v_select32x4(v_eq32x4(v32 & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
        v42 = rcpps(v30);
        v43 = v_select32x4(v_eq32x4(v_sub32x4(v32, v_eq32x4(v30, v30)) & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
        v44 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42), v21);
        v45 = v_fmul32x4(v41, v44);
        v46 = v_fmuladd32x4(v_fneg32x4(v44), v41, u128(0x8000000080000000, 0x8000000080000000));
        v47 = v_shuffle32x4(v45, v46, 0, 5, 2, 3);
        v48 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43);
        v49 = (uint32_t)v44;
        v50 = v_fmuladd32x4(v48, v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v44), v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 2, 5, 4), v43, 4, 1, 2, 3));
        v51 = v_fmuladd32x4(v48, v_fmul32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v44), v_shuffle32x4(v_shuffle32x4(v46, v45, 2, 2, 4, 4), v43, 0, 5, 2, 3));
        v52 = (uint32_t)v8;
        v53 = v_fmuladd32x4(v48, v_fmul32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v44), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v46, v45, 0, 0, 5, 4), v45, 2, 0, 6, 4), v43, 0, 1, 6, 3));
        v54 = (uint32_t)v7;
        v55 = (uint32_t)v6;
        v26 = v_fmuladd32x4(v53, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v50, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
        v27 = local_148;
        v28 = v_fmuladd32x4(v53, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v50, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
        v8 = v_fmuladd32x4(v53, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v50, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
    }
    *(uint128_t *)local_108 = v8;
    *(uint128_t *)&local_108[16] = v_shuffle32x4(v28, v9, 0, 1, 2, 7);
    *(uint128_t *)&local_108[32] = v_shuffle32x4(v26, v27, 0, 1, 2, 7);
    v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_108[48] = v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v22);
    sub_144fbc620(v1, (int16_t)self->f0x220_16 > -1, local_108);
    return;
}

void sub_144fbc620(struct s_144fbc620_0 *a1, uint8_t a2, uint64_t a3)
{
    int32_t v1, v4;
    uint64_t v2, v5;
    struct s_1402c2770_0 *v3;
    uint128_t local_48;
    uint128_t local_38;

    sub_144fbcbb0(a1);
    if ((uint8_t)sub_144fac730(a1, a2) != 0) {
        sub_144fbcd30(a1, &local_38);
        v1 = a1->f0x94_32;
        if (v1 >= 1) {
            v2 = 0;
            do {
                v3 = *(ptr_u *)(a1->f0x98_64 + (v2 << 3));
                local_48 = local_38;
                sub_1402c2770(v3, &local_48, a3);
                v2 = v2 + 1;
            } while ((uint64_t)v1 != v2);
        }
        sub_14518d9f0(a1->f0x64_32, a1->f0x68_64);
        a1->f0x180_8 = 1;
    }
    sub_1401125e0(a1, 0);
    v4 = a1->f0x94_32;
    if (v4 >= 1) {
        v5 = 0;
        do {
            sub_144fbc6e0(*(uint64_u *)(a1->f0x98_64 + (v5 << 3)));
            v5 = v5 + 1;
        } while ((uint64_t)v4 != v5);
    }
    return;
}

void sub_144fbc6e0(struct s_144fbc6f0_0 *a1)
{
    sub_144fbc6f0(a1); return;
}

void sub_144fbc6f0(struct s_144fbc6f0_0 *a1)
{
    struct s_144fbc6f0_32 *v1, *v15;
    uint32_t v2, v3, v11, v13, v14, v21, v22, v36, v38;
    uint64_t v4, v12, v23, v39;
    struct s_144fbc6f0_33 *v5;
    float v6, v10;
    int32_t v7;
    uint128_t v8, v9, v16, v17, v18, v19, v20, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v37;
    struct s_14017dc60_0 *v40;
    uint8_t local_318[320];
    uint128_t local_1d8;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[96];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[32];

    sub_144fbcb60(a1, &local_1c0);
    v1 = (struct s_144fbc6f0_32 *)a1->f0x1170_64;
    v2 = v1->f0x1cc_32;
    v3 = (int32_t)v2 < 5 ? v2 : 5;
    v4 = sub_144fbcb30(a1);
    v5 = (struct s_144fbc6f0_33 *)local_1c0;
    if (__builtin_expect(!!(((v5 != NULL) & (uint8_t)v4) == 1 && (int32_t)v2 >= 3 && v5->f0x50_64 != 0), 0)) {
        __chkstk();
        v6 = a1->f0x1298_f32;
        v7 = 20 / (uint64_t)v3;
        *(ptr_u *)&local_f8[16] = local_318;
        v8 = (uint128_t)as_u32(v6 * 0.5f);
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        sub_1401128b0(v2, v1->f0x1d0_64, v5, 0, &local_128, &local_118);
        v10 = 1.0f / (float)v7;
        *(float_u *)&local_f8[24] = v10;
        v11 = 0;
        v12 = 0;
        do {
            v13 = v11 + 1;
            *(uint32_u *)&local_f8[28] = v13;
            v14 = v13 % v3;
            v15 = (struct s_144fbc6f0_32 *)a1->f0x1170_64;
            sub_1401128b0(v15->f0x1cc_32, v15->f0x1d0_64, v5, v14, local_f8, &local_108);
            v16 = local_118;
            v17 = local_128;
            v18 = v_fsub32x4(local_108, v16);
            *(uint128_t *)&local_188[80] = v16;
            v19 = *(uint128_t *)local_f8;
            *(uint128_t *)&local_188[48] = v17;
            *(uint128_t *)&local_188[16] = v18;
            v20 = a1->f0x1290_32;
            *(uint128_t *)&local_188[32] = v19;
            *(uint128_t *)&local_188[64] = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v21 = 0;
            v22 = v7;
            for (;;) {
                v23 = v12 + v21;
                v24 = (uint128_t)as_u32((float)(int32_t)v21 * v10);
                v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                local_198 = *(uint128_t *)&local_188[48];
                *(uint128_t *)local_188 = *(uint128_t *)&local_188[32];
                local_1a8 = v25;
                sub_140111a30(&local_1b8, &local_1a8, &local_198, local_188);
                v26 = local_1b8;
                v27 = v_fmul32x4(v26, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v28 = v_fround_rdn32x4(v27);
                v29 = v_fround_rne32x4(v27);
                v30 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v28, u128(0x3f0000003f000000, 0x3f0000003f000000)), v26);
                v31 = v_fmuladd32x4(v29, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v26);
                v32 = v_fmul32x4(v30, v30);
                v33 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v34 = v_fmul32x4(v31, v31);
                v10 = *(float_u *)&local_f8[24];
                v35 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                *(uint128_t *)(*(uint64_u *)&local_f8[16] + ((uint64_t)(uint32_t)v23 << 4)) = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(0, v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v28) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v30), v33, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v33, v30)), 0, 4, 1, 5), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v29) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v35, v31), v_fmuladd32x4(v_fneg32x4(v31), v35, u128(0x8000000080000000, 0x8000000080000000))), 0, 4, 1, 5), v_fmax_x86_32x4(v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v25), *(uint128_u *)&local_188[16], v_fneg32x4(*(uint128_t *)&local_188[80])), v9), *(uint128_u *)&local_188[64]), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)));
                v7 = v22;
                v36 = v21 + 1;
                if (__builtin_expect(!!(v36 < v22), 0)) {
                    v21 = v36;
                    v22 = v7;
                } else {
                    break;
                }
            }
            v37 = local_108;
            v38 = *(uint32_u *)&local_f8[28];
            local_128 = *(uint128_t *)local_f8;
            local_118 = v37;
            v11 = v38;
            v12 = (uint32_t)(v23 + 1);
        } while (v11 != v3);
        v39 = *(uint64_u *)&local_f8[16];
        local_1d8 = v9;
        *(uint64_u *)local_f8 = v39;
        *(uint32_u *)&local_f8[8] = 20;
        sub_140112f90((void *)a1 + 2432, local_f8, &local_1d8);
    } else {
        v40 = (struct s_14017dc60_0 *)a1->f0x980_64;
        if (v40 != NULL) {
            sub_14017dc60(v40, 1);
            a1->f0x980_64 = 0;
        }
    }
    return;
}

int8_t sub_144fbcb30(struct s_144fbcb30_0 *a1)
{
    struct s_144fbcb30_32 *v1;

    if (__builtin_expect(!!(a1->f0x1150_8 == 1), 0)) {
        v1 = (struct s_144fbcb30_32 *)a1->f0x1170_64;
        if ((int32_t)v1->f0x1cc_32 >= 2) {
            return (a1->f0x1194_8 & 0x40) >> 6;
        }
    }
    return 0;
}

void sub_144fbcb60(struct s_144fbcb60_0 *a1, void *a2)
{
    struct s_144fbcb60_32 *v1;
    struct s_1401119b0_0 *v2;

    *(uint64_u *)a2 = 0;
    v1 = (struct s_144fbcb60_32 *)a1->f0x1160_64;
    if ((uint8_t)sub_144f60150(v1) != 0) {
        v2 = (struct s_1401119b0_0 *)v1->f0x28_64;
        if (v2 != NULL) {
            *(uint64_u *)a2 = sub_1401119b0(v2, a1->f0x11a4_32, 4);
        }
    }
    return;
}
