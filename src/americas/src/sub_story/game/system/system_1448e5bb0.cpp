#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1448e5bb0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/system/system_1443791d0.h"
#include "americas/src/sub_story/game/system/system_144df1ba0.h"
#include "americas/src/sub_story/game/system/system_144df1bf0.h"
#include "americas/src/sub_story/game/system/system_144df1cf0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/network/network_144f8a000.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

void sub_1448e5bb0(void *a1, struct s_1448e5bb0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1448e5bb0_32 *v1;
    void *v2;
    uint128_t v3, v4, v7, v9;
    uint32_t v5;
    struct s_1448e5bb0_33 *v6;
    uint64_t v8;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[12];
    uint8_t local_b8[80];

    v1 = (struct s_1448e5bb0_32 *)sub_144e03080(((void *)(a2->f0x190_64)), a3);
    v2 = (void *)v1->f0x8_64;
    VCALL(v2, 3)(v2, local_128, 0);
    sub_1443791d0(((struct s_1400b2080_32 *)(local_b8)), local_128, a3, a2, a4, 0);
    v3 = *(uint128_t *)&local_b8[32];
    v4 = *(uint128_t *)&local_b8[48];
    VCALL(v1, 4)(v1, local_c8);
    v5 = *(uint32_u *)&local_c8[8];
    v6 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_c8));
    if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))) {
        v7 = 0;
    } else {
        v8 = VCALL(v6, 30)(v6, v5);
        VCALL(v6, 33)(v6, (uint32_t)v8, local_128);
        v7 = *(uint128_t *)&local_128[16];
    }
    v9 = *(uint128_t *)&local_b8[16];
    local_e8 = v7;
    local_d8 = v9;
    local_f8 = v3;
    local_108 = v4;
    sub_1448e60f0(local_128, &local_d8, &local_e8, &local_f8, ((uint64_t)(&local_108)));
    *(uint128_t *)a1 = *(uint128_t *)local_128;
    *(uint128_t *)(((char *)(a1)) + 16) = *(uint128_t *)&local_b8[64];
    return;
}

void sub_1448e5d10(void *a1, struct s_1448e5d10_1 *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v8;
    struct s_1448e5d10_32 *v2;
    uint32_t v3, v10;
    struct s_1448e5d10_33 *v4;
    uint128_t v5, v7, v11, v13, v14;
    uint64_t v6, v12;
    struct s_1448e5d10_34 *v9;
    uint128_t local_308;
    uint8_t local_2f8[16];
    uint8_t local_2e8[16];
    uint8_t local_2d8[32];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[32];
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[12];
    uint8_t local_228[16];
    uint8_t local_218[40];
    uint8_t local_1f0[48];
    uint8_t local_1c0[72];
    uint128_t local_178;

    v1 = (void *)sub_144e03080(((void *)(a2->f0x190_64)), a3);
    VCALL(v1, 5)(v1, local_2e8);
    sub_144df1bf0(((struct class_1465e5fc0 *)(local_1f0)), local_2e8, local_2e8);
    sub_144df1ba0(((struct s_14002dec0_2 *)(local_218)), local_2e8, local_2e8, 1);
    sub_144df1c70(((struct s_1400df830_33 *)(local_1c0)), local_2e8, 0.0f);
    v2 = (struct s_1448e5d10_32 *)sub_145012550(a2, a4);
    v3 = *(uint32_u *)&local_2e8[8];
    v4 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_2e8));
    if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))) {
        v5 = u128(0x3f80000000000000, 0x0);
    } else {
        v6 = VCALL(v4, 30)(v4, v3, 0.0);
        VCALL(v4, 33)(v4, (uint32_t)v6, &local_178);
        v5 = local_178;
    }
    v7 = *(uint128_u *)local_2e8;
    local_248 = v5;
    local_258 = v7;
    v8 = (void *)v2->f0x9a8_64;
    VCALL(v8, 3)(v8, local_228, 0);
    ((struct class_1465e8fd0 *)((struct class_1465e8fd0 *)&local_178))->ctor(v2, ((uint64_t)(local_1f0)), ((uint64_t)(local_218)), ((uint64_t)(local_1c0)), ((uint64_t)(local_228)), ((uint64_t)(&local_258)), ((uint64_t)(&local_248)), 0, 0, 0, 0, 0, 0);
    sub_144e08210(local_2f8, local_278, ((struct s_14001cf40_0 *)(&local_178)), 0, 1);
    if (!(*(float_u *)local_2f8 > 0.001f)) {
        sub_144df1cf0(((struct class_1465e8fd0 *)(&local_178)));
        return;
    }
    VCALL(v1, 5)(v1, local_2d8);
    sub_144e48c60(((struct class_146696f80 *)(*(uint64_u *)local_2d8)), *(uint32_u *)&local_2d8[8], &local_308);
    VCALL(v1, 4)(v1, local_238);
    v9 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_238));
    v10 = *(uint32_u *)&local_238[8];
    if (__builtin_expect(!!(v10 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v9->f0x8_64)))), 0)) {
        v11 = 0;
    } else {
        v12 = VCALL(v9, 30)(v9, v10);
        VCALL(v9, 33)(v9, (uint32_t)v12, local_2d8);
        v11 = *(uint128_t *)&local_2d8[16];
    }
    v13 = *(uint128_t *)&local_278[16];
    v14 = local_308;
    local_298 = v11;
    local_288 = v13;
    local_2a8 = v14;
    local_2b8 = v14;
    sub_1448e60f0(local_2d8, &local_288, &local_298, &local_2a8, ((uint64_t)(&local_2b8)));
    *(uint128_t *)a1 = *(uint128_t *)local_2d8;
    *(uint128_t *)(((char *)(a1)) + 16) = *(uint128_t *)local_2f8;
    sub_144df1cf0(((struct class_1465e8fd0 *)(&local_178)));
    return;
}

void sub_1448e5fe0(void *a1, struct s_1448e5fe0_1 *a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    struct s_144e1ba20_1 *v2;
    uint128_t local_48;
    uint128_t local_30;

    v1 = (void *)sub_144e03080(((void *)(a2->f0x190_64)), a3);
    VCALL(v1, 4)(v1, &local_30);
    v2 = (struct s_144e1ba20_1 *)sub_145012550(a2, a4);
    local_48 = local_30;
    sub_144e1ba20(a1, v2, ((struct s_14001cf40_32 *)(&local_48)), __noarg);
    return;
}

int32_t sub_1448e6050(struct s_1448e6050_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3;
    void *v4, *v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[32];

    sub_144dfa150(a2, &local_78);
    v1 = sub_144f8a830(((struct s_14001cf40_32 *)(a1->f0x10_64)), ((struct s_14001cf40_32 *)(&local_78)));
    if ((uint8_t)v1 == 0) {
        v2 = local_78;
        *(v256_u *)local_38 = v256(0, 0, 0, 0);
        local_48 = v2;
        sub_144e1ba20(local_38, ((struct s_14001df60_32 *)(a1->f0x18_64)), ((struct s_14001cf40_32 *)(&local_48)), __noarg);
        v3 = *(uint128_t *)local_38;
        v4 = (void *)a1->f0x0_64;
        v5 = (void *)a1->f0x8_64;
        local_68 = *(uint128_t *)&local_38[16];
        local_58 = v3;
        sub_144e1b5b0(v4, v5, &local_58, &local_68);
        v1 = (uint32_t)v1;
    }
    return v1;
}

void sub_1448e60f0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint64_t v8, v9, v10;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a5;
    *(uint128_t *)a1 = 0;
    v4 = v_fsub32x4(v2, *(uint128_u *)a3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if ((v_fcmp_olt32x4(v7, v_fmul32x4(v1, v1)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((v_fcmp_olt32x4(v_fmul32x4(v3, v3), v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return;
        }
        local_68 = v7;
        local_58 = v4;
        local_78 = v3;
        v8 = (uint64_t)&local_58;
        v9 = (uint64_t)&local_68;
        v10 = (uint64_t)&local_78;
    } else {
        local_38 = v7;
        local_28 = v4;
        local_48 = v1;
        v8 = (uint64_t)&local_28;
        v9 = (uint64_t)&local_38;
        v10 = (uint64_t)&local_48;
    }
    sub_1448e61b0(&local_88, ((void *)(v8)), ((void *)(v9)), ((void *)(v10)));
    *(uint128_t *)a1 = local_88;
    return;
}

void sub_1448e61b0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a3;
    v2 = rsqrtps(v1);
    v3 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v1) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v2, v2), v1), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v2, v2), v1);
    v4 = rcpps(v3);
    *(uint128_t *)a1 = v_fmul32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a4, v3), *(uint128_u *)a2), v_fmuladd32x4(v_fmuladd32x4(v3, v4, u128(0xbf800000bf800000, 0xbf800000bf800000)), v4, v_fneg32x4(v4)));
    return;
}
