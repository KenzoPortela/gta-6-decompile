#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144939e40.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/renderer/renderer_1459943f0.h"

void sub_144939e40(struct s_144939e40_0 *a1, void *a2, struct class_1466998a0 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1;
    uint64_t v2, v6;
    struct s_144939e40_35 *v3;
    uint32_t v4, v12;
    uint128_t v5, v7, v8, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29;
    void *v9, *v10, *v11;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint8_t local_98[28];

    v1 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + (int32_t)(a4 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_98))->ctor_2(a3, v1, a4);
    *(ptr_u *)local_98 = (void *)&g_14669b0e0;
    v2 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_98[8] + 0x3b30) + 8))));
    v3 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_98[8]));
    v4 = *(uint32_u *)(v2 + ((int64_t)*(int32_u *)&local_98[24] << 2) + 76);
    a3->vt->vf19(a3, &local_168, 1);
    sub_1415d4170(((struct class_146699020 *)(a3)), &local_158);
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
        v5 = 0;
    } else {
        v6 = VCALL(v3, 30)(v3, v4);
        VCALL(v3, 33)(v3, (uint32_t)v6, local_b8);
        v5 = *(uint128_t *)&local_b8[16];
    }
    v7 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_168, v5), local_158), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), u128(0x3e8000003e800000, 0x3e8000003e800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v9 = (void *)a6;
        v10 = (void *)a5;
        v11 = (void *)a1->f0x80_64;
        if (v11 == NULL) {
            v12 = a1->f0x88_32;
        } else {
            v12 = ((uint32_t (*)(FD_ANYARGS))VCALL(v11, 1))(v11);
        }
        v13 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v14 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 112), v13), v13);
        local_e8 = *(uint128_t *)v10;
        sub_145995cc0(a3, &local_e8, a4, &local_c8, ((uint64_t)(&local_d8)));
        v15 = *(uint128_t *)v9;
        local_118 = local_c8;
        v16 = local_d8;
        local_108 = v15;
        local_128 = v16;
        sub_14493a150(local_b8, &local_108, &local_118, &local_128);
        v17 = *(uint128_t *)local_b8;
        v18 = v_fmul32x4(v17, v17);
        v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = rsqrtps(v20);
        v22 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
        local_148 = local_168;
        local_138 = v5;
        sub_14493a180(&local_f8, &local_138, &local_148, &local_c8, ((uint64_t)(&local_d8)));
        v23 = v_fmul32x4(v22, v14);
        v24 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = v_fmul32x4(v22, v_fsub32x4(v14, local_f8));
        v27 = rcpps(v25);
        v28 = (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v29 = v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v27, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27)), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd));
    } else {
        v29 = 0;
    }
    *(uint128_t *)a2 = v29;
    return;
}

void sub_14493a150(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v2, 0, 2, 4, 6), v_shuffle32x4(v3, v2, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return;
}

void sub_14493a180(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    local_28 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a5;
    local_18 = v1;
    local_38 = v2;
    sub_14493a150(a1, &local_18, &local_28, &local_38);
    return;
}
