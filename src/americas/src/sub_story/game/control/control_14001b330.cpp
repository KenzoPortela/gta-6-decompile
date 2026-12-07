#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/control/control_14001b840.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e469d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e46a00.h"
#include "americas/src/sub_story/game/physics/physics_144e46ba0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7240.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

void sub_14001b330(void *a1, void *a2)
{
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[160];

    ((struct class_146681060 *)((struct class_146681060 *)local_d8))->ctor();
    local_108 = *(uint128_t *)a2;
    sub_14001b3b0(local_118, ((struct class_146681060 *)(local_d8)), &local_108);
    ((struct class_146681330 *)((struct class_146681330 *)local_b8))->ctor();
    ((struct class_146681330 *)(local_b8))->sub_14001b440();
    sub_14001b5d0(local_f8, a1, local_b8, local_118);
    return;
}

void sub_14001b3b0(void *a1, struct class_146681060 *a2, void *a3)
{
    uint128_t v1, v2;
    uint32_t local_60;
    uint8_t local_5c[4];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    ((struct class_146681060 *)(a2))->sub_14001b430();
    v1 = v_fmul32x4(u128(0x40a0000040a00000, 0x40a0000040a00000), *(uint128_u *)a3);
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    local_58 = 0;
    local_48 = v1;
    sub_14001b8c0(((struct s_14001b8c0_0 *)(&local_58)), ((struct s_14001b8c0_0 *)(&local_48)), ((struct s_14001b8c0_0 *)(&local_38)), local_5c, ((uint64_t)(&local_60)));
    v2 = local_60;
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1);
    return;
}

void class_146681060::sub_14001b430()
{
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f8000003f800000;
    return;
}

void class_146681330::sub_14001b440()
{
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0xbf8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0xbf8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0xbf8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0xbf8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x3f800000bf800000;
    return;
}

int8_t sub_14001b4b0(void *a1, void *a2, void *a3)
{
    return sub_140022890(a1, a2, a3, 0);
}

uint64_t class_1465e69a0__vf4(struct class_1465e69a0 *self, void *a2)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    struct s_14001b4c0_32 *v5;
    struct s_144e46ba0_0 *v6;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[32];

    local_98 = *(uint128_t *)(((char *)((void *)self)) + 48);
    v1 = sub_144df3e80(&local_98);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        v2 = (void *)self->f0x20_64;
        return VCALL(v2, 4)(v2, a2);
    }
    if ((self->f0x50_8 & 1) != 0) {
        v3 = (void *)self->f0x20_64;
        VCALL(v3, 4)(v3, &local_68);
        sub_144e469d0(((struct s_1400f5270_32 *)(local_48)));
        local_78 = *(uint128_t *)(((char *)((void *)self)) + 64);
        sub_144e46a00(((struct s_1400f5270_32 *)(local_48)), &local_78);
        v4 = (void *)self->f0x20_64;
        v5 = (struct s_14001b4c0_32 *)VCALL(v4, 26)(v4);
        VCALL(v5, 37)(v5);
        v1 = VCALL(v5, 35)(v5, local_48, &local_88);
        v6 = (struct s_144e46ba0_0 *)v5->f0x20_64;
        local_a8 = local_88;
        sub_144dfad60(v6, &local_58, &local_a8);
        local_88 = local_58;
        *(uint128_t *)a2 = v_fadd32x4(local_88, local_68);
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)self)) + 64);
    }
    return v1;
}

void *sub_14001b5d0(void *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3;
    uint128_t v4, v5, v6;
    void *v7;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a4;
    v1 = sub_144e1bd20(a1, a3, &local_38);
    v2 = (int64_t)(int32_t)((uint32_t)v1 * 3) << 2;
    v3 = (int64_t)*(int32_u *)(g_1465e5bd8 + v2) << 4;
    local_48 = 0x3f800000;
    v4 = *(uint128_t *)(((char *)(a3)) + v3 + 16);
    v5 = *(uint128_t *)a1;
    v6 = *(uint128_t *)(((char *)(a3)) + ((int64_t)*(int32_u *)(g_1465e5bd0 + v2) << 4) + 16);
    local_68 = *(uint128_t *)(((char *)(a3)) + ((int64_t)*(int32_u *)(g_1465e5bd4 + v2) << 4) + 16);
    local_58 = v6;
    local_78 = v4;
    local_88 = v5;
    v7 = (void *)sub_14001b6c0(&local_48, &local_58, &local_68, &local_78, ((uint64_t)(&local_88)));
    local_98 = local_48;
    sub_144eb7270(a2, (uint32_t)v1, &local_98);
    return v7;
}

void *sub_14001b6c0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a2;
    v3 = v_fsub32x4(*(uint128_t *)a4, v2);
    v4 = v_fsub32x4(*(uint128_t *)a3, v2);
    v5 = v_fsub32x4(*(uint128_t *)v1, v2);
    v6 = v_shuffle32x4(v_fmul32x4(v3, v4), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = v_shuffle32x4(v_fmul32x4(v5, v3), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v5, v4), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v21 = v_fmuladd32x4(v17, v18, v_fneg32x4(v_fmul32x4(v16, v16)));
    v22 = rcpps(v21);
    v23 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22);
    v24 = v_fmul32x4(v23, v_fmuladd32x4(v20, v17, v_fneg32x4(v_fmul32x4(v19, v16))));
    v25 = v_fmul32x4(v23, v_fmuladd32x4(v19, v18, v_fneg32x4(v_fmul32x4(v20, v16))));
    v26 = v_fadd32x4(v24, v_shuffle32x4(v25, v25, 2, 2, 6, 6));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v24, *(uint128_u *)a1, 0, 1, 6, 7), v25, 0, 1, 6, 3), insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3))), 0, 32), 4, 1, 2, 3);
    return v1;
}

void sub_14001b7d0(void *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[32];

    ((struct class_146681060 *)((struct class_146681060 *)local_38))->ctor();
    local_48 = *(uint128_t *)a2;
    sub_14001b3b0(&local_58, ((struct class_146681060 *)(local_38)), &local_48);
    v1 = *(uint128_t *)&local_38[16];
    local_78 = local_58;
    local_68 = v1;
    sub_14001b840(a1, &local_68, &local_78);
    return;
}
