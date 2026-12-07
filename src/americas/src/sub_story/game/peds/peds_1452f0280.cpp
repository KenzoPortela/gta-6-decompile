#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452f0280.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/control/control_14001b0b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/audio/audio_1443845d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e469d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e46a00.h"
#include "americas/src/sub_story/game/physics/physics_144e46aa0.h"
#include "americas/src/sub_story/game/physics/physics_144e46ba0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/audio/audio_145f0a310.h"

uint64_t class_1465e6d20::vf20()
{
    struct s_1452f0280_32 *v1, *v5;
    uint64_t v2, v4, v6, v8, v17, v18, v19, v22, v23, v24;
    struct s_1452f0280_33 *v3, *v7;
    uint128_t v9, v10, v11, v12, v15, v26, v27, v28, v29, v30, v31;
    struct s_144e46ba0_0 *v13, *v25;
    struct class_1465e96e0 *v14, *v20;
    void *v16, *v21;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[48];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1452f0280_32 *)this->f0x30_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 160);
    if (v2 != (uint64_t)class_1465e67d0__vf20) {
        ((fn_t)v2)(v1);
    } else {
        class_1465e67d0__vf20((struct class_1465e67d0 *)v1);
    }
    v3 = (struct s_1452f0280_33 *)this->f0x38_64;
    v4 = *(uint64_u *)(v3->f0x0_64 + 160);
    if (v4 != (uint64_t)class_1465e67d0__vf20) {
        ((fn_t)v4)(v3);
    } else {
        class_1465e67d0__vf20((struct class_1465e67d0 *)v3);
    }
    v5 = (struct s_1452f0280_32 *)this->f0x30_64;
    v6 = *(uint64_u *)(v5->f0x0_64 + 24);
    if (v6 != (uint64_t)class_1465e67d0__vf3) {
        ((fn_t)v6)(v5, &local_a8);
    } else {
        class_1465e67d0__vf3((struct class_1465e67d0 *)v5, &local_a8);
    }
    v7 = (struct s_1452f0280_33 *)this->f0x38_64;
    v8 = *(uint64_u *)(v7->f0x0_64 + 24);
    if (v8 != (uint64_t)class_1465e67d0__vf3) {
        ((fn_t)v8)(v7, local_88);
    } else {
        class_1465e67d0__vf3((struct class_1465e67d0 *)v7, local_88);
    }
    v9 = local_a8;
    v10 = *(uint128_t *)local_88;
    *(uint128_t *)&local_88[32] = v_sub16x8(v10, v9);
    v11 = v_shuffle32x4(v_fsub32x4(v10, v9), *(uint128_u *)&local_88[32], 0, 1, 2, 7);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = ((struct s_140026890_0 *)(*(ptr_u *)(this->f0x40_64 + 32)));
    local_48 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
    sub_144dff460(v13, &local_38, &local_48);
    sub_144e469d0(((struct s_1400f5270_32 *)(&local_c8)));
    v14 = (struct class_1465e96e0 *)this->f0x40_64;
    v15 = local_38;
    v16 = (void *)(uint64_t)v14->vt;
    v17 = *(uint64_u *)(((char *)(v16)) + 296);
    if (v17 != (uint64_t)sub_144e89130) {
        ((fn_t)v17)(v14);
        v16 = (void *)(uint64_t)v14->vt;
    }
    local_98 = v15;
    v18 = *(uint64_u *)(((char *)(v16)) + 264);
    if (v18 != (uint64_t)class_1465e96e0__vf33) {
        ((fn_t)v18)(v14, &local_98, &local_c8);
    } else {
        class_1465e96e0__vf33(v14, &local_98, ((struct s_1400f5270_32 *)(&local_c8)));
    }
    v19 = (uint64_t)this->vt->vf28__purecall;
    if (v19 != (uint64_t)sub_145f0a310) {
        ((fn_t)v19)(this);
    } else {
        local_c8 = v_shuffle32x4(0, local_c8, 0, 1, 6, 3);
    }
    v20 = (struct class_1465e96e0 *)this->f0x40_64;
    v21 = (void *)(uint64_t)v20->vt;
    v22 = *(uint64_u *)(((char *)(v21)) + 296);
    if (v22 != (uint64_t)sub_144e89130) {
        ((fn_t)v22)(v20);
        v21 = (void *)(uint64_t)v20->vt;
    }
    v23 = *(uint64_u *)(((char *)(v21)) + 280);
    if (v23 != (uint64_t)class_1465e96e0__vf35) {
        v24 = ((fn_t)v23)(v20, &local_c8, &local_d8);
    } else {
        v24 = class_1465e96e0__vf35(v20, ((struct s_140003c30_33 *)(&local_c8)), &local_d8);
    }
    v25 = (struct s_144e46ba0_0 *)v20->f0x20_64;
    local_58 = local_d8;
    sub_144dfad60(v25, &local_98, &local_58);
    local_d8 = local_98;
    v26 = local_a8;
    v27 = v_fadd32x4(v26, local_d8);
    *(uint128_t *)&local_88[16] = v26;
    v28 = v_shuffle32x4(v27, *(uint128_u *)&local_88[16], 0, 1, 2, 7);
    v29 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v30 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v29, v29), v28));
    v31 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
    *(uint128_t *)(((char *)((void *)this)) + 32) = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v28), 0, 1, 2, 7);
    return v24;
}

uint64_t class_1465e96e0__vf35(struct class_1465e96e0 *self, struct s_1452f0560_1 *a2, void *a3)
{
    uint64_t v1, v5, v6;
    uint128_t v2, v4;
    struct s_144e46ba0_0 *v3;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = sub_1452c83d0(a2->f0x10_8);
    if ((uint8_t)v1 != 0) {
        local_68 = *(uint128_t *)a2;
        v1 = ((uint64_t)(sub_1443845d0(&local_88, &local_68)));
        v2 = local_88;
        v3 = (struct s_144e46ba0_0 *)self->f0x20_64;
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_78 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
        v5 = (uint64_t)local_28;
        v6 = (uint64_t)&local_78;
    } else {
        local_48 = *(uint128_t *)a2;
        sub_144e46d90(&local_48, &local_38);
        v3 = (struct s_144e46ba0_0 *)self->f0x20_64;
        local_58 = local_38;
        v5 = (uint64_t)&local_88;
        v6 = (uint64_t)&local_58;
    }
    sub_144dff460(v3, ((void *)(v5)), ((void *)(v6)));
    *(uint128_t *)a3 = *(uint128_t *)v5;
    return v1;
}

int8_t class_1465e96e0__vf33(struct class_1465e96e0 *self, void *a2, struct s_1452f0620_2 *a3)
{
    uint64_t v1, v6;
    struct s_144e46ba0_0 *v2, *v7;
    uint128_t v3, v4, v5;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_1452c83d0(a3->f0x10_8);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_144e46ba0_0 *)self->f0x20_64;
        local_68 = *(uint128_t *)a2;
        sub_144dfad60(v2, &local_28, &local_68);
        v3 = local_28;
        v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v3));
        v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
        local_38 = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
        sub_144384600(a3, &local_38);
    } else {
        v7 = (struct s_144e46ba0_0 *)self->f0x20_64;
        local_58 = *(uint128_t *)a2;
        sub_144dfad60(v7, local_48, &local_58);
        sub_144e46a00(a3, local_48);
    }
    return v1;
}
