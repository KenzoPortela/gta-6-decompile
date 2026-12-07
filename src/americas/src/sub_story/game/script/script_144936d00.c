#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144936d00.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_140938400.h"
#include "americas/src/sub_story/game/camera/camera_140b980e0.h"
#include "americas/src/sub_story/game/camera/camera_140b98160.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"

void sub_144936d00(struct class_146697800 *a1, struct class_1466998a0 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint32_t v15;
    uint64_t v17, v41, v43;
    struct class_1465e2ef0 *v38;
    struct class_1463ce850 *v39;
    struct class_1463ce850 *v40;
    struct class_1463ce850 *v42;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[12];
    uint8_t local_e8[48];
    uint8_t local_a8[64];

    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 0 || (a1->f0x1084_8 & 0x20) != 0 || (a1->f0x1088_8 & 0x40) != 0) {
        return;
    }
    sub_141b09c80(a1, local_f8, a2);
    v1 = *(uint32_u *)local_f8;
    v2 = *(uint32_u *)&local_f8[4];
    v3 = *(uint32_u *)&local_f8[8];
    a2->vt->vf17(a2, local_e8);
    v4 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)&local_e8[16], v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)local_e8))), 0, 0, 1, 6, 3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), u128(0x3e8000003e800000, 0x3e8000003e800000)), *(uint128_u *)((void *)a1 + 3104), v4);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
    if ((v_fcmp_uge32x4(0, v12) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v13 = rcpps(v12);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v7);
    v15 = *(uint32_u *)(sub_144f62e80(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 56);
    if (v15 == (uint32_t)sub_144e05fa0(a2->f0x8_64)) {
        v16 = 0;
    } else {
        v17 = a2->vt->vf30(a2, v15);
        a2->vt->vf33(a2, (uint32_t)v17, local_e8);
        v16 = *(uint128_t *)&local_e8[16];
    }
    a2->vt->vf17(a2, local_e8);
    v18 = *(uint128_t *)&local_e8[16];
    v19 = v_fmul32x4(v16, v_fadd32x4(v_shuffle32x4(v18, v_shuffle32x4(v18, *(uint128_u *)&local_e8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    a2->vt->vf17(a2, local_a8);
    v20 = *(uint128_t *)&local_a8[48];
    v21 = (uint32_t)v19;
    v22 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), *(uint128_u *)&local_a8[16], v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)local_a8, v20)));
    v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v24 = v_shuffle32x4(v22, v20, 0, 1, 2, 7);
    v25 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23);
    v26 = v_fround_rtz32x4(v_fmul32x4(v25, v24));
    v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
    v28 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v20), 0, 1, 2, 7);
    local_108 = v28;
    v29 = v_shuffle32x4(v_fsub32x4(v28, v_fmul32x4(v14, u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd))), local_108, 0, 1, 2, 7);
    v30 = v_fround_rtz32x4(v_fmul32x4(v29, v25));
    v31 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
    v32 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v29), 0, 1, 2, 7);
    if (a1->f0x60_8 != 2) {
        v33 = (uint32_t)sub_141570690(a1);
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    } else {
        v34 = u128(0x3e99999a3e99999a, 0x3e99999a3e99999a);
    }
    local_118 = v32;
    v35 = v_shuffle32x4(v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v34, v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x40a0000040a00000, 0x40a0000040a00000)), v14, v32), local_118, 0, 1, 2, 7);
    v36 = v_fround_rtz32x4(v_fmul32x4(v35, v25));
    v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
    v38 = (struct class_1465e2ef0 *)sub_140b98160(a1, 18, 0);
    *(uint128_t *)local_e8 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v36, u128(0xc2000000c2000000, 0xc2000000c2000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v35), 0, 1, 2, 7);
    *(uint128_t *)local_a8 = v32;
    sub_140b980e0(v38, local_a8, local_e8, 0.4f);
    v39 = *(ptr_u *)&g_14a9b1b48;
    v38->f0x50_64 = v39->vt->vf39(v39, 13, local_e8, 0.4f);
    v40 = *(ptr_u *)&g_14a9b1b48;
    v41 = v40->vt->vf39(v40, 1);
    v38->f0x58_64 = v38->f0x58_64 | v41;
    v42 = *(ptr_u *)&g_14a9b1b48;
    v43 = v42->vt->vf39(v42, 2);
    v38->f0x58_64 = v38->f0x58_64 & ~v43;
    v38->f0x90_8 = v38->f0x90_8 | 4;
    return;
}
