#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141802070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_141802070(struct s_141802070_0 *a1)
{
    uint64_t rbp;
    struct s_144f412b0_0 *v1;
    uint32_t v2, v33;
    uint64_t v3, v4, v5, v37;
    uint128_t v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v34, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v61;
    float v8, v30, v43, v59;
    bool v27, v31, v58;
    uint8_t v32, v35, v60;
    struct s_144fa06b0_0 *v36;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[32];
    uint128_t local_f8;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (rbp & 0xffffffffffffff00) | 1;
    if (a1->f0x70_32 - 7 < 2) {
        return v2;
    }
    if ((a1->f0x8a_8 & 0x10) != 0) {
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 137))(a1)   != 0) {
        return v2;
    }
    v3 = sub_1418026f0(a1);
    v4 = (uint32_t)v3;
    v5 = sub_141802740(a1);
    if (((uint8_t)v3 | (uint8_t)v5) != 1) {
        return 0;
    }
    local_128 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_128, local_148);
    if (__builtin_expect(!!((uint32_t)sub_144fa4300(a1) == 0), 0)) {
        sub_144fa4390(a1, local_158);
        v6 = *(uint128_t *)local_158;
        v7 = *(uint128_t *)local_148;
        if ((((uint8_t)(v_fcmp_olt32x4(v6, v7) >> 64) | (uint8_t)v5) & 1) == 0) {
            return 0;
        }
        v8 = *(float_u *)&local_148[8];
        v9 = v_fsub32x4(v6, v7);
        sub_144fa6c50(&local_f8);
        v10 = local_f8;
        v11 = v_fmul32x4(v9, v9);
        v12 = v_fmul32x4(v10, v10);
        v13 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))));
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = rsqrtps(v14);
        v16 = v_fmul32x4(v9, v10);
        v17 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_shuffle32x4(v9, v9, 1, 2, 4, 7))));
        v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v19 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v_shuffle32x4(v18, v18, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v20 = v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v21 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20);
        v22 = rsqrtps(v21);
        v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
        v24 = v_fmul32x4(v19, v19);
        v25 = v_fmuladd32x4(v_fmul32x4(v24, v24), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v26 = v_select32x4(v19, v_fmuladd32x4(v_fneg32x4(v25), v23, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v25, v23));
        v27 = !(90.0f >= as_f32(as_u32(as_f32((uint32_t)v_select32x4(v_shuffle64x2(v17, v17, 1, 3), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000))) * 57.295776f) & 0x7fffffff));
        v28 = v_fsub32x4(*(uint128_t *)local_158, v7);
        v29 = v_fmul32x4(v28, v28);
        if (__builtin_expect(!!(v27), 0)) {
            v30 = 0.25f;
        } else {
            v30 = 0.5625f;
        }
        v31 = !(v30 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))));
        v32 = v27 | (((uint8_t)v5 ^ 1) | v31);
        v2 = (v4 & 0xffffffffffffff00) | (v32 ^ 1);
        if (v31 || v32 != 1) {
            return v2;
        }
        *(uint64_u *)local_118 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_118[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_118[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_118[24] = 0xff7fffffff7fffff;
        sub_144f412b0(v1, local_118);
        return (v4 & 0xffffffffffffff00) | (uint8_t)!(v8 - *(float_u *)&local_158[8] > f32_fma(*(float_u *)&local_118[24] - *(float_u *)&local_118[8], 0.5f, 0.25f));
    }
    v33 = a1->f0x464_32;
    if (v33 == 0) {
        return 0;
    }
    v34 = *(uint128_t *)local_148;
    v35 = (uint8_t)v5 ^ 1;
    v36 = ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1136));
    v37 = ((uint64_t)v33 << 5) + ((uint64_t)v33 << 6);
    do {
        sub_144fa06a0(v36, local_158);
        v38 = *(uint128_t *)local_158;
        if ((((uint8_t)(v_fcmp_olt32x4(v38, v34) >> 64) | (uint8_t)v5) & 1) == 0) goto continue_b16;
        v39 = v_fsub32x4(v38, v34);
        sub_144fa6c50(&local_138);
        v40 = local_138;
        v41 = v_fmul32x4(v40, v40);
        v42 = v_fmul32x4(v39, v39);
        v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
        v44 = (uint128_t)as_u32(v43 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))));
        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v46 = rsqrtps(v45);
        v47 = v_fmul32x4(v39, v40);
        v48 = (uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v_shuffle32x4(v48, v48, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v50 = v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v51 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v50);
        v52 = v_fmul32x4(v49, v49);
        v53 = v_fmuladd32x4(v_fmul32x4(v52, v52), v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v54 = rsqrtps(v51);
        v55 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v51);
        v56 = v_select32x4(v49, v_fmuladd32x4(v_fneg32x4(v53), v55, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v53, v55));
        v57 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7)), v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v_shuffle32x4(v39, v39, 1, 2, 4, 7))));
        v58 = !(90.0f >= as_f32(as_u32(57.295776f * as_f32((uint32_t)v_select32x4(v_shuffle64x2(v57, v57, 1, 3), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000)))) & 0x7fffffff));
        if (v58) {
            v59 = 0.25f;
        } else {
            v59 = 0.5625f;
        }
        v60 = v58 | v35;
        if (__builtin_expect(!!(!(v59 >= v43) || v60 == 0), 1)) {
            if ((~v60 & (v59 >= v43)) == 0) goto continue_b16;
        } else {
            *(uint64_u *)local_118 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_118[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_118[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_118[24] = 0xff7fffffff7fffff;
            sub_144f412b0(v1, local_118);
            v61 = v_fsub32x4(v34, v38);
            if (as_f32((uint32_t)v_shuffle64x2(v61, v61, 1, 2)) > f32_fma(*(float_u *)&local_118[24] - *(float_u *)&local_118[8], 0.5f, 0.25f)) goto continue_b16;
        }
        return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | 1;
    continue_b16:
        v36 = ((struct s_1401013c0_1 *)(((char *)((void *)v36)) + 96));
        v37 = v37 - 96;
    } while (v37 != 0);
    return 0;
}

uint64_t sub_1418026f0(void *a1)
{
    struct class_146194cc0 *v1;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    if (*(uint8_t *)(v1->vt->vf9(v1)   + 1021) != 1) {
        return 0;
    }
    return VCALL(a1, 133)(a1);
}

int8_t sub_141802730(struct class_1464a6520 *a1)
{
    return (a1->f0xd3_8 & 0x40) >> 6;
}

uint64_t sub_141802740(void *a1)
{
    struct class_146194cc0 *v1;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    if (*(uint8_t *)(v1->vt->vf9(v1)   + 1021) != 1) {
        return 0;
    }
    return VCALL(a1, 134)(a1);
}

int32_t sub_141802780(struct s_141802780_0 *a1)
{
    return a1->f0xd0_32 >> 31;
}

int8_t class_1464a6520::vf134()
{
    struct s_141802790_32 *v1;

    v1 = (struct s_141802790_32 *)this->f0xa28_64;
    if (v1 == NULL) {
        return sub_141802730(this);
    }
    if ((v1->f0x96_8 & 8) == 0) {
        return sub_141802730(this);
    }
    return 1;
}

int8_t class_1464a6520::vf133()
{
    struct s_1418027b0_32 *v1;

    v1 = (struct s_1418027b0_32 *)this->f0xa28_64;
    if (v1 == NULL) {
        return sub_141802730(this);
    }
    if ((v1->f0x95_8 & 0x20) == 0) {
        return sub_141802730(this);
    }
    return 1;
}
