#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/peds/peds_140c3d5e0.h"
#include "americas/src/sub_story/game/animation/animation_140fa3070.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/task/ai_141868a60.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/network/network_141a74540.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c32d0.h"
#include "americas/src/sub_story/game/script/script_144cc1f90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/camera/camera_1451d3150.h"
#include "americas/src/sub_story/game/camera/camera_1451d3360.h"
#include "americas/src/sub_story/game/camera/camera_1451d3720.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2690.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/audio/audio_145464d60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14653b170::vf28()
{
    struct s_140315ab0_32 *v1;
    struct s_140315c70_0 *v2;
    bool v3;
    uint32_t v4, v7, v8, v10;
    uint64_t v5;
    struct s_140315ab0_33 *v6;
    struct s_140315ab0_34 *v9;

    v1 = (struct s_140315ab0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_140315c70_0 *)sub_144dd7510(v1->f0x9c_32);
    v3 = v2 == NULL;
    if (__builtin_expect(!!(v3), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_140316d70(this->f0xd0_32) != 0), 0)) {
            return 1;
        }
    }
    if ((uint8_t)sub_145311e60(((char *)((void *)this)) + 320) == 0) {
        return 1;
    }
    v4 = this->f0x188_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return 1;
    }
    v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        return 1;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
        return 1;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) != v8 || v6->f0x0_64 == 0) {
        return 1;
    }
    if (__builtin_expect(!!(!v3), 0)) {
        if ((uint8_t)sub_140315c70(v2) != 0) {
            v9 = (struct s_140315ab0_34 *)sub_141460980(v1->f0x9c_32);
            if (v9 != NULL) {
                sub_14195f600(v9->f0x14_32, 92, 0);
            }
        }
    }
    v10 = this->f0x218_32;
    if ((v10 >> 9) & 1) {
        if (__builtin_expect(!!((uint8_t)sub_140c3d5e0(*(uint32_u *)(this->f0x10_64 + 156)) == 0), 0)) {
            this->f0x218_32 = v10 & 0xfffffdff;
        }
    }
    sub_140315c00(this);
    sub_140315dc0(this);
    sub_140316c20(this);
    return 0;
}

void sub_140315c00(struct class_14653b170 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_140315cf0(a1) != 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1->f0x238_f32 = a1->f0x238_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    } else {
        a1->f0x238_32 = 0;
    }
    return;
}

int32_t sub_140315c70(struct s_140315c70_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a1->f0xfa_8;
    if (v1 > 6) {
        return 0;
    }
    if (!(((uint32_t)98 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return 0;
    }
    if ((uint8_t)(v1 - 5) > 1) {
        v2 = 0;
    } else {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140191410)(a1->f0x9c_32, 98)   != 0) {
            return 1;
        }
        if ((uint8_t)sub_1403bbd50(a1->f0x9c_32) != 0) {
            return 1;
        }
        v2 = 1;
    }
    v3 = a1->f0x9c_32;
    if ((uint8_t)sub_1450c9890(v3) == 0) {
        return sub_144dd0a60(v3);
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

int8_t sub_140315cf0(struct class_14653b170 *a1)
{
    struct s_140fa39a0_0 *v1;
    struct s_140315cf0_32 *v2;
    uint64_t v3;
    uint128_t v4, v5, v6;
    uint8_t local_38[16];
    uint8_t local_28[24];

    v1 = (struct s_140fa39a0_0 *)a1->f0x10_64;
    if (sub_140fa3a60(v1) == 0) {
        v2 = (struct s_140315cf0_32 *)sub_1417703c0(v1, a1->f0x188_32, 1);
        if (v2 == NULL) {
            return 0;
        }
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2->f0x9c_32))), local_38);
        v3 = (uint64_t)local_38;
    } else {
        if ((uint8_t)sub_140315d90(v1) == 0) {
            return 0;
        }
        sub_140fa3960(local_28, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
        v3 = (uint64_t)local_28;
    }
    v4 = *(uint128_t *)v3;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return 3.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
}

int8_t sub_140315d90(struct s_140fa39a0_0 *a1)
{
    struct s_140315d90_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140315d90_32 *)sub_140fa39a0(a1);
        if (v1 != NULL) {
            return v1->f0x5c_8 & 1;
        }
    }
    return 0 & 1;
}

void sub_140315dc0(struct class_14653b170 *a1)
{
    struct s_140316b40_1 *v1;
    float v2, v3, v4;
    struct s_140315fb0_0 *v5;
    uint128_t local_b8;
    uint8_t local_a8[112];

    v1 = (struct s_140316b40_1 *)sub_14041e240(a1->f0x188_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0xd8_f32;
    v3 = f32_round_floor(v2);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = f32_round_floor(v2 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
    if (v3 != v4) {
        v5 = (struct s_140315fb0_0 *)sub_14531ddb0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v5 != NULL) {
            local_b8 = 0;
            sub_140316b40(((struct s_140316b40_0 *)(local_a8)), v1, 0x34c53e77, &local_b8, 0, 3, 2000, 0);
            ((uint64_t (*)(FD_ANYARGS))sub_1451d3090)(v5, local_a8, 0x34c53e77);
        }
    }
    return;
}

int8_t class_146401690__vf2(struct class_146401690 *self, struct s_140315ed0_1 *a2)
{
    uint32_t v1, v8;
    uint8_t v2, v6, v10;
    struct s_140315ed0_32 *v3, *v4;
    struct class_1462e68f0 *v5;
    uint128_t v7;
    uint64_t v9;
    uint8_t local_59[1];
    uint128_t local_58;
    uint8_t local_48[12];

    v1 = a2->f0x0_32;
    if (__builtin_expect(!!(v1 != 8), 0)) {
        if (__builtin_expect(!!(v1 != 17), 1)) {
            v2 = 0;
        } else {
            self->f0x30_32 = a2->f0x4_32;
            v3 = (struct s_140315ed0_32 *)self->f0x8_64;
            v3->f0x5a8_32 = v3->f0x5a8_32 | 0x200;
            v2 = 1;
        }
    } else {
        v4 = (struct s_140315ed0_32 *)self->f0x8_64;
        v5 = (struct class_1462e68f0 *)v4->f0xa0_64;
        *(uint128_u *)(((char *)((void *)self)) + 24) = *(uint128_u *)a2;
        self->f0x28_32 = a2->f0x10_32;
        v6 = (uint8_t)sub_145146220(((struct s_1400c9040_32 *)(v5)), 0);
        if (__builtin_expect(!!((uint8_t)sub_144dacd70() != 0), 0)) {
            ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)(v5,   &v7);
            class_1462e68f0__vf65(v5, local_48);
            v8 = *(uint32_u *)local_48;
            local_58 = *(uint64_u *)&local_48[4];
            v6 = (uint8_t)sub_144e3bf50(v8, &local_58, v7);
            v4 = (struct s_140315ed0_32 *)self->f0x8_64;
        }
        v9 = sub_140316100(((struct s_1400c9040_32 *)(v5)), v4, ((uint64_t)(local_59)), v6);
        v10 = (uint8_t)v9 ^ 1;
        self->f0x64_8 = (self->f0x64_8 & 0xfe) | v10;
        v2 = v10;
    }
    return v2;
}

void sub_140315fb0(struct s_140315fb0_0 *a1, struct s_140315fb0_1 *a2)
{
    int32_t v1;

    a2->f0x12_8 = 1;
    v1 = a1->f0x1b8_32;
    a1->f0x1b8_32 = v1 + 1;
    *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 3) + 304) = a2;
    return;
}

int8_t class_1464019a0__vf2(struct class_1464019a0 *self, struct s_140315fd0_1 *a2)
{
    uint32_t v1, v8;
    struct s_140315fd0_32 *v2, *v4, *v12;
    uint8_t v3, v6, v11, v13;
    struct class_1462e68f0 *v5;
    uint128_t v7;
    uint64_t v9, v10;
    uint8_t local_59[1];
    uint128_t local_58;
    uint8_t local_48[12];

    v1 = a2->f0x0_32;
    if (v1 != 8) {
        if (__builtin_expect(!!(v1 == 17), 0)) {
            self->f0x58_32 = a2->f0x4_32;
            v2 = (struct s_140315fd0_32 *)self->f0x8_64;
            v2->f0x5a8_32 = v2->f0x5a8_32 | 0x200;
            v3 = 1;
        } else {
            v3 = 0;
        }
    } else {
        v4 = (struct s_140315fd0_32 *)self->f0x8_64;
        v5 = (struct class_1462e68f0 *)v4->f0xa0_64;
        *(uint128_u *)(((char *)((void *)self)) + 56) = *(uint128_u *)a2;
        self->f0x48_32 = a2->f0x10_32;
        v6 = (uint8_t)sub_145146220(((struct s_1400c9040_32 *)(v5)), 0);
        if (__builtin_expect(!!((uint8_t)sub_144dacd70() != 0), 0)) {
            ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)(v5,   &v7);
            class_1462e68f0__vf65(v5, local_48);
            v8 = *(uint32_u *)local_48;
            local_58 = *(uint64_u *)&local_48[4];
            v6 = (uint8_t)sub_144e3bf50(v8, &local_58, v7);
            v4 = (struct s_140315fd0_32 *)self->f0x8_64;
        }
        v9 = sub_1451d3360(((struct s_1400c9040_32 *)(v5)), v4, ((uint64_t)(local_59)), v6, 1);
        if ((uint8_t)v9 == 0) {
            v10 = sub_1451d3150(((struct s_1400cb560_0 *)(self->f0x8_64)), 29);
            v11 = (self->f0x64_8 & 0xfe) | ((uint8_t)v10 ^ 1);
            v3 = v11;
            self->f0x64_8 = v11;
            if ((uint8_t)v10 == 0 && !(((uint32_t)self->f0x11_8 >> ((uint32_t)self->f0x5d_8 & 0x1f)) & 1)) {
                v12 = (struct s_140315fd0_32 *)self->f0x8_64;
                v12->f0x644_8 = v12->f0x644_8 | 4;
                v3 = self->f0x64_8;
            }
        } else {
            v13 = self->f0x64_8 & 0xfe;
            self->f0x64_8 = v13;
            v3 = v13;
        }
    }
    return v3 & 1;
}

int32_t sub_140316100(struct s_140316100_0 *a1, struct s_140316100_1 *a2, uint64_t a3, uint8_t a4)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v24, v27;
    uint64_t v4, v22, v25, v30;
    uint8_t v5, v18, v23, v26, v28, v29, v32;
    struct s_140316100_32 *v6;
    struct s_140316100_33 *v7;
    struct s_140316100_34 *v8;
    uint128_t v9, v10, v11;
    struct s_140316100_35 *v12;
    struct s_140316100_36 *v13;
    bool v14, v16;
    float v15;
    struct s_140316100_37 *v17;
    struct s_140316100_38 *v19;
    struct s_140316100_39 *v20;
    void *v21;
    struct s_140316100_41 *v31;
    uint8_t local_8b;
    uint8_t local_8a;
    uint8_t local_89[17];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x5a8_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (((uint8_t)v1 & 1) != 0 || (a2->f0x648_8 & 3) == 0) {
        return v2;
    }
    v3 = a1->f0x9c_32;
    *(ptr_u *)&local_89[1] = a1;
    *(uint64_u *)&local_89[9] = a3;
    v4 = sub_144da28f0(v3);
    v5 = v4;
    v6 = (struct s_140316100_32 *)sub_144fa1860(v3);
    v7 = (struct s_140316100_33 *)sub_144ef6280(v3);
    if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
        if (v7 == NULL) {
            if ((v1 >> 12) & 1) goto L_b14;
        } else {
            if ((v7->f0x1c_8 & 0x10) != 0) goto L_b14;
            if (((v1 & 0x1000) | (v7->f0xa8_32 & 0x10)) != 0) goto L_b14;
        }
        if (a4 == 0) {
            return v2;
        }
        if (__builtin_expect(!!((uint8_t)sub_144dacd70() == 0), 1)) {
            v8 = (struct s_140316100_34 *)sub_144e371c0(v3);
            if (v8 != NULL) {
                if ((uint8_t)sub_144def740(v8->f0x10_32, 2) == 0) goto L_b13;
            }
            sub_144f97b70(((void *)(a2->f0x8_64)), local_89);
            if (*(uint8_t *)local_89 > 1) {
                return v2;
            }
        L_b13:
            local_78 = *(uint128_t *)(*(uint64_u *)&local_89[1] + 112);
            sub_144dc3790(&local_78, &local_58);
            sub_144f2b0e0(&local_68);
            v9 = v_fsub32x4(local_68, local_58);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x4561000045610000, 0x4561000045610000), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return v2;
            }
        }
    }
L_b14:
    v12 = (struct s_140316100_35 *)sub_144e63d10(v3);
    v13 = (struct s_140316100_36 *)sub_144dd1230(v3);
    v14 = v12 == NULL;
    if (!v14) {
        if ((v12->f0x234_8 & 0x40) != 0) {
            *(uint8_t *)*(uint64_u *)&local_89[9] = 1;
            return v2;
        }
        if (v13 != NULL && (v12->f0x224_32 & 0x20000) != 0) {
            v15 = v13->f0x44_f32;
            if (v15 == 1.0f) {
                *(uint8_t *)*(uint64_u *)&local_89[9] = 1;
                return v2;
            }
        }
    }
    v16 = v6 == NULL;
    if (!v16) {
        v5 = 1;
        if ((v6->f0xe59_8 & 1) != 0) goto L_b28;
    }
    v17 = (struct s_140316100_37 *)sub_1450ed6c0(v3);
    v18 = 1;
    if (v17 == NULL || v17->f0x14c_8 == 0) {
        v5 = v18;
    } else {
        v19 = (struct s_140316100_38 *)v17->f0x10_64;
        if (__builtin_expect(!!(v19 == NULL || v16 || (uint8_t)(v19->f0x30_8 - 2) > 2), 0)) {
            v5 = v18;
        } else {
            v5 = (v6->f0xe5b_8 & 8) == 0;
        }
    }
L_b28:
    v20 = (struct s_140316100_39 *)sub_144f12500(v3);
    if (v20 != NULL) {
        v21 = (void *)v20->f0x30_64;
        if (v21 != NULL) {
            if ((uint8_t)sub_144f12550(v21, 0) != 0) {
                if (*(uint32_u *)(((char *)(sub_144f124c0(v21, 0))) + 780) == 1) {
                    *(uint8_t *)*(uint64_u *)&local_89[9] = 1;
                    return v2;
                }
            }
        }
    }
    v22 = sub_144e71070(v3);
    if (__builtin_expect(!!(v14), 0)) {
        v23 = 0;
    } else {
        v24 = v12->f0x234_32 & 0x10;
        if (__builtin_expect(!!(((v24 == 0) | v16) == 0), 1)) {
            local_8b = v22;
            v25 = v6->f0xe58_64;
            local_8a = v5;
            v23 = (int8_t)v25 > -1;
            goto L_b39;
        }
        v23 = v24 >> 4;
    }
    if (__builtin_expect(!!(v16), 1)) {
        v26 = (uint8_t)sub_1450e1ac0(v3);
        v27 = v3;
        v28 = 0;
        v29 = v22;
        goto L_b44;
    }
    local_8b = v22;
    v25 = v6->f0xe58_64;
    local_8a = v5;
L_b39:
    v28 = (uint32_t)(v25 >> 46) & 1;
    v30 = sub_1450e1ac0(v3);
    v26 = v30;
    if ((((uint8_t)v30 ^ 1) | v16) != 0) {
        v27 = v3;
    } else if ((v25 >> 27) & 1) {
        v31 = ((struct s_140001440_32 *)(*(ptr_u *)&local_89[1]));
        *(uint8_t *)*(uint64_u *)&local_89[9] = 1;
        v27 = v31->f0x9c_32;
        v26 = 0;
    } else {
        v27 = v3;
        v26 = 1;
    }
    v5 = local_8a;
    v29 = local_8b;
L_b44:
    v32 = (uint8_t)sub_145464d60(v27) & v5;
    if (__builtin_expect(!!(v28 != 0 || (v29 | v23) != 0 || v26 != 0 || v32 != 0), 1)) {
        if (((v32 ^ 1) | (uint8_t)((v1 & 4) >> 2)) == 0) {
            *(uint8_t *)*(uint64_u *)&local_89[9] = 1;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t class_146401850__vf2(struct class_146401850 *self, struct s_140316430_1 *a2)
{
    uint32_t v1, v2, v3;
    v256_t v4, v5, v7, v8, v9;
    uint64_t v6, v11, v12;
    uint8_t v10;
    uint8_t local_18[5];

    v1 = a2->f0x0_32;
    if (__builtin_expect(!!(v1 != 5), 0)) {
        if (v1 != 20) {
            if (__builtin_expect(!!(v1 != 19), 1)) {
                return 0;
            }
            v2 = a2->f0x4_32;
            if (v2 == -1) {
                sub_141868c90(self);
                return 1;
            }
            sub_1407fb510(((struct s_1407fb5b0_0 *)(self)), v2);
            v3 = self->f0x80_32;
            return v3 == a2->f0x4_32;
        }
        if ((uint8_t)((struct class_146401850 *)(self))->sub_140316e30(a2) == 0) {
            return 0;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_14875f408)));
        v4 = *(v256_u *)a2;
        v5 = *(v256_u *)(((char *)((void *)a2)) + 32);
        *(v256_u *)&self->f0xd0_32 = *(v256_u *)(((char *)((void *)a2)) + 48);
        *(v256_u *)(((char *)((void *)self)) + 192) = v5;
        *(v256_u *)(((char *)((void *)self)) + 160) = v4;
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)self)) + 312)), ((struct s_1400016d0_33 *)(sub_1404e2c40(self->f0xd0_32))));
        self->f0x181_8 = self->f0x140_64 != 0;
        self->f0x17f_8 = 1;
        if (self->f0x17e_8 == 0 && self->f0x15c_32 == 0) {
            if (self->f0x164_8 != 3) {
                *(uint32_u *)local_18 = 3;
                *(uint8_t *)&local_18[4] = 3;
                v6 = (uint64_t)local_18;
                sub_1402779c0(((struct class_146401200 *)(self->f0x8_64)), 3, ((void *)(v6)));
            }
        }
    } else {
        if ((uint8_t)((struct class_146401850 *)(self))->sub_140316620(a2) == 0) {
            return 0;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_14875f408)));
        v7 = *(v256_u *)a2;
        v8 = *(v256_u *)(((char *)((void *)a2)) + 32);
        v9 = *(v256_u *)(((char *)((void *)a2)) + 80);
        *(v256_u *)&self->f0x70_32 = *(v256_u *)(((char *)((void *)a2)) + 64);
        *(v256_u *)&self->f0x80_32 = v9;
        *(v256_u *)(((char *)((void *)self)) + 80) = v8;
        *(v256_u *)(((char *)((void *)self)) + 48) = v7;
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)self)) + 296)), ((struct s_1400016d0_33 *)(sub_1450fb340(self->f0x70_32))));
        self->f0x180_8 = self->f0x130_64 != 0;
        self->f0x17e_8 = 1;
        v10 = self->f0x78_8;
        if (__builtin_expect(!!(v10 != self->f0x164_8), 0)) {
            *(uint32_u *)local_18 = 3;
            *(uint8_t *)&local_18[4] = v10;
            v11 = (uint64_t)local_18;
            sub_1402779c0(((struct class_146401200 *)(self->f0x8_64)), 3, ((void *)(v11)));
        }
    }
    if (!(((uint32_t)self->f0x11_8 >> ((uint32_t)self->f0x165_8 & 0x1f)) & 1)) {
        v12 = self->f0x8_64 + 1604;
        *(uint8_t *)v12 = *(uint8_t *)v12 | 4;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875f408)));
    return 1;
}

int32_t class_146401850::sub_140316620(struct s_140315ed0_1 *a2)
{
    int32_t v1, v3;
    uint8_t v2;
    struct class_146401200 *v4;
    struct s_140316620_32 *v5;
    struct s_140316620_33 *v6;
    struct s_140316620_34 *v7;
    void *v8, *v11;
    uint32_t v9, v10, v16;
    struct s_140316620_35 *v12;
    uint128_t v13, v15;
    uint64_t v14;
    int16_t v17;
    uint8_t local_99;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a2->f0x0_32;
    if (v1 != 5) {
        if (v1 != 20) {
            return 0;
        }
        v2 = 1;
        v3 = 1;
    } else {
        v2 = 0;
        v3 = 0;
    }
    if (__builtin_expect(!!(a2->f0x60_8 > 6), 1)) {
        return 0;
    }
    if (a2->f0x61_8 > 5 || a2->f0x62_8 > 5) {
        return 0;
    }
    v4 = (struct class_146401200 *)this->f0x8_64;
    if ((v4->f0x5a8_8 & 0x40) == 0 || (a2->f0x4d_8 & 5) != 0) {
        v5 = (struct s_140316620_32 *)v4->f0xa0_64;
        v6 = (struct s_140316620_33 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(v5->f0x9c_32))));
        v7 = ((struct s_140316620_34 *)(*(ptr_u *)&g_14abbef18));
        if (__builtin_expect(!!((void *)v7 != v6), 0)) {
            v8 = (void *)v6->f0x18_64;
            if (v8 == NULL) {
                v9 = v6->f0x88_32;
                v10 = 0;
                for (;;) {
                    if (v10 < v9) {
                        v6 = (struct s_140316620_33 *)v6->f0x80_64;
                        if (v6 != NULL) {
                            v8 = (void *)v6->f0x18_64;
                            v10 = v10 + 1;
                            if (v8 != NULL) break;
                            continue;
                        }
                    }
                    v8 = (void *)v7->f0x18_64;
                    if (v8 != NULL) break;
                    return 0;
                }
            }
            if ((*(uint8_t *)v8 & 8) != 0) {
                return 0;
            }
        } else {
            v11 = (void *)v6->f0x18_64;
            if (v11 == NULL || (*(uint8_t *)v11 & 8) != 0) {
                return 0;
            }
        }
        v12 = (struct s_140316620_35 *)sub_144eda820(v5->f0x9c_32);
        if (__builtin_expect(!!(v12 != NULL && (v12->f0x15_8 & 0x20) != 0), 1)) {
            return 0;
        }
        if (v2 != 0 || (a2->f0x4c_8 & 0x20) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1451461e0(v5) == 0), 1)) {
                if ((uint8_t)sub_145146220(v5, 0) == 0) {
                    return 0;
                }
                sub_144f97b70(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), &local_99);
                if (local_99 > 3) {
                    return 0;
                }
            }
        }
        sub_140316900(&local_48, a2);
        v13 = *(uint128_t *)(*(uint64_u *)(this->f0x8_64 + 160) + 112);
        local_78 = local_48;
        local_68 = v13;
        if ((uint8_t)sub_140316890(&local_68, &local_78) == 0) {
            return 0;
        }
        v14 = v3;
        if (__builtin_expect(!!((uint8_t)this->sub_1451d3720(v3) != 0), 0)) {
            sub_141a74540(this, &local_58, v3, 1);
            v15 = *(uint128_t *)(*(uint64_u *)(this->f0x8_64 + 160) + 112);
            local_98 = local_58;
            local_88 = v15;
            if ((uint8_t)sub_140316890(&local_88, &local_98) == 0) {
                *(uint8_t *)(((char *)((void *)this)) + v14 + 382) = 0;
            }
        }
        v16 = *(uint32_u *)(((char *)((void *)this)) + (v14 << 2) + 348);
        if (v16 >= 1 && (v16 != 3 || *(uint8_t *)(((char *)((void *)this)) + v14 + 382) != 0)) {
            v17 = a2->f0x56_16;
            if ((int32_t)this->sub_1403168e0(v3) > v17) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int8_t sub_140316890(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)a1;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v2, v2, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)a2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return 902500.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
}

int32_t class_146401850::sub_1403168e0(uint32_t a2)
{
    return (int32_t)*(int16_u *)(a2 != 1 ? (uint64_t)this + 134 : (uint64_t)this + 226);
}

void sub_140316900(void *a1, struct s_140316900_1 *a2)
{
    uint32_t v1;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((a2->f0x4c_8 & 8) != 0), 0)) {
        sub_1451fccf0(&local_28);
        sub_144f2b0e0(&local_38);
        *(uint128_t *)a1 = v_fmuladd32x4(local_28, u128(0x4120000041200000, 0x4120000041200000), local_38);
    } else {
        v1 = a2->f0x44_32;
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        sub_140316980(a1, ((struct s_14003d350_38 *)(sub_1450fb340(a2->f0x40_32))), ((struct s_140005a50_0 *)(&local_48)), v1);
    }
    return;
}

void sub_140316980(void *a1, struct s_140316980_1 *a2, struct s_140316980_2 *a3, uint32_t a4)
{
    struct s_140316980_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t local_68[64];

    if (a2 != NULL) {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_68 = 0x3f800000;
        *(uint32_u *)&local_68[20] = 0x3f800000;
        *(uint32_u *)&local_68[40] = 0x3f800000;
        if (a4 != 0) {
            if ((uint8_t)sub_144cc1f90(a2, local_68, a4) != 0) {
                if (((a4 == 0x34c53e77) & (a2->f0x30_8 == 3)) == 1) {
                    if ((uint8_t)sub_14527f5c0(a2, 0, 0, 0) != 0) {
                        v1 = (struct s_140316980_32 *)sub_1406becf0();
                        if (v1 != NULL) {
                            v2 = *(uint128_t *)(((v1->f0x29c_8 & 2) != 0 ? (uint64_t)v1 + 208 : (uint64_t)v1 + 32) + 48);
                            v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            *(uint128_t *)&local_68[48] = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
                        }
                    }
                }
                v4 = a3->f0x0_32;
                v5 = a3->f0x4_32;
                v6 = a3->f0x8_32;
                v7 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)&local_68[32], v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)&local_68[16], v_fmuladd32x4(*(uint128_t *)local_68, v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_68[48])));
                *(uint128_t *)a1 = v7;
                return;
            }
        }
        v8 = a3->f0x0_32;
        v9 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v10 = a3->f0x4_32;
        v11 = a3->f0x8_32;
        v12 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 96), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 64), v9)));
        v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v14 = v_shuffle32x4(v12, v9, 0, 1, 2, 7);
        v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v14));
        v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
        v17 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v9), 0, 1, 2, 7);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
        *(uint128_t *)a1 = v7;
        return;
    }
    *(uint128_t *)a1 = *(uint128_t *)a3;
    return;
}

struct s_140316b40_0 *sub_140316b40(struct s_140316b40_0 *a1, struct s_140316b40_1 *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6, uint16_t a7, uint32_t a8)
{
    uint32_t v1, v3, v5, v8;
    uint16_t v2, v4;
    uint8_t v6;
    struct s_140316b40_32 *v7;

    v1 = a5;
    v2 = a6;
    v3 = a8;
    v4 = a7;
    a1->f0x0_32 = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)a4;
    a1->f0x40_32 = 0x1ffff;
    if (a2 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = a2->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x40_32 = v5;
    a1->f0x44_32 = a3;
    a1->f0x48_8 = 3;
    a1->f0x4c_32 = v1;
    a1->f0x50_32 = v3;
    a1->f0x54_16 = v4;
    a1->f0x56_16 = v2;
    a1->f0x58_32 = 0x3f800000;
    a1->f0x6c_8 = (a1->f0x6c_8 & 0xfc) | 2;
    sub_1452a26f0(a1);
    return a1;
}

void sub_140316c20(struct class_14653b170 *a1)
{
    struct s_140316c20_32 *v1;
    struct s_14501bf10_0 *v2;
    uint32_t v3, v4;
    uint128_t v5, v6, v7, v8, v9;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_140316c20_32 *)a1->f0x10_64;
    if (((v1->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        return;
    }
    v2 = (struct s_14501bf10_0 *)sub_144dd7540(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v2) == 0) {
        return;
    }
    v3 = a1->f0x218_32;
    v4 = a1->f0x214_32;
    a1->f0x218_32 = v3 & 0xffffffbf;
    if (v4 != 0) {
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 480);
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v6 = v_fsub32x4(local_48, v5);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            if ((uint32_t)sub_144dc06c0(v4) < 0x3a99) {
                return;
            }
            a1->f0x218_32 = v3 | 0x40;
            return;
        }
        v9 = 0;
    } else {
        if ((uint8_t)sub_140316d80(v1->f0x9c_32) != 0) {
            local_78 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_78, &local_58);
            *(uint128_t *)(((char *)((void *)a1)) + 480) = local_58;
            a1->f0x214_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
        v9 = 0;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 480) = v9;
    a1->f0x214_32 = 0;
    return;
}

int8_t sub_140316d70(uint32_t a1)
{
    return (uint32_t)(((int32_t)(a1 << 7) >> 25) - 16) < 0xfffffffd;
}

int8_t sub_140316d80(uint32_t a1)
{
    struct s_144ee9d60_1 *v1;
    uint32_t v2;
    struct s_140316d80_32 *v3;
    uint8_t local_658[280];
    uint64_t local_528;

    v1 = (struct s_144ee9d60_1 *)sub_144dd7510(a1);
    if (v1 == NULL) {
        return 0;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_528)), v1);
    if (__builtin_expect(!!(local_528 == 0), 0)) {
        sub_1451f5530(((struct s_1404610f0_1 *)(local_658)));
    } else {
        sub_140acc3f0(((struct s_140acc3f0_0 *)(&local_528)), ((struct s_1404610f0_1 *)(local_658)), 0);
    }
    v2 = *(uint32_u *)&local_658[276];
    if (((v2 != 0) & (*(uint32_u *)&local_658[272] != 0)) != 1) {
        return 0;
    }
    v3 = (struct s_140316d80_32 *)sub_1451f53e0(v2);
    if (v3 != NULL && v3->f0x30_8 == 4) {
        if (v3->f0xc0_16 == 12 || v3->f0xc2_16 == 12) {
            return ((v3->f0x31_8 & 0x40) | (v3->f0x36_8 & 2)) != 0;
        }
    }
    return 0;
}

int32_t class_146401850::sub_140316e30(struct s_140315ed0_1 *a2)
{
    int32_t v1, v3;
    uint8_t v2, v7;
    struct class_146401200 *v4;
    struct s_140316e30_32 *v5;
    struct s_140316e30_33 *v6;
    void *v8;
    struct s_140316e30_34 *v9;
    uint128_t v10, v12;
    uint64_t v11;
    int32_t v13;
    int16_t v14;
    uint8_t local_99;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a2->f0x0_32;
    if (__builtin_expect(!!(v1 != 20), 0)) {
        if (v1 != 5) {
            return 0;
        }
        v2 = 0;
        v3 = 0;
    } else {
        v2 = 1;
        v3 = 1;
    }
    if (a2->f0x45_8 > 6) {
        return 0;
    }
    if (a2->f0x46_8 > 5 || a2->f0x47_8 > 5) {
        return 0;
    }
    v4 = (struct class_146401200 *)this->f0x8_64;
    if ((v4->f0x5a8_8 & 0x40) == 0 || (a2->f0x39_8 & 5) != 0) {
        v5 = (struct s_140316e30_32 *)v4->f0xa0_64;
        v6 = (struct s_140316e30_33 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(v5->f0x9c_32))));
        if (__builtin_expect(!!(*(uint64_u *)&g_14abbef18 != (uint64_t)v6), 0)) {
            v7 = (uint8_t)sub_1430c32d0(v6, 3, v6->f0x88_32);
        } else {
            v8 = (void *)v6->f0x18_64;
            if (v8 == NULL) {
                return 0;
            }
            v7 = *(uint8_t *)v8 & 8;
        }
        if (__builtin_expect(!!(v7 != 0), 0)) {
            return 0;
        }
        v9 = (struct s_140316e30_34 *)sub_144eda820(v5->f0x9c_32);
        if (v9 != NULL && (v9->f0x15_8 & 0x20) != 0) {
            return 0;
        }
        if (v2 != 0 || (a2->f0x38_8 & 0x20) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1451461e0(v5) == 0), 0)) {
                if ((uint8_t)sub_145146220(v5, 0) == 0) {
                    return 0;
                }
                sub_144f97b70(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), &local_99);
                if (local_99 > 3) {
                    return 0;
                }
            }
        }
        sub_140317090(&local_48, a2);
        v10 = *(uint128_t *)(*(uint64_u *)(this->f0x8_64 + 160) + 112);
        local_78 = local_48;
        local_68 = v10;
        if ((uint8_t)sub_140316890(&local_68, &local_78) == 0) {
            return 0;
        }
        v11 = v3;
        if (__builtin_expect(!!((uint8_t)this->sub_1451d3720(v3) != 0), 0)) {
            sub_141a74540(this, &local_58, v3, 1);
            v12 = *(uint128_t *)(*(uint64_u *)(this->f0x8_64 + 160) + 112);
            local_98 = local_58;
            local_88 = v12;
            if ((uint8_t)sub_140316890(&local_88, &local_98) == 0) {
                *(uint8_t *)(((char *)((void *)this)) + v11 + 382) = 0;
            }
        }
        v13 = *(uint32_u *)(((char *)((void *)this)) + (v11 << 2) + 348);
        if (v13 >= 1 && (v13 != 3 || *(uint8_t *)(((char *)((void *)this)) + v11 + 382) != 0)) {
            v14 = a2->f0x42_16;
            if ((int32_t)this->sub_1403168e0(v3) > v14) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void sub_140317090(void *a1, struct s_140317090_1 *a2)
{
    uint32_t v1;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((a2->f0x38_8 & 8) != 0), 0)) {
        sub_1451fccf0(&local_28);
        sub_144f2b0e0(&local_38);
        *(uint128_t *)a1 = v_fmuladd32x4(local_28, u128(0x4120000041200000, 0x4120000041200000), local_38);
    } else {
        v1 = a2->f0x34_32;
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        sub_140316980(a1, ((struct s_14003d350_38 *)(sub_1404e2c40(a2->f0x30_32))), ((struct s_140005a50_0 *)(&local_48)), v1);
    }
    return;
}
