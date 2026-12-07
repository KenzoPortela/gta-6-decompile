#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113bc70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2390.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140162420.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/scene/scene_140bc68d0.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c46860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c46980.h"
#include "americas/src/sub_story/game/network/network_14121f000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfc5c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfc990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfc9c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfcb70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfd100.h"
#include "americas/src/sub_story/game/physics/physics_14489d160.h"
#include "americas/src/sub_story/game/physics/physics_1448a0e30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"

int8_t sub_14113bc70(struct s_14113bc70_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v12, v18;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v16, v19, v20, v21, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    uint32_t v13;
    uint8_t v15;
    struct s_14113bc70_32 *v17, *v22;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[8];

    v1 = a1->f0x8_64;
    local_178 = 0;
    local_158 = 0;
    local_168 = 0;
    local_188 = 0;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    sub_14113c2f0(v2, &local_168, &local_158, &local_188, &local_178, a4);
    v3 = local_158;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        return 0;
    }
    v4 = local_168;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0), 1)) {
        return 0;
    }
    v5 = v_fsub32x4(v3, v4);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0) {
        return 0;
    }
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    *(uint128_t *)a2 = v10;
    v11 = a1->f0x1c0_32;
    v12 = a1->f0x8_64;
    v13 = a1->f0x14_32;
    v14 = v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(v2 + 96));
    if (__builtin_expect(!!((uint8_t)sub_140a06b70(v12, (uint8_t)v13) != 0), 0)) {
        *(uint128_t *)a2 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
        v12 = a1->f0x8_64;
        v15 = a1->f0x14_32;
    } else {
        v15 = v13;
    }
    sub_14113c1f0(v12, v15, local_e8);
    v16 = *(uint32_u *)&local_e8[4];
    *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0)), *(uint128_u *)a2, v_fadd32x4(v3, v14));
    v17 = (struct s_14113bc70_32 *)sub_14113c280(*(uint32_u *)(v2 + 156));
    if (v17 != NULL) {
        v18 = sub_140a06b70(a1->f0x8_64, (uint8_t)a1->f0x14_32);
        v19 = local_188;
        v20 = local_178;
        local_108 = local_168;
        v21 = local_158;
        local_f8 = v19;
        local_118 = v20;
        local_128 = v21;
        sub_14113ca60(v17, &local_128, &local_118, &local_108, &local_f8, (uint8_t)v18);
        local_138 = *(uint128_t *)a2;
        local_148 = *(uint128_t *)a3;
        ((void (*)(FD_ANYARGS))sub_14113c510)(v17, &local_148, &local_138,   &v22);
        if (__builtin_expect(!!(v17->f0x10_32 != 0), 0)) {
            return 1;
        }
        v17 = v22;
    }
    v23 = local_178;
    v24 = *(uint128_t *)a2;
    v25 = v_fmul32x4(v23, v23);
    v26 = v_fmul32x4(v24, v24);
    v27 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))));
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = rsqrtps(v28);
    v30 = v_fmul32x4(v24, v23);
    v31 = (uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v_shuffle32x4(v31, v31, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v33 = v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v34 = v_fmul32x4(v32, v32);
    v35 = v_fmuladd32x4(v_fmul32x4(v34, v34), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v36 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33);
    v37 = rsqrtps(v36);
    v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36);
    v39 = v_select32x4(v32, v_fmuladd32x4(v_fneg32x4(v35), v38, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v35, v38));
    v40 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7)), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_shuffle32x4(v23, v23, 2, 0, 5, 7))));
    a1->f0x4c_32 = v_select32x4(v_shuffle64x2(v40, v40, 1, 3), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
    v42 = local_188;
    v41 = *(uint128_t *)a2;
    v43 = v_fmul32x4(v41, v41);
    v44 = v_fmul32x4(v42, v42);
    v45 = v_fmul32x4(v41, v42);
    v46 = (uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))));
    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    v49 = rsqrtps(v48);
    v50 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v_shuffle32x4(v46, v46, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v51 = v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v52 = v_fmul32x4(v50, v50);
    v53 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v51);
    v54 = v_fmuladd32x4(v_fmul32x4(v52, v52), v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v55 = rsqrtps(v53);
    v56 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v53);
    v57 = v_select32x4(v50, v_fmuladd32x4(v_fneg32x4(v54), v56, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v56, v54));
    v58 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7)), v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_shuffle32x4(v42, v42, 2, 0, 5, 7))));
    a1->f0x50_32 = v_select32x4(v_shuffle64x2(v58, v58, 1, 3), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = v17;
    return 1;
}

void sub_14113c1f0(uint64_t a1, uint8_t a2, void *a3)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_14113c250(a1, a2);
    if (v1 < 0) {
        *(uint128_t *)a3 = 0;
    } else {
        v2 = (void *)(a1 & 0xfffffffffffffff0);
        *(uint128_t *)a3 = *(uint128_t *)(*(uint64_u *)(VCALL(v2, 22)(v2)   + 40) + (uint64_t)(uint32_t)v1 * 80 + 16);
    }
    return;
}

int32_t sub_14113c250(uint64_t a1, uint8_t a2)
{
    uint64_t v1, v2;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = sub_140a06b70(a1, a2);
    return (int32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248) + ((uint64_t)(uint8_t)v2 << 1) + 1194);
}

void *sub_14113c280(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf41c + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void sub_14113c2f0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_14113c2f0_32 *v1;
    void *v2, *v3, *v4, *v5;
    uint32_t v6, v7, v8, v9;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14113c2f0_32 *)sub_140c45dd0(a1);
    if (v1 != NULL) {
        v2 = (void *)a6;
        v3 = (void *)a5;
        v4 = (void *)v1 + 32;
        *(uint128_t *)a3 = *(uint128_t *)v4;
        v5 = (void *)v1 + 48;
        *(uint128_t *)a2 = *(uint128_t *)v5;
        *(uint8_t *)v2 = (v1->f0xc_8 >> 5) & 1;
        v6 = v1->f0x10_32;
        v7 = v1->f0x14_32;
        local_38 = *(uint128_t *)v4;
        sub_14113c380(&local_38, v6, v7, v3);
        v8 = v1->f0x18_32;
        v9 = v1->f0x1c_32;
        local_48 = *(uint128_t *)v5;
        sub_14113c380(&local_48, v8, v9, a4);
    }
    return;
}

void sub_14113c380(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    sub_144dc7960(local_a8);
    if ((uint8_t)sub_140c46980(a2, a3, local_a8, 0) != 0) {
        local_c8 = *(uint128_t *)a1;
        sub_140c46860(local_a8, &local_b8, &local_c8);
        v1 = *(uint128_t *)&local_a8[32];
        v2 = *(uint128_t *)&local_a8[48];
        v3 = *(uint128_t *)&local_a8[16];
        v4 = *(uint128_t *)local_a8;
        v5 = local_b8;
        v6 = v_fneg32x4(v1);
        v7 = v_fmuladd32x4(v4, u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v3, u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), v_fneg32x4(v_fmuladd32x4(v6, u128(0x4080000040800000, 0x4080000040800000), v2))));
        v8 = v_fmul32x4(v_fmuladd32x4(v5, v_fmuladd32x4(v_fmuladd32x4(u128(0x4040000040400000, 0x4040000040400000), v3, v_fsub32x4(v_fmuladd32x4(v6, u128(0x4040000040400000, 0x4040000040400000), v2), v4)), v_fmul32x4(v5, u128(0x4040000040400000, 0x4040000040400000)), v_fadd32x4(v7, v7)), v_fsub32x4(v1, v4)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)), u128(0x3f8000003f800000, 0x0));
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        *(uint128_t *)a4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    }
    return;
}

void sub_14113c510(struct s_14113c510_0 *a1, void *a2, void *a3)
{
    void *v1, *v5;
    struct s_14113c510_33 *v2;
    struct s_14113c510_34 *v3;
    bool v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v54, v55;
    uint64_t v52, v53;
    struct s_143bfc9c0_3 *v56;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[64];

    if (__builtin_expect(!!((uint8_t)sub_14113ca50(a1->f0x22_16, a1->f0x26_16) == 0), 1)) {
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0);
    v2 = (struct s_14113c510_33 *)sub_14517ef70(v1, a1->f0x20_32);
    v3 = (struct s_14113c510_34 *)sub_14517ef70(v1, a1->f0x24_32);
    v4 = v2 == NULL;
    if ((!v4 && (v2->f0x15_8 & 0x40) != 0) || (v3 != NULL && (v3->f0x15_8 & 0x40) != 0)) {
        v5 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v5 == NULL) {
            sub_140162420(a1);
            sub_143bfc5c0(a1, 1); return;
        }
        if (*(uint8_t *)(v5 + 48) != 2 || (uint8_t)(*(uint8_t *)(v5 + 250) - 12) > 2) {
            sub_140162420(a1);
            sub_143bfc5c0(a1, 1); return;
        }
        sub_1438355e0(v5);
        if ((uint8_t)sub_14113ca50(a1->f0x22_16, a1->f0x26_16) == 0) {
            return;
        }
    }
    if (!v4) {
        v6 = *(uint128_t *)((void *)v2 + 304);
        v7 = *(uint128_t *)a3;
        v8 = *(uint128_t *)((void *)v2 + 352);
        v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v10 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v11 = v_shuffle32x4(v_fmul32x4(v7, v6), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v15 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v16 = rsqrtps(v15);
        v17 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v18 = v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v19 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18);
        v20 = rsqrtps(v19);
        v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
        v22 = v_fmul32x4(v17, v17);
        v23 = v_fmuladd32x4(v_fmul32x4(v22, v22), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        if (as_f32((uint32_t)v_select32x4(v17, v_fmuladd32x4(v_fneg32x4(v23), v21, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v23, v21))) > 0.05f) {
            local_d8 = v7;
            sub_1448a0e30(v2, &local_d8);
        }
        v24 = v_fsub32x4(v8, *(uint128_u *)a2);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 0.010000001f) {
            v27 = *(uint128_t *)a2;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v28);
            local_b8 = v27;
            VCALL(v2, 16)(v2, &local_b8, (uint32_t)(uint16_t)v28 | 0x10000);
        }
    }
    if (v3 != NULL) {
        sub_14489dd30(v3, local_c8);
        v29 = *(uint128_t *)local_c8;
        v30 = *(uint128_t *)a3;
        v31 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
        v32 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
        v33 = v_fmuladd32x4(v32, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v31, 0x3f80000000000000));
        v34 = v_fadd32x4(v33, v33);
        v35 = *(uint32_u *)&local_c8[12];
        v36 = v_fadd32x4(v_fmuladd32x4(v34, v_shuffle32x4(v35, v35, 0, 0, 0, 0), 0x3f800000), v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v31)));
        v37 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v40 = v_shuffle32x4(v_fmul32x4(v36, v30), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v43 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
        v44 = rsqrtps(v43);
        v45 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v46 = v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v47 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v46);
        v48 = rsqrtps(v47);
        v49 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v47);
        v50 = v_fmul32x4(v45, v45);
        v51 = v_fmuladd32x4(v_fmul32x4(v50, v50), v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        if (as_f32((uint32_t)v_select32x4(v45, v_fmuladd32x4(v_fneg32x4(v51), v49, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v51, v49))) > 0.05f) {
            v52 = a1->f0x8_64 & 0xfffffffffffffff0;
            v53 = sub_144e2a320(*(uint32_u *)(v52 + 156));
            v54 = *(uint128_t *)a2;
            v55 = *(uint128_t *)(v52 + 80);
            v56 = *(ptr_u *)(v52 + 56);
            local_e8 = v54;
            local_f8 = v30;
            local_108 = v55;
            sub_143bfc9c0(local_a8, &local_e8, &local_f8, v56, &local_108, v53);
            sub_14489db50(v3, local_a8);
        }
    }
    return;
}

int8_t sub_14113ca50(uint16_t a1, uint16_t a2)
{
    return (a2 != 0) & (a1 != 0);
}

void sub_14113ca60(struct s_14113ca60_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v6, v10, v15, v19, v82, v87;
    void *v2, *v9, *v11, *v24, *v30, *v35, *v83, *v113, *v115, *v146, *v148;
    struct s_14113ca60_32 *v3;
    uint8_t v4, v7, v79;
    struct s_14113ca60_33 *v5;
    uint32_t v8, v80, v159, v160;
    uint128_t v12, v14, v16, v18, v21, v22, v23, v25, v26, v27, v28, v29, v31, v32, v33, v34, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v81, v86, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v114, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v147, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v161,
        v162, v163, v164, v165, v166, v167, v168, v170, v171;
    struct s_14113ca60_34 *v13, *v17, *v20;
    struct s_14113ca60_36 *v84;
    bool v85;
    float v140, v141, v142, v143, v144, v145, v169;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint8_t local_248[48];
    uint8_t local_218[32];
    uint8_t local_1f8[112];
    uint8_t local_188[64];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x8_64;
    *(uint64_u *)&local_248[16] = a4;
    *(uint64_u *)&local_248[40] = a2;
    v2 = (void *)a5;
    v3 = (struct s_14113ca60_32 *)(v1 & 0xfffffffffffffff0);
    if (v3 == NULL || v3->f0x30_8 != 2 || (uint8_t)(v3->f0xfa_8 - 12) >= 3) {
        v3 = NULL;
    }
    v4 = a6;
    v5 = (struct s_14113ca60_33 *)sub_144e2a320(v3->f0x9c_32);
    sub_14113c1f0(v5->f0x8_64, (uint8_t)v5->f0x14_32, local_1f8);
    v6 = v5->f0x8_64;
    v7 = v5->f0x14_32;
    local_24c = *(uint32_u *)&local_1f8[4];
    sub_140c45e50(v6, v7, local_1f8);
    v9 = (void *)v3->f0x0_64;
    v8 = v5->f0x1c4_32;
    local_250 = *(uint32_u *)&local_1f8[4];
    *(uint128_t *)&local_218[16] = v5->f0x1c0_32;
    local_254 = v8;
    v10 = VTCALL(v9, 107)(v3, v8);
    v11 = (void *)v3 + 80;
    v12 = *(uint128_t *)v11;
    v13 = (struct s_14113ca60_34 *)v3->f0x38_64;
    v14 = *(uint128_t *)*(uint64_u *)&local_248[40];
    local_108 = *(uint128_t *)a3;
    local_f8 = v14;
    local_118 = v12;
    sub_143bfc9c0(local_1f8, &local_f8, &local_108, v13, &local_118, v5);
    v15 = *(uint64_u *)&local_248[16];
    v16 = *(uint128_t *)v11;
    v17 = (struct s_14113ca60_34 *)v3->f0x38_64;
    v18 = *(uint128_t *)v15;
    local_138 = *(uint128_t *)v2;
    local_128 = v18;
    local_148 = v16;
    sub_143bfc9c0(local_188, &local_128, &local_138, v17, &local_148, v5);
    v19 = sub_143bfc990(a1);
    a1->f0x3c_8 = a1->f0x3c_8 | 2;
    if (__builtin_expect(!!(a1->f0x10_32 != 0), 1)) {
        v20 = (struct s_14113ca60_34 *)v3->f0x38_64;
        if (v20 != NULL && v20->f0x156_8 == 1) {
            sub_14121f000(v5, local_218);
            v21 = *(uint128_t *)local_218;
            v19 = (uint32_t)v19;
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if (25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
                sub_14390f480(v3->f0x9c_32);
            }
        }
        a1->f0x3c_8 = a1->f0x3c_8 | 2;
        if (__builtin_expect(!!(((uint8_t)v10 & (uint8_t)v19) == 1), 1)) {
            sub_140162420(a1); return;
        }
        v15 = *(uint64_u *)&local_248[16];
        if (((uint8_t)v10 | (uint8_t)v19) == 0) {
            sub_14113c1f0(v5->f0x8_64, (uint8_t)v5->f0x14_32, local_218);
            v24 = (void *)v3 + 112;
            v25 = *(uint128_t *)v24;
            v26 = *(uint32_u *)&local_218[4];
            v27 = *(uint32_u *)&local_218[8];
            v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v29 = *(uint32_u *)local_218;
            v30 = (void *)v3 + 64;
            v31 = *(uint128_t *)local_1f8;
            v32 = *(uint128_t *)&local_1f8[16];
            v33 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
            v34 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
            v35 = (void *)v3 + 96;
            v36 = *(uint128_t *)&local_1f8[32];
            v37 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
            v38 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
            v39 = v_fmuladd32x4(v_fneg32x4(v38), v34, v_fmul32x4(v33, v37));
            v40 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
            v41 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
            v42 = v_fmuladd32x4(v_fneg32x4(v33), v41, v_fmul32x4(v34, v40));
            v43 = v_fmuladd32x4(v_fneg32x4(v40), v37, v_fmul32x4(v38, v41));
            v44 = v_shuffle32x4(v_fmul32x4(v39, v36), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = rcpps(v46);
            v48 = v_shuffle32x4(v42, 0, 0, 4, 1, 5);
            v49 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0)), *(uint128_u *)v35, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)v11, v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)v30, v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v25))))), *(uint128_u *)&local_1f8[48]), v_fmuladd32x4(v_fmuladd32x4(v47, v46, u128(0xbf800000bf800000, 0xbf800000bf800000)), v47, v_fneg32x4(v47)));
            v50 = v_shuffle32x4(v43, v39, 0, 4, 1, 5);
            v51 = (uint32_t)v49;
            v52 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v43, v39, 2, 6, 3, 7), v_shuffle32x4(v42, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v50, v48, 2, 6, 3, 7), v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v50, v48, 0, 4, 1, 5))));
            sub_140c45e50(v5->f0x8_64, (uint8_t)v5->f0x14_32, local_248);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(u128(0xbf000000be4ccccd, 0xbf800000bf000000), v52) & v_fcmp_ole32x4(v52, u128(0x3f0000003f800000, 0x3f8000003f000000))) & 7) != 0) {
                a1->f0x3c_8 = a1->f0x3c_8 & 0xfd;
                return;
            }
            v53 = *(uint128_t *)local_188;
            v54 = *(uint128_t *)&local_188[16];
            v55 = *(uint128_t *)&local_188[32];
            v56 = *(uint128_t *)v24;
            v57 = *(uint32_u *)local_248;
            v58 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
            v59 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
            v60 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
            v61 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
            v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v63 = v_fmuladd32x4(v_fneg32x4(v58), v61, v_fmul32x4(v60, v59));
            v64 = v_shuffle32x4(v_fmul32x4(v63, v55), 0, 0, 1, 2, 7);
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = rcpps(v66);
            v68 = *(uint32_u *)&local_248[8];
            v69 = *(uint32_u *)&local_248[4];
            v70 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
            v71 = v_shuffle32x4(v55, v55, 2, 0, 5, 7);
            v72 = v_fmuladd32x4(v_fneg32x4(v70), v60, v_fmul32x4(v71, v58));
            v73 = v_fmuladd32x4(v_fneg32x4(v59), v71, v_fmul32x4(v70, v61));
            v74 = v_shuffle32x4(v72, v63, 0, 4, 1, 5);
            v75 = v_shuffle32x4(v73, 0, 0, 4, 1, 5);
            v76 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0)), *(uint128_u *)v35, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), *(uint128_u *)v11, v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), *(uint128_u *)v30, v_fmuladd32x4(v_shuffle64x2(v62, v62, 1, 3), 0x4200000042000000, v56))))), *(uint128_u *)&local_188[48]), v_fmuladd32x4(v_fmuladd32x4(v67, v66, u128(0xbf800000bf800000, 0xbf800000bf800000)), v67, v_fneg32x4(v67)));
            v77 = (uint32_t)v76;
            v78 = v_fmuladd32x4(v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v72, v63, 2, 6, 3, 7), v_shuffle32x4(v73, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_shuffle32x4(v74, v75, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle32x4(v74, v75, 0, 4, 1, 5))));
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(u128(0xbf000000be4ccccd, 0xbf800000bf000000), v78) & v_fcmp_ole32x4(v78, u128(0x3f0000003f800000, 0x3f8000003f000000))) & 7) != 0) {
                a1->f0x3c_8 = a1->f0x3c_8 & 0xfd;
                return;
            }
            sub_143bfcc20(a1, local_24c, local_250, local_254, (uint32_t)(*(uint128_u *)&local_218[16] ^ u128(0x8000000080000000, 0x8000000080000000)), v4);
            sub_143bfd100(a1);
            v19 = 1;
        }
    }
    if ((uint8_t)v19 == 0) {
        return;
    }
    if (a1->f0x10_32 != 0) {
        v79 = 1;
    } else {
        v80 = v5->f0x70_32;
        v79 = ((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v80) * 0.001f > 2.0f) & (v80 != -1);
    }
    v81 = *(uint128_t *)local_188;
    *(uint128_t *)&local_1f8[96] = *(uint128_t *)local_1f8;
    *(uint128_t *)&local_1f8[64] = v81;
    *(uint64_u *)&local_248[16] = 0x8000000080000000;
    *(uint64_u *)&local_248[24] = 0x8000000080000000;
    *(uint64_u *)&local_1f8[80] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_1f8[88] = 0x7fffffff7fffffff;
    v82 = 0;
    v83 = (void *)a1 + 72;
    do {
        v84 = (struct s_14113ca60_36 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), *(uint32_u *)((void *)a1 + (v82 << 2) + 40));
        if (v84 == NULL) goto continue_b34;
        v84->f0x1e0_8 = v79;
        if (a1->f0x10_32 == 0) {
            if ((v84->f0x15_8 & 0x40) != 0) {
                sub_1438355e0(v3);
                if ((uint8_t)sub_143bfc990(a1) == 0) {
                    return;
                }
            }
        }
        sub_143bfcb70(local_218, local_24c, local_250, local_254, as_u32(as_f32((uint32_t)*(uint128_t *)&local_218[16]) + *(float_u *)v83) ^ (uint32_t)*(uint128_u *)&local_248[16], (uint32_t)v82, v4);
        *(uint128_t *)&v84->f0x60_32 = *(uint128_t *)local_218;
        sub_143bfcb70(local_248, 1.0f, -1.0f, 2.0f, 0xbf800000, (uint32_t)v82, v4);
        v85 = *(float_u *)&local_248[4] > 0.0f;
        if (v85) {
            v86 = *(uint128_t *)&local_1f8[96];
        } else {
            v86 = *(uint128_t *)&local_1f8[64];
        }
        v87 = v85 ? (uint64_t)local_1f8 : (uint64_t)local_188;
        v88 = *(uint128_t *)(v87 + 16);
        v89 = *(uint128_t *)(v87 + 32);
        v90 = *(uint32_u *)(v87 + 40);
        v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
        v92 = v_shuffle32x4(v89, v_shuffle32x4(v86, v88, 0, 5, 2, 3), 4, 5, 2, 3);
        v93 = v_shuffle32x4(v_shuffle32x4(v86, v88, 4, 5, 2, 3), v89, 0, 5, 2, 3);
        v94 = v_shuffle32x4(v93, v93, 1, 2, 4, 4);
        v95 = v_fadd32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 6), v_shuffle32x4(v92, v92, 1, 2, 4, 5));
        v96 = v_fadd32x4(v95, v_shuffle32x4(v92, v92, 0, 1, 6, 4));
        v97 = v84->f0xb4_32;
        v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
        v99 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v92, v95), v96, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v100 = (uint32_t)v_fcmp_olt32x4(0, v96);
        v101 = rsqrtps(v99);
        v102 = v_shuffle32x4(v_shuffle32x4(v88, v89, 4, 5, 2, 3), v86, 2, 0, 5, 4);
        v103 = v_fadd32x4(v102, v94);
        v104 = v_fsub32x4(v102, v94);
        v105 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v106 = v_shuffle32x4(v103, v104, 4, 1, 2, 3);
        v107 = v_shuffle32x4(v103, v104, 0, 5, 2, 3);
        v108 = (uint32_t)v105;
        v109 = *(uint32_u *)(v87 + 20);
        v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
        v111 = (uint32_t)v86;
        v112 = v_shuffle32x4(v111, v111, 0, 0, 0, 0);
        v113 = (void *)v84 + 192;
        v114 = *(uint128_t *)v113;
        v115 = (void *)v84 + 176;
        v116 = *(uint128_t *)v115;
        v117 = *(uint128_t *)&v84->f0xa0_32;
        v118 = v_shuffle32x4(v114, v_shuffle32x4(v117, v116, 0, 5, 2, 3), 4, 5, 2, 3);
        v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 2, 0, 5, 6), v_shuffle32x4(v118, v118, 1, 2, 4, 5));
        v120 = v_fadd32x4(v119, v_shuffle32x4(v118, v118, 0, 1, 6, 4));
        v121 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v118, v119), v120, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v122 = rsqrtps(v121);
        v123 = v_shuffle32x4(v_shuffle32x4(v116, v114, 4, 5, 2, 3), v117, 2, 0, 5, 4);
        v124 = v_shuffle32x4(v_shuffle32x4(v117, v116, 4, 5, 2, 3), v114, 0, 5, 2, 3);
        v125 = v_shuffle32x4(v124, v124, 1, 2, 4, 4);
        v126 = v_fadd32x4(v123, v125);
        v127 = v_fsub32x4(v123, v125);
        v128 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v121), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v129 = v_shuffle32x4(v126, v127, 4, 1, 2, 3);
        v130 = v_shuffle32x4(v126, v127, 0, 5, 2, 3);
        v131 = (uint32_t)v128;
        v132 = v84->f0xa0_32;
        v133 = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
        v134 = v84->f0xc8_32;
        v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
        v136 = (uint32_t)v_fcmp_olt32x4(0, v120);
        v137 = *(uint128_t *)(v87 + 48);
        v138 = v_fmul32x4(v_select32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v128, v128, 3, 3, 7, 7), v_shuffle32x4(v127, v121, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v133, v135) & v_fcmp_olt32x4(v98, v135), v_fmul32x4(v_shuffle32x4(v128, v128, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v126, v127, 1, 0, 6, 6), v121, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v133, v98), v_fmul32x4(v_shuffle32x4(v128, v128, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v130, v130, 1, 2), v121, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v129, v129, 0, 2, 5, 4), v121, 4, 1, 2, 3))))), v_select32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v105, v105, 3, 3, 7, 7), v_shuffle32x4(v104, v99, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v112, v91) & v_fcmp_olt32x4(v110, v91), v_fmul32x4(v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v103, v104, 1, 0, 6, 6), v99, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v112, v110), v_fmul32x4(v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v107, v107, 1, 2), v99, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v106, v106, 0, 2, 5, 4), v99, 4, 1, 2, 3))))));
        v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
        v140 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7)));
        v141 = as_f32(as_u32(v140) & (uint32_t)*(uint128_u *)&local_1f8[80]);
        v142 = v140 * v140;
        v143 = 1.0f - v141;
        v144 = as_f32(rsqrtss(as_u32(v143)));
        v145 = as_f32(as_u32(f32_fma(f32_fma(v144 * v144 * v143, -0.5f, 0.5f), v144, v144) * v143) & (uint32_t)-(int32_t)(1.1754944e-38f <= v143));
        if (as_f32((uint32_t)~(int32_t)-(int32_t)(1.0f < v141) & as_u32(f32_fma(f32_fma(v141, f32_fma(v141, f32_fma(v141, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v142 * v142, f32_fma(v141, f32_fma(v141, f32_fma(v141, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v145 + v145))) > 0.01f) {
            *(uint128_t *)&v84->f0xa0_32 = v86;
            *(uint128_t *)v115 = v88;
            *(uint128_t *)v113 = v89;
        }
        v146 = (void *)v84 + 416;
        v147 = *(uint128_t *)v146;
        v148 = (void *)v84 + 112;
        v149 = *(uint128_t *)(v85 ? *(uint64_u *)&local_248[40] : v15);
        v150 = (uint128_t)as_u32(0.5f * *(float_u *)local_218);
        v151 = v_fmuladd32x4(v86, v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_shuffle32x4(v149, v_fadd32x4(v147, v149), 0, 1, 6, 3));
        v152 = v_fsub32x4(*(uint128_t *)v148, v151);
        v153 = v_shuffle32x4(v_fmul32x4(v152, v152), 0, 0, 1, 2, 7);
        v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7))) > 0.010000001f) {
            *(uint128_t *)v148 = v151;
        }
        if (a1->f0x10_32 != 0) goto continue_b34;
        v155 = v84->f0x60_32;
        v156 = *(uint128_t *)((void *)v3 + 112);
        v157 = v84->f0x64_32;
        v158 = v84->f0x68_32;
        v159 = a1->f0x38_32;
        v160 = (uint32_t)v82 & 0x1f;
        v161 = v_fmuladd32x4(v_shuffle32x4(v158, v158, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 96), v_fmuladd32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0), *(uint128_u *)v11, v_fmuladd32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 64), v156)));
        v162 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v163 = v_shuffle32x4(v161, v156, 0, 1, 2, 7);
        v164 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v162), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v162, v162), v163));
        v165 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v164));
        v166 = v_shuffle32x4(v_shuffle32x4(v161, v_fmuladd32x4(v_fneg32x4(v164), u128(0x4200000042000000, 0x4200000042000000), v163), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v165, v165, 0, 0, 0, 0), v156), 0, 1, 2, 7);
        v167 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v166, v166, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v168 = v_fmuladd32x4(v_shuffle64x2(v167, v167, 1, 3), 0x4200000042000000, v166);
        if (!(lshr32(v159, v160) & 1)) {
            v147 = insert128(v147, as_u32(as_f32((uint32_t)v147) + -10.0f), 0, 32);
        }
        v169 = as_f32((uint32_t)(v147 ^ *(uint128_u *)&local_248[16]));
        a1->f0x38_32 = v159 | shl32(1, v160);
        v170 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v168, v137), v86), 0, 0, 1, 2, 7);
        v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7))) * *(float_u *)local_248 > f32_fma(f32_max_x86(v169, as_f32((uint32_t)v147)), 2.0f, 0.15f)), 1)) {
            sub_1438355e0(v3);
            if ((uint8_t)sub_143bfc990(a1) == 0) {
                return;
            }
        }
        if (as_f32((uint32_t)v_shuffle64x2(v168, v168, 1, 2)) > as_f32((uint32_t)v_shuffle64x2(v137, v137, 1, 2)) + 0.2f) {
            a1->f0x38_32 = a1->f0x38_32 & ~((uint32_t)1 << ((uint8_t)v82 & 0x1f));
            v147 = v_shuffle32x4(v147, insert128(v147, as_u32(as_f32((uint32_t)v147) + 10.0f), 0, 32), 4, 1, 2, 3);
        }
        *(uint128_t *)v146 = v147;
    continue_b34:
        v82 = v82 + 1;
        v83 = v83 + 28;
    } while (v82 != 4);
    return;
}
