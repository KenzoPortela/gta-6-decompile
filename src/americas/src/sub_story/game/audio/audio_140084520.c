#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90fa0.h"
#include "americas/src/sub_story/game/peds/peds_1424a67a0.h"
#include "americas/src/sub_story/game/peds/peds_14399d990.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144efb3a0.h"
#include "americas/src/sub_story/game/task/ai_144efb3d0.h"
#include "americas/src/sub_story/game/task/ai_144efb600.h"
#include "americas/src/sub_story/game/task/ai_144f00f10.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void sub_140084520(struct s_140084520_0 *a1, void *a2, uint64_t a3, struct s_140084520_3 *a4, uint64_t a5)
{
    uint64_t v1, v8;
    uint128_t v2, v3, v5, v6, v7, v9, v10;
    v256_t v4, v11;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a5;
    if (__builtin_expect(!!((uint8_t)sub_140084700(a3) != 0), 0)) {
        v2 = *(uint128_t *)((void *)a1 + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)a4 = v4;
        a4->f0x20_64 = a1->f0x60_64;
        a4->f0x28_64 = a1->f0x68_64;
        *(uint128_t *)((void *)a4 + 48) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        sub_140084790(&local_58, a3);
        v5 = v_fmuladd32x4(local_58, u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)a2);
    } else {
        if ((int32_t)a3 < 0) {
            sub_140084730(a4); return;
        }
        if (__builtin_expect(!!(a1->f0x30_8 == 3), 1)) {
            sub_144efb3d0(a1, a4);
            if (__builtin_expect(!!((a3 >> 45) & 1), 0)) {
                v6 = *(uint128_t *)a2;
                local_88 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_88, &local_68);
                v7 = local_68;
                local_a8 = v6;
                local_98 = v7;
                sub_1424a6990(a1, sub_14399d990(&local_98, &local_a8), a4);
            }
            v8 = sub_144efb3a0(a1->f0x9c_32, 1);
            if ((a3 >> 32) & 1 && (uint8_t)v8 != 0) {
                local_78 = *(uint128_t *)a2;
                sub_1400847e0(a1, a4, &local_78, v1);
            }
            return;
        }
        v9 = *(uint128_t *)((void *)a1 + 112);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = *(v256_u *)((void *)a1 + 64);
        a4->f0x20_64 = a1->f0x60_64;
        a4->f0x28_64 = a1->f0x68_64;
        *(v256_u *)a4 = v11;
        v5 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
    }
    *(uint128_t *)((void *)a4 + 48) = v5;
    return;
}

int8_t sub_140084700(uint32_t a1)
{
    return (a1 & 0xf00000) != 0;
}

uint64_t sub_140084710(uint8_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 == 0 ? (uint32_t)a1 : (uint32_t)(a1 >> 1);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_140084730(struct s_140084730_0 *a1)
{
    struct s_140084730_32 *v1;
    uint128_t v2, v4;
    uint64_t v3;
    v256_t v5;

    v1 = (struct s_140084730_32 *)sub_145073c10();
    v2 = *(uint128_t *)((void *)v1 + 432);
    v3 = v1->f0x1a0_64;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = *(v256_u *)((void *)v1 + 384);
    a1->f0x20_64 = v3;
    a1->f0x28_64 = v1->f0x1a8_64;
    *(v256_u *)a1 = v5;
    *(uint128_t *)((void *)a1 + 48) = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
    return;
}

void sub_140084790(void *a1, uint32_t a2)
{
    uint128_t v1;

    if (__builtin_expect(!!((a2 >> 20) & 1), 1)) {
        v1 = 0x3f80000000000000;
    } else if ((a2 >> 21) & 1) {
        v1 = u128(0x8000000080000000, 0xbf80000080000000);
    } else if ((a2 >> 22) & 1) {
        v1 = 0x3f800000;
    } else if ((a2 >> 23) & 1) {
        v1 = u128(0x8000000080000000, 0x80000000bf800000);
    } else {
        v1 = 0;
    }
    *(uint128_t *)a1 = v1;
    return;
}

void sub_1400847e0(struct s_1400847e0_0 *a1, struct s_1400847e0_1 *a2, void *a3, uint64_t a4)
{
    void *v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66;
    struct s_144ffa120_0 *v3;
    uint64_t v4;
    float v49, v50, v51, v52, v53, v54, v55, v56;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[12];

    v1 = (void *)a2 + 48;
    local_e8 = *(uint128_t *)v1;
    sub_140084cc0(a1, &local_e8);
    *(uint128_t *)v1 = local_e8;
    v2 = *(uint128_t *)a3;
    if (a4 != 0) {
        v3 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
        if (v3 != NULL) {
            v4 = sub_144ffa120(v3, a4);
            if (v4 != 0) {
                v2 = *(uint128_t *)(v4 + 16);
            }
        }
    }
    v5 = v_fsub32x4(local_e8, v2);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    v11 = v_fmul32x4(v10, 0x3f800000);
    v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    *(uint128_t *)&a2->f0x20_32 = v10;
    v13 = v_fmuladd32x4(v_fneg32x4(v12), 0x3f800000, v_shuffle32x4(v11, v11, 2, 0, 5, 7));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    *(uint128_t *)a2 = v18;
    v19 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7)), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v12));
    *(uint128_t *)&a2->f0x10_32 = v19;
    sub_144f7ac60(local_c8);
    v20 = *(uint32_u *)local_c8;
    v21 = *(uint32_u *)&local_c8[4];
    v22 = *(uint32_u *)&local_c8[8];
    v23 = v_fmuladd32x4(v10, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v18, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
    sub_144f7ac60(&local_d8);
    v24 = local_d8;
    v25 = v_shuffle32x4(v_fmul32x4(v23, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v27, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if ((v_fcmp_ugt32x4(v28, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v29 = v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v30 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v29);
        v31 = rsqrtps(v30);
        v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
        v33 = v_fmul32x4(v27, v27);
        v34 = v_fmuladd32x4(v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v33, v33), v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v35 = v_fcmp_olt32x4(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
        v36 = (uint32_t)v35;
        v37 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v29), v_select32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v24);
        v38 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v37, v37, 1, 2, 4, 7)), v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_shuffle32x4(v37, v37, 2, 0, 5, 7)));
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v28)), 0, 32) & v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v27, v_fmuladd32x4(v_fneg32x4(v32), v34, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v32, v34)));
        v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
        v45 = v_shuffle32x4(v44, v44, 1, 1, 3, 3);
        v46 = v_shuffle64x2(v44, v44, 1, 2);
        v47 = cosf(v43);
        v48 = sinf(v43);
        v49 = 1.0f - as_f32((uint32_t)v47);
        v50 = as_f32((uint32_t)v44) * v49;
        v51 = as_f32((uint32_t)v46) * as_f32((uint32_t)v48);
        v52 = as_f32((uint32_t)v45) * v50;
        v53 = as_f32((uint32_t)v46) * v50;
        v54 = as_f32((uint32_t)v46) * (as_f32((uint32_t)v45) * v49);
        v55 = as_f32((uint32_t)v45) * as_f32((uint32_t)v48);
        v56 = as_f32((uint32_t)v44) * as_f32((uint32_t)v48);
        v57 = (uint32_t)v18;
        v58 = v_shuffle32x4(v_shuffle32x4(insert128(v44, as_u32(f32_fma(v49, as_f32((uint32_t)v44) * as_f32((uint32_t)v44), as_f32((uint32_t)v47))), 0, 32), insert128(v45, as_u32(v52 + v51), 0, 32), 0, 4, 2, 3), insert128(v46, as_u32(v53 - v55), 0, 32), 0, 1, 4, 3);
        v59 = v_shuffle32x4(v_shuffle32x4(insert128(v45, as_u32(v52 - v51), 0, 32), insert128(v45, as_u32(f32_fma(v49, as_f32((uint32_t)v45) * as_f32((uint32_t)v45), as_f32((uint32_t)v47))), 0, 32), 0, 4, 2, 3), insert128(v46, as_u32(v54 + v56), 0, 32), 0, 1, 4, 3);
        v60 = a2->f0x18_32;
        v61 = a2->f0x28_32;
        v62 = v_shuffle32x4(v_shuffle32x4(insert128(v46, as_u32(v53 + v55), 0, 32), insert128(v46, as_u32(v54 - v56), 0, 32), 0, 4, 2, 3), insert128(v46, as_u32(f32_fma(v49, as_f32((uint32_t)v46) * as_f32((uint32_t)v46), as_f32((uint32_t)v47))), 0, 32), 0, 1, 4, 3);
        v63 = a2->f0x24_32;
        v64 = a2->f0x10_32;
        v65 = a2->f0x14_32;
        v66 = a2->f0x20_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v62, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v58, v_shuffle32x4(v57, v57, 0, 0, 0, 0))));
        *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(v62, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v58, v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
        *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(v62, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v58, v_shuffle32x4(v66, v66, 0, 0, 0, 0))));
    }
    *(uint128_t *)v1 = local_e8;
    return;
}

void sub_140084cc0(void *a1, struct s_14057dcf0_3 *a2)
{
    uint8_t local_d8[13];
    uint8_t local_c8[89];
    uint8_t local_6f[8];
    uint8_t local_67[63];

    *(ptr_u *)local_d8 = (void *)&g_1466c8688;
    *(uint32_u *)&local_d8[8] = 0;
    *(uint8_t *)&local_d8[12] = 0;
    sub_144ff6bf0(local_c8);
    sub_144efb600(local_d8, 0);
    *(ptr_u *)local_d8 = (void *)&g_1466c8690;
    *(uint128_t *)&local_c8[64] = 0;
    *(ptr_u *)&local_c8[80] = a1;
    *(uint8_t *)&local_c8[88] = 0;
    sub_144f00f10(local_6f);
    sub_144f00f10(local_67);
    *(uint8_t *)&local_67[59] = 0;
    *(uint16_u *)&local_67[61] = 0;
    sub_140a914d0(local_d8, a2, 1);
    return;
}
