#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144232910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/system/system_140512ae0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/peds/peds_1408de4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1408de4d0.h"
#include "americas/src/sub_story/game/weapons/weapons_14092eba0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/control/control_140bbc950.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140e075a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4e3d0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/weapons/weapons_141091720.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_141c02680.h"
#include "americas/src/sub_story/game/vfx/vfx_14250a140.h"
#include "americas/src/sub_story/game/peds/peds_14280ecf0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/weapons/weapons_143533390.h"
#include "americas/src/sub_story/game/task/ai_1436a45d0.h"
#include "americas/src/sub_story/game/camera/camera_1440f7430.h"
#include "americas/src/sub_story/game/renderer/renderer_144204540.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/weapons/weapons_144fce550.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145273120.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b10.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/scene/scene_1453506d0.h"
#include "americas/src/sub_story/game/script/script_1453d54a0.h"
#include "americas/src/sub_story/game/peds/peds_145406da0.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/weapons/weapons_14579d360.h"

struct class_1465b9150 *class_1465b9150::deleting_dtor(uint32_t a2)
{
    struct s_144232910_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1465b9150_vtbl *)((void *)&g_1465b9150));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 272)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 240)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 208)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 176)))->dtor();
    ((struct class_1466415a0 *)((struct class_1466415a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465bdee0 *)((struct class_1465bdee0 *)this))->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_1465bdee0::vf5()
{
    uint64_t v1;

    v1 = this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        v1 = sub_1442345a0(this);
        this->f0x44_8 = 1;
    }
    return v1;
}

void class_1465bdee0::vf9()
{
    sub_144232bb0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void class_1465b9150::vf13()
{
    struct s_144232aa0_32 *v1;
    void *v2, *v3, *v4, *v5;
    uint64_t local_20;

    v1 = (struct s_144232aa0_32 *)this->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 60);
    v2 = (void *)local_20;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, ((char *)((void *)this)) + 272);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 55);
    v3 = (void *)local_20;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, ((char *)((void *)this)) + 176);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 56);
    v4 = (void *)local_20;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, ((char *)((void *)this)) + 208);
    }
    if (*(uint32_u *)(this->f0x48_64 + 56) != 0) {
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 54);
        v5 = (void *)local_20;
        if (v5 != NULL) {
            VCALL(v5, 4)(v5, ((char *)((void *)this)) + 240);
        }
    }
    return;
}

void sub_144232bb0(struct class_1465bdee0 *a1)
{
    struct s_144232bb0_32 *v1, *v3, *v4, *v5, *v6;
    uint32_t v2;

    v1 = (struct s_144232bb0_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        v2 = 2;
    } else {
        sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 58, ((void *)(a1->f0x48_64 + 16)));
        ((uint64_t (*)(FD_ANYARGS))sub_14422eb50)(a1, ((char *)((void *)a1)) + 96);
        v3 = (struct s_144232bb0_32 *)a1->f0x58_64;
        sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 60, ((char *)((void *)a1)) + 272);
        v4 = (struct s_144232bb0_32 *)a1->f0x58_64;
        sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 55, ((char *)((void *)a1)) + 176);
        v5 = (struct s_144232bb0_32 *)a1->f0x58_64;
        sub_14548f140(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 56, ((char *)((void *)a1)) + 208);
        if (*(uint32_u *)(a1->f0x48_64 + 56) == 0) {
            v2 = 1;
        } else {
            v6 = (struct s_144232bb0_32 *)a1->f0x58_64;
            sub_14548f140(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 54, ((char *)((void *)a1)) + 240);
            v2 = 1;
        }
    }
    a1->f0x30_32 = v2;
    return;
}

void sub_144232ca0(struct class_1465bdee0 *a1)
{
    uint32_t v1, v2, v19;
    void *v3, *v6, *v11;
    uint128_t v4, v5, v7, v8, v12, v16, v17, v18;
    float v9, v10, v13, v14, v15;
    uint64_t v20, v21, v22, v23;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        local_68 = 0;
        *(uint128_t *)local_58 = 0;
        sub_144232f00(a1, ((struct s_140005030_32 *)(&local_68)), local_58);
        sub_144233060(a1, &local_68);
        v3 = ((char *)((void *)a1)) + 336;
        v4 = *(uint128_t *)v3;
        v5 = local_68;
        v6 = (void *)a1->f0x48_64;
        v7 = v_fmul32x4(v5, v5);
        v8 = v_fmul32x4(v4, v4);
        v9 = *(float_u *)&g_14a958364;
        v10 = *(float_u *)(((char *)(v6)) + ((uint64_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) << 2) + 76);
        *(uint128_t *)v3 = v5;
        a1->f0x170_f32 = v10;
        a1->f0x174_32 = 0x3f800000;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10)) {
            *(uint128_t *)(((char *)((void *)a1)) + 320) = *(uint128_t *)(((char *)((void *)a1)) + 352);
        } else {
            v11 = ((char *)((void *)a1)) + 320;
            v12 = *(uint128_t *)v11;
            v13 = f32_fma(v9 * v10, 2.0f, 1.0f);
            v14 = v10 * v10 * v9;
            v15 = v14 * v9;
            v16 = *(uint128_t *)(((char *)((void *)a1)) + 304);
            v17 = (uint128_t)as_u32(1.0f / (v13 + v15));
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            *(uint128_t *)v11 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v5, v16), v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v12), v18);
            v5 = v_fmul32x4(v_fmuladd32x4(v12, v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v5))), v18);
        }
        *(uint128_t *)(((char *)((void *)a1)) + 304) = v5;
        a1->f0xc8_32 = v5;
        a1->f0xe8_32 = (uint32_t)(v5 >> 32);
        if (*(uint32_u *)(((char *)(v6)) + 56) != 0) {
            sub_144233060(a1, local_58);
            v19 = *(uint32_u *)local_58;
            a1->f0x108_32 = v19;
            sub_144233120((uint32_t)v5, v19, &local_68);
        }
        sub_144233160(a1, &local_68);
        v2 = a1->f0x30_32;
    }
    if (v2 != 1) {
        return;
    }
    v20 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 55, ((char *)((void *)a1)) + 176);
    v21 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 56, ((char *)((void *)a1)) + 208);
    v22 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 54, ((char *)((void *)a1)) + 240);
    v23 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 60, ((char *)((void *)a1)) + 272);
    if ((uint8_t)v20 == 0 && (uint8_t)v21 == 0 && (uint8_t)v22 == 0 && (uint8_t)v23 == 0) {
        a1->f0x30_32 = 2;
    }
    return;
}

void sub_144232f00(struct class_1465bdee0 *a1, struct s_144232f00_1 *a2, void *a3)
{
    struct s_144232f00_32 *v1;
    void *v2, *v3, *v8;
    uint32_t v4;
    uint128_t v5, v6, v9;
    int32_t v7;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (struct s_144232f00_32 *)sub_140512ae0();
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + ((int64_t)*(int32_u *)(a1->f0x48_64 + 48) << 2);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_50, *(uint16_u *)(((char *)(v2)) + 0x2a50), *(uint8_t *)(((char *)(v2)) + 0x2a52));
        v3 = ((char *)((void *)v1)) + ((int64_t)*(int32_u *)(a1->f0x48_64 + 52) << 2);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_58, *(uint16_u *)(((char *)(v3)) + 0x2a50), *(uint8_t *)(((char *)(v3)) + 0x2a52));
        v4 = *(uint32_u *)&g_14a9b3f50;
        ((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(((struct s_140250010_38 *)(local_50))), v4,   &v5);
        a2->f0x0_32 = (uint32_t)v5 ^ 0x80000000;
        ((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(((struct s_140250010_38 *)(local_58))), v4,   &v6);
        a2->f0x4_32 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
        v7 = *(uint32_u *)(a1->f0x48_64 + 56);
        if (v7 != 0) {
            v8 = ((char *)((void *)v1)) + ((int64_t)v7 << 2);
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_60, *(uint16_u *)(((char *)(v8)) + 0x2a50), *(uint8_t *)(((char *)(v8)) + 0x2a52));
            ((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(((struct s_140250010_38 *)(local_60))), v4,   &v9);
            *(uint32_u *)a3 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    return;
}

void sub_144233060(struct class_1465bdee0 *a1, void *a2)
{
    struct class_1466471a0 *v1;
    uint128_t v2, v3, v4, v5, v6, v8;
    uint32_t v7, v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct class_1466471a0 *)a1->f0x48_64;
    if (v1->f0x3c_8 == 1) {
        v2 = *(uint128_t *)a2;
        v3 = v_fmul32x4(v2, v2);
        v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = rsqrtps(v5);
        v7 = v1->f0x40_32;
        local_38 = 0x3f80000000000000;
        v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
        local_48 = v8;
        sub_144234510(&local_38, &local_48, v7, a2);
        v9 = *(uint32_u *)(a1->f0x48_64 + 68);
        local_68 = v8;
        local_58 = u128(0x3f8000003f800000, 0x3f800000);
        sub_144234510(&local_58, &local_68, v9, ((char *)(a2)) + 4);
    }
    return;
}

void sub_144233120(float a1, float a2, void *a3)
{
    uint128_t v1;

    if (*(uint8_t *)&g_149a62640 != 0) {
        v1 = 0x3fa00000;
    } else {
        v1 = 0x3fc00000;
    }
    if (as_f32(as_u32(a2) & 0x7fffffff) > as_f32((uint32_t)(insert128(v1, as_u32(as_f32((uint32_t)v1) * a1), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        *(float_u *)a3 = a2;
    }
    return;
}

void sub_144233160(struct class_1465bdee0 *a1, void *a2)
{
    uint128_t v1, v2;
    float v3, v4;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    a1->f0x128_32 = (uint32_t)as_u128(powf(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32), *(uint32_u *)(a1->f0x48_64 + 72)));
    sub_1442331e0(a1, a2); return;
}

void sub_1442331e0(struct class_1465bdee0 *a1, void *a2)
{
    struct s_1442331e0_32 *v1;
    struct s_1442331e0_33 *v2;
    struct s_14098b110_0 *v3;
    void *v4;
    uint128_t v5, v6, v9, v10, v11;
    float v7, v8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[64];

    v1 = (struct s_1442331e0_32 *)sub_14520d610();
    if (v1 == NULL) {
        sub_1442333e0(a1); return;
    }
    v2 = (struct s_1442331e0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_1442333e0(a1); return;
    }
    v3 = (struct s_14098b110_0 *)v2->f0x10c8_64;
    if (v3 == NULL) {
        sub_1442333e0(a1); return;
    }
    if ((uint8_t)sub_144233430(v2->f0x8_64) == 0) {
        sub_1442333e0(a1); return;
    }
    v4 = ((char *)((void *)a1)) + 416;
    sub_145072400(((struct s_1400ff690_0 *)(local_98)), ((struct s_1404e9720_34 *)(v4)));
    sub_144233480(a1, v3, ((struct s_1401013c0_1 *)(v4)), ((char *)((void *)a1)) + 413);
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v4))) != 0) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_98))) == 0) {
            a1->f0x1e0_32 = *(uint32_u *)&g_14abbef44;
        }
    }
    v5 = *(uint128_t *)a2;
    v6 = v_fmul32x4(v5, v5);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    v10 = ~insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v9))), 0, 32);
    sub_144233570(a1, v2->f0x8_64);
    sub_1442336e0(a1, v1, v3, v10);
    local_9c = 0;
    local_a0 = a1->f0x188_32;
    sub_144233da0(a1, v1, &local_a0, &local_9c, ((uint64_t)(((char *)((void *)a1)) + 414)));
    v11 = local_a0;
    sub_1442340f0(a1, v3, v10, v11);
    a1->f0x128_32 = (uint32_t)sub_144234280(a1, v10, v11, local_9c);
    a1->f0x19c_8 = 0;
    return;
}

int32_t sub_1442333e0(struct class_1465bdee0 *a1)
{
    uint64_t v1;

    *(uint64_u *)(((char *)((void *)a1)) + 392) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 400) = 0;
    a1->f0x198_32 = 0;
    a1->f0x19c_16 = 1;
    a1->f0x19e_8 = 0;
    v1 = sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 416)));
    a1->f0x1e0_32 = 0;
    return v1;
}

int8_t sub_144233430(uint64_t a1)
{
    uint8_t v1, v3;
    struct s_144233430_33 *v2;
    struct s_144233430_34 *v4;
    struct s_144233430_35 *v5;

    v1 = *(uint8_t *)(((char *)(sub_1452e3b10())) + 6);
    v2 = (struct s_144233430_33 *)sub_144da6540(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    v3 = 1;
    if (v2 != NULL) {
        v4 = (struct s_144233430_34 *)v2->f0x10b8_64;
        if (v4 != NULL && (v4->f0x14_8 & 2) != 0) {
            v5 = (struct s_144233430_35 *)sub_1452e3b10();
            v3 = v5->f0x5_8;
        }
    }
    return v3 & v1;
}

void sub_144233480(struct class_1465bdee0 *a1, struct s_144233480_1 *a2, struct s_145118560_0 *a3, void *a4)
{
    void *v1, *v7;
    struct s_144233480_33 *v2;
    struct s_144233480_34 *v3;
    struct s_145224ba0_1 *v4;
    uint32_t v5;
    struct s_144233480_36 *v6;
    uint128_t local_48;
    uint128_t local_38;

    sub_145118560(a3);
    *(uint8_t *)a4 = 0;
    v1 = (void *)a1->f0x180_64;
    if (*(uint8_t *)(((char *)(v1)) + 100) == 1) {
        v2 = (struct s_144233480_33 *)sub_144da6540(*(uint32_u *)(a2->f0x8_64 + 156));
        if (v2 != NULL) {
            v3 = (struct s_144233480_34 *)v2->f0x10b0_64;
            if (v3 != NULL) {
                v4 = (struct s_145224ba0_1 *)v3->f0xf80_64;
                if (v4 != NULL) {
                    sub_145224ba0(a3, v4, 1); return;
                }
            }
        }
    }
    if (*(uint8_t *)(((char *)(v1)) + 101) != 1) {
        return;
    }
    sub_144ec8b40();
    v5 = *(uint32_u *)(((char *)(sub_141c02680())) + 2664);
    if (v5 != 0) {
        sub_144ec8b40();
        v6 = (struct s_144233480_36 *)sub_14092eba0(sub_140c1a840(), v5);
        if (v6 != NULL) {
            local_48 = 0;
            v7 = (void *)v6->f0xb0_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 5))(v7, &local_48)   != 0) {
                *(uint8_t *)a4 = 1;
                local_38 = local_48;
                sub_145338810(a3, &local_38);
            }
        }
    }
    return;
}

void sub_144233570(struct class_1465bdee0 *a1, uint64_t a2)
{
    struct s_144233570_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v7;
    float v6, v8;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_144233570_32 *)sub_1450718b0(((struct s_1400016d0_33 *)(a2 & 0xfffffffffffffff0)), 1);
    if (v1 == NULL) {
        a1->f0x190_32 = 0;
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_40, v1->f0x2b58_16, v1->f0x2b5a_8);
        v2 = *(uint32_u *)&g_14a9b3f50;
        v3 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), v2) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_48, v1->f0x2b54_16, v1->f0x2b56_8);
        v4 = v_shuffle32x4(sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_48))))), v2), v3, 0, 4, 2, 3);
        v5 = v_fmul32x4(v4, v4);
        if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 0.010000001f))) {
            v8 = *(float_u *)&g_149e33db8;
            if (!(v8 > 0.0f)) {
                v7 = 0x3f800000;
            } else {
                v7 = (uint128_t)as_u32(*(float_u *)&g_14a943774 / v8 + a1->f0x190_f32);
            }
        } else {
            v6 = *(float_u *)&g_149e33dbc;
            if (!(v6 > 0.0f)) {
                v7 = 0;
            } else {
                v7 = (uint128_t)as_u32(a1->f0x190_f32 - *(float_u *)&g_14a943774 / v6);
            }
        }
        a1->f0x190_32 = ~insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v7))), 0, 32);
    }
    return;
}

void sub_1442336e0(struct class_1465bdee0 *a1, struct s_1442336e0_1 *a2, struct s_144234430_1 *a3, uint128_t a4)
{
    uint64_t r14;
    void *v1, *v9, *v10, *v16, *v47;
    uint32_t v2, v5, v7, v8, v20, v31, v32, v34;
    struct s_1442336e0_32 *v3;
    struct s_1442336e0_33 *v4;
    struct s_1442336e0_34 *v6;
    struct s_1442336e0_35 *v11;
    uint8_t v12, v35;
    uint128_t v13, v18, v19, v24, v25, v38, v39, v46, v49, v50, v51, v52, v53, v54, v57, v60;
    uint64_t v14, v21, v43, v48;
    struct s_1442336e0_36 *v15;
    v256_t v17, v23, v36, v37;
    struct s_14250ab20_0 *v22;
    struct s_1442336e0_37 *v26;
    bool v27, v29;
    struct s_1442336e0_38 *v28;
    struct s_1442336e0_39 *v30;
    struct s_1442336e0_40 *v33;
    struct s_1442336e0_42 *v40;
    struct s_1442336e0_1 *v41, *v42;
    struct s_1442336e0_45 *v44;
    struct s_1440f7430_0 *v45;
    float v55, v56, v58, v59, v61;
    uint64_t local_140;
    uint8_t local_138[64];
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;

    *(uint128_t *)local_a8 = 0;
    local_b8 = 0;
    v1 = (void *)a1->f0x180_64;
    if (*(uint8_t *)(((char *)(v1)) + 100) == 1) {
        if (a1->f0x19d_8 == 0) {
            v2 = a2->f0x9c_32;
            local_140 = (uint64_t)a3;
            v3 = (struct s_1442336e0_32 *)sub_1450e1520(v2);
            if (v3 != NULL) {
                v4 = (struct s_1442336e0_33 *)v3->f0x88_64;
                if (v4 != NULL) {
                    v5 = v4->f0x18_32;
                    if (v5 != 0x1ffff) {
                        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v7 = v5 & 0x1ffff;
                        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                        if (__builtin_expect(!!((~v8 & v6->f0x30_32) == 0), 1)) {
                            if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                                v9 = (void *)v6->f0x0_64;
                                if (v9 != NULL) {
                                    v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
                                    v11 = (struct s_1442336e0_35 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v10)) + 156));
                                    *(v256_u *)local_138 = v256(0, 0, 0, 0);
                                    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
                                    *(uint32_u *)local_138 = 0x3f800000;
                                    *(uint32_u *)&local_138[20] = 0x3f800000;
                                    *(uint32_u *)&local_138[40] = 0x3f800000;
                                    if (v11 == NULL) goto L_b19;
                                    v12 = 0;
                                    goto L_b33;
                                }
                            }
                        }
                    }
                }
            }
            *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_138 = v256(0, 0, 0, 0);
            v10 = NULL;
        L_b19:
            r14 = sub_144dd7510(v2);
            if (__builtin_expect(!!(r14 == 0), 0)) {
                v13 = 0;
                a1->f0x188_32 = ~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))), 0, 32);
                return;
            }
            v14 = sub_144eb3780(*(uint32_u *)(r14 + 156));
            if (__builtin_expect(!!(v14 == 0), 0)) {
                v13 = 0;
                a1->f0x188_32 = ~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))), 0, 32);
                return;
            }
            v15 = (struct s_1442336e0_36 *)sub_144f3a1d0(v2);
            if (v15 == NULL) {
                v13 = 0;
                a1->f0x188_32 = ~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))), 0, 32);
                return;
            }
            v11 = (struct s_1442336e0_35 *)sub_140b1c590(((struct s_1400016d0_33 *)(v15->f0x1420_64)), v15->f0x14c0_32);
            if (v11 == NULL) {
                v13 = 0;
                a1->f0x188_32 = ~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))), 0, 32);
                return;
            }
            v16 = (void *)v11->f0x340_64;
            if (v16 == NULL) {
                v17 = *(v256_u *)(r14 + 64);
                *(v256_u *)&local_138[16] = *(v256_u *)(r14 + 80);
                *(v256_u *)local_138 = v17;
                v18 = *(uint128_t *)(r14 + 112);
                *(uint32_u *)&local_f8[56] = 0;
                v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_138[48] = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
                v20 = v15->f0x14c0_32;
                v21 = sub_1450e1d80(((struct s_1404e0980_0 *)(v14 + 64)), a2);
                sub_141091720(((struct s_1400016d0_33 *)(r14)), v20, (uint32_t)v21, ((struct s_140060340_1 *)(local_f8)));
                if (*(int32_u *)&local_f8[56] < 1) {
                    v12 = 1;
                    r14 = (uint64_t)local_f8;
                } else {
                    v22 = ((struct s_14250ab20_0 *)(*(ptr_u *)local_f8));
                    if (v22 == NULL) {
                        v12 = 1;
                        r14 = (uint64_t)local_f8;
                    } else {
                        sub_14250ab20(v22, ((struct s_14029a420_1 *)(local_138)));
                        v12 = 1;
                        r14 = (uint64_t)local_f8;
                    }
                }
            } else {
                v23 = *(v256_u *)(((char *)(v16)) + 64);
                *(v256_u *)&local_138[16] = *(v256_u *)(((char *)(v16)) + 80);
                *(v256_u *)local_138 = v23;
                v24 = *(uint128_t *)(((char *)(v16)) + 112);
                v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_138[48] = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
                v10 = v16;
                v12 = 1;
            }
        L_b33:
            v26 = (struct s_1442336e0_37 *)v11->f0x28_64;
            v27 = v26 == NULL;
            if (v27) {
                v13 = 0;
                a1->f0x188_32 = ~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))), 0, 32);
                return;
            }
            v28 = (struct s_1442336e0_38 *)v26->f0x28_64;
            v29 = v10 == NULL;
            if (__builtin_expect(!!(v29), 0)) {
                if ((v12 & (v28 != NULL)) == 0) {
                    v13 = 0;
                    a1->f0x188_32 = ~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))), 0, 32);
                    return;
                }
            } else if (v28 == NULL) goto L_b51;
            v30 = (struct s_1442336e0_39 *)v28->f0x10_64;
            if ((v30->f0x348_8 & 0x10) == 0 && (v30->f0x34c_8 & 0x20) == 0) {
                v31 = v11->f0x14_32;
                if (v31 == -1) {
                    v32 = v30->f0x28_32;
                } else if (v31 >= v28->f0x118_16) {
                    v32 = v30->f0x28_32;
                } else {
                    v33 = ((struct s_1442336e0_40 *)(*(ptr_u *)(v28->f0x110_64 + ((uint64_t)v31 << 3))));
                    if (v33 == NULL) {
                        v32 = v30->f0x28_32;
                    } else {
                        v34 = *(uint32_u *)(v33->f0x10_64 + 224);
                        if (v34 != 0) {
                            v32 = v34;
                        } else {
                            v32 = v30->f0x28_32;
                        }
                    }
                }
                if (v32 != 3) goto L_b51;
            }
            *(v256_u *)local_f8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_f8 = 0x3f800000;
            *(uint32_u *)&local_f8[20] = 0x3f800000;
            *(uint32_u *)&local_f8[40] = 0x3f800000;
            if (__builtin_expect(!!(!v29), 1)) {
                v35 = 0;
                goto L_b50;
            }
            if (v12 != 0) {
                v36 = *(v256_u *)local_138;
                *(v256_u *)&local_f8[32] = *(v256_u *)&local_138[32];
                *(v256_u *)local_f8 = v36;
            }
            v35 = 0;
            goto L_b58;
        L_b51:
            if (v29 || v27) {
                v13 = 0;
                a1->f0x188_32 = ~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))), 0, 32);
                return;
            }
            v35 = 1;
            if ((uint8_t)sub_143521c80(a2, v26, 1) == 0) {
                v13 = 0;
                a1->f0x188_32 = ~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))), 0, 32);
                return;
            }
        L_b50:
            v37 = *(v256_u *)(((char *)(v10)) + 64);
            *(v256_u *)&local_f8[16] = *(v256_u *)(((char *)(v10)) + 80);
            *(v256_u *)local_f8 = v37;
            v38 = *(uint128_t *)(((char *)(v10)) + 112);
            v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v38);
        L_b58:
            v40 = (struct s_1442336e0_42 *)sub_144dd7540(a2->f0x9c_32);
            if (v40 == NULL) {
                v41 = a2;
            } else {
                if ((v40->f0x10_8 & 0x20) == 0) {
                    v42 = NULL;
                } else {
                    v42 = (struct s_1442336e0_1 *)v40->f0x898_64;
                }
                v41 = v42 == NULL ? a2 : v42;
            }
            v43 = sub_14103bc40(v11, v41, ((uint64_t)(local_f8)), local_a8, ((uint64_t)(&local_b8)), 0, 0, 1, 0, 1, 0);
            v44 = (struct s_1442336e0_45 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)(local_140 + 8) + 156));
            if (v44 == NULL || (v35 | (uint8_t)v43 | v12) != 1) {
                v13 = 0;
                a1->f0x188_32 = ~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))), 0, 32);
                return;
            }
            v45 = (struct s_1440f7430_0 *)v44->f0x10b0_64;
            if (v45 == NULL) {
                v13 = 0;
                a1->f0x188_32 = ~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))), 0, 32);
                return;
            }
            local_78 = *(uint128_t *)local_a8;
            v46 = local_b8;
            local_88 = v46;
            if ((uint8_t)sub_1440f7430(v45, &local_78, &local_88) != 0) {
                a3 = (struct s_144234430_1 *)local_140;
                goto L_b4;
            }
            v13 = 0;
            a1->f0x188_32 = ~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))), 0, 32);
            return;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v1)) + 101) != 1 || a1->f0x19d_8 != 1), 0)) {
        v13 = 0;
        a1->f0x188_32 = ~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))), 0, 32);
        return;
    }
L_b4:
    v47 = ((char *)((void *)a1)) + 416;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v47))) == 0) {
        v13 = 0;
        a1->f0x188_32 = ~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))), 0, 32);
        return;
    }
    v48 = sub_144234430(a1, a3);
    sub_14048ab90(((struct s_1401013c0_1 *)(v47)), local_138);
    v49 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v50 = *(uint128_t *)local_138;
    *(uint128_t *)&local_a8[16] = v_sub16x8(v50, v49);
    v51 = v_shuffle32x4(v_fsub32x4(v50, v49), *(uint128_u *)&local_a8[16], 0, 1, 2, 7);
    v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v53 = v_fmuladd32x4(v_shuffle64x2(v52, v52, 1, 3), 0x4200000042000000, v51);
    v54 = v_fmul32x4(v53, v53);
    v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
    v56 = as_f32(rsqrtss(as_u32(v55)));
    v57 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v55), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v56 * v56 * v55, -0.5f, 0.5f), v56, v56) * v55), 0, 32);
    if (__builtin_expect(!!((uint8_t)v48 == 0 || (*(uint8_t *)&g_149e33dc4 == 1 && as_f32((uint32_t)a4) >= *(float_u *)&g_149e33dc8)), 1)) {
        if (!(as_f32((uint32_t)sub_1435158f0(v57)) > 0.0f)) {
            v58 = 1.0f;
        } else {
            v59 = *(float_u *)&g_14a943774;
            v58 = v59 / as_f32((uint32_t)sub_1435158f0(v57));
        }
        v13 = (uint128_t)as_u32(a1->f0x188_f32 - v58);
        a1->f0x188_32 = ~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))), 0, 32);
        return;
    }
    if (!(as_f32((uint32_t)sub_143515650(a2, v57)) > 0.0f)) {
        v60 = 0x3f800000;
    } else {
        v61 = *(float_u *)&g_14a943774;
        v60 = (uint128_t)as_u32(v61 / as_f32((uint32_t)sub_143515650(a2, v57)));
    }
    v13 = insert128(v60, as_u32(as_f32((uint32_t)v60) + a1->f0x188_f32), 0, 32);
    a1->f0x188_32 = ~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))), 0, 32);
    return;
}

void sub_144233da0(struct class_1465bdee0 *a1, struct s_144233da0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v6, *v12;
    uint128_t v3, v4, v5, v15, v16, v17, v18, v21, v22, v25, v26, v27, v30, v32;
    uint32_t v7, v10, v11;
    uint64_t v8, v13;
    struct s_144233da0_33 *v9;
    float v14, v19, v20, v23, v24, v28, v29, v33, v34;
    struct s_144233da0_32 *v31;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    if (*(uint8_t *)&g_149e33e2a != 1) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 416;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) != 0) {
        v2 = (void *)a5;
        sub_14048ab90(((struct s_1401013c0_1 *)(v1)), &local_b8);
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v4 = local_b8;
        local_e8 = v_sub16x8(v4, v3);
        v5 = v_shuffle32x4(v_fsub32x4(v4, v3), local_e8, 0, 1, 2, 7);
        v6 = (void *)a1->f0x58_64;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            if ((uint8_t)sub_145406da0(((struct s_1400095e0_32 *)(((char *)(v6)) + 472)), 1) == 0) {
                v7 = a1->f0x1c8_32;
                v8 = (uint64_t)v7 & 0x1ffff;
                if (v8 != 0x1ffff) {
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                    if (v9 != NULL) {
                        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                        if (((v10 >> 17) & 0x3ff) == v7 >> 22) {
                            v11 = v9->f0x30_32;
                            if ((v10 & v11) == v11) {
                                v12 = (void *)v9->f0x0_64;
                                if (v12 != NULL) {
                                    v13 = (uint32_t)v8 * v9->f0x8_32;
                                    if (*(uint8_t *)v2 != 0) {
                                        v14 = 1.5f;
                                    } else {
                                        v14 = 3.0f;
                                    }
                                    sub_145350840(&local_c8, *(uint32_u *)(((char *)(v12)) + v13 + 156));
                                    v15 = local_c8;
                                    sub_145350840(&local_d8, a2->f0x9c_32);
                                    v16 = local_d8;
                                    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                                    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
                                    v20 = as_f32(rsqrtss(as_u32(v19)));
                                    if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * v19, 0.5f), v20, v20) * v19)) > v14 || (v21 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7), v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))), v24 = as_f32(rsqrtss(as_u32(v23))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v23) & as_u32(f32_fma(f32_fma(-0.5f, v24 * v24 * v23, 0.5f), v24, v24) * v23)) > v14)) {
                                        *(uint8_t *)v2 = 1;
                                        goto L_b19;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        *(uint8_t *)v2 = 0;
        v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v5);
        v27 = v_fmul32x4(v26, v26);
        v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
        v29 = as_f32(rsqrtss(as_u32(v28)));
        v30 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v28), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28), 0, 32);
        v31 = (struct s_144233da0_32 *)sub_14352e7e0();
        v32 = sub_14098b020(((struct s_14098b080_0 *)(v31->f0x8_64)), v31->f0x10_16, v30);
        if (*(uint8_t *)&g_149e33e29 != 1) {
            *(float_u *)a3 = as_f32((uint32_t)v32) * *(float_u *)a3;
        } else {
            *(uint32_u *)a4 = v32;
        }
        a1->f0x18c_32 = v32;
        return;
    }
L_b19:
    v33 = a1->f0x18c_f32 * a1->f0x188_f32;
    v34 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v33 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v33)), 0, 32)));
    a1->f0x18c_f32 = v34;
    *(float_u *)a3 = v34 * *(float_u *)a3;
    return;
}

void sub_1442340f0(struct class_1465bdee0 *a1, struct s_14098b110_0 *a2, uint128_t a3, float a4)
{
    uint128_t v1, v10, v11, v12;
    uint64_t v2, v3, v7;
    void *v4, *v5;
    uint8_t v6;
    uint32_t v8, v9;

    if (*(uint8_t *)(((char *)(sub_14098af30())) + 64) == 1) {
        v1 = *(uint128_t *)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))))) + 2704);
        v2 = ((struct class_1465c0ba0 *)((struct class_1465c0ba0 *)(((char *)(sub_145273120(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))))) + 304)))->vf6();
        v3 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 416)))));
        v4 = ((char *)((void *)a1)) + 408;
        v5 = ((char *)((void *)a1)) + 404;
        v6 = ((a1->f0x1b0_32 & 0x7f) == 4) & (uint8_t)v3;
        v7 = sub_144234400(((struct s_144234280_37 *)(a1->f0x180_64)));
        v8 = *(uint32_u *)(((char *)(sub_14098af30())) + 80);
        v9 = *(uint32_u *)(((char *)(sub_14098af30())) + 76);
        sub_14098af30();
        sub_14098af30();
        if ((uint8_t)v2 != 0) {
            v10 = 0;
        } else {
            v11 = v_fmul32x4(v1, v1);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v10 = ~insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 1e-12f), 0, 32) & a3;
        }
        sub_14098b110(a2, v10, __noarg, __noarg, v9, v8, a4, 1, (uint8_t)v7, v6, ((uint64_t)(v5)), ((uint64_t)(v4)));
    }
    return;
}

float sub_144234280(struct class_1465bdee0 *a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    struct s_144234280_32 *v1;
    uint128_t v2, v5, v7, v14;
    struct s_144234280_33 *v3;
    struct s_144234280_34 *v4;
    struct s_144234280_35 *v6;
    struct s_144234280_36 *v8;
    struct s_144234280_37 *v9;
    float v10, v11, v12, v13;

    v1 = (struct s_144234280_32 *)sub_14098af80(0);
    v2 = sub_14098b020(((struct s_14098b080_0 *)(v1->f0x8_64)), v1->f0x10_16, a2);
    v3 = (struct s_144234280_33 *)sub_14098af80(2);
    sub_14098b020(((struct s_14098b080_0 *)(v3->f0x8_64)), v3->f0x10_16, a2);
    v4 = (struct s_144234280_34 *)sub_14098af80(4);
    v5 = sub_14098b020(((struct s_14098b080_0 *)(v4->f0x8_64)), v4->f0x10_16, a2);
    v6 = (struct s_144234280_35 *)sub_14098af80(3);
    v7 = sub_14098b020(((struct s_14098b080_0 *)(v6->f0x8_64)), v6->f0x10_16, a2);
    sub_1435333a0();
    v8 = (struct s_144234280_36 *)sub_144eb0860();
    if (__builtin_expect(!!((int8_t)v8->f0x154_8 < 0 || (v8->f0x155_8 & 1) != 0), 1)) {
        v9 = (struct s_144234280_37 *)a1->f0x180_64;
        v10 = v8->f0x104_f32;
        v11 = v9->f0x58_f32;
        v12 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10))), v9->f0x5c_f32 - v11, v11);
    } else {
        v12 = 1.0f;
    }
    v13 = f32_fma(-f32_fma(-v12, f32_fma(as_f32((uint32_t)v7) - as_f32((uint32_t)v5), a1->f0x190_f32, as_f32((uint32_t)v5)), as_f32((uint32_t)v2)), as_f32((uint32_t)a3), as_f32((uint32_t)v2));
    v14 = insert128(a3, as_u32(v13), 0, 32);
    if (*(uint8_t *)&g_149e33e29 != 0) {
        v14 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v13 < as_f32((uint32_t)a4)), 0, 32), insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), as_f32((uint32_t)a2))), 0, 32), v14);
    }
    return f32_min_x86(as_f32((uint32_t)v14), 1.0f);
}

int8_t sub_144234400(struct s_144234400_0 *a1)
{
    struct s_144234400_32 *v1;

    v1 = (struct s_144234400_32 *)sub_144fce550();
    if (v1->f0x221_8 == 1) {
        if (v1->f0x21c_32 > a1->f0x60_32) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_144234430(struct class_1465bdee0 *a1, struct s_144234430_1 *a2)
{
    void *v1;
    uint64_t v2;
    struct s_144234430_33 *v3;
    struct s_144234430_34 *v4;

    v1 = (void *)a1->f0x58_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_145406da0(((struct s_1400095e0_32 *)(((char *)(v1)) + 472)), 1) == 0 || a1->f0x1e0_32 == *(uint32_u *)&g_14abbef44) {
            return 0;
        }
    }
    if (a1->f0x194_f32 > 0.5f) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_1435333a0)(  &v2);
    if (a1->f0x194_f32 > 1e-6f) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x19d_8 != 0), 0)) {
        return 1;
    }
    v3 = (struct s_144234430_33 *)sub_144da6540(*(uint32_u *)(a2->f0x8_64 + 156));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144234430_34 *)v3->f0x10b0_64;
    if (v4 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14098b670(((struct s_1400016d0_33 *)(v4->f0x8_64)), ((struct s_1400519f0_0 *)(v4->f0xf80_64)), __noarg, __noarg) == 0 || (v1 == NULL && v4->f0xfe8_32 == *(uint32_u *)&g_14abbef44 - 1)), 0)) {
        return 0;
    }
    v2 = sub_144234400(((struct s_144234280_37 *)(a1->f0x180_64)));
    if ((uint8_t)v2 != 0) {
        return 0;
    }
    return 1;
}

void sub_144234510(void *a1, void *a2, float a3, void *a4)
{
    uint128_t v1, v2, v3, v4;
    float v5, v6, v7, v8, v9;

    v1 = *(uint64_u *)a2;
    v2 = *(uint64_u *)a1;
    v3 = v_fmul32x4(v_shuffle64x2(v2, v2, 0, 0), v_shuffle64x2(v1, v1, 0, 0));
    v4 = cosf(a3 * 0.017453292f);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)) & 0x7fffffff);
    if (!(v5 > as_f32((uint32_t)v4))) {
        return;
    }
    v6 = 1.0f - as_f32((uint32_t)v4);
    if (v6 != 0.0f) {
        v7 = v5 - as_f32((uint32_t)v4);
        if (v7 != 0.0f) {
            v8 = v7 / v6;
            v9 = as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8)));
        } else {
            v9 = 0.0f;
        }
    } else {
        v9 = 0.0f;
    }
    *(float_u *)a4 = (1.0f - v9) * *(float_u *)a4;
    return;
}

int32_t sub_1442345a0(struct class_1465bdee0 *a1)
{
    struct s_1442345a0_32 *v1, *v3, *v4, *v5, *v6;
    void *v2;
    uint8_t local_2c[4];
    uint8_t local_28[4];
    uint8_t local_24[4];
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = (struct s_1442345a0_32 *)a1->f0x58_64;
    sub_1419c9c20(((struct class_1466c7160 *)(a1)), local_1c);
    sub_140bbc950(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 58, ((void *)(a1->f0x48_64 + 16)));
    v2 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(((char *)((void *)a1)) + 96);
    v3 = (struct s_1442345a0_32 *)a1->f0x58_64;
    sub_1419c9c20(((struct class_1466c7160 *)(a1)), local_20);
    sub_140bd14b0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 60, ((char *)((void *)a1)) + 272, ((uint64_t)(v2)));
    v4 = (struct s_1442345a0_32 *)a1->f0x58_64;
    sub_1419c9c20(((struct class_1466c7160 *)(a1)), local_24);
    sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 55, ((char *)((void *)a1)) + 176, ((uint64_t)(v2)));
    v5 = (struct s_1442345a0_32 *)a1->f0x58_64;
    sub_1419c9c20(((struct class_1466c7160 *)(a1)), local_28);
    sub_140bd14b0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 56, ((char *)((void *)a1)) + 208, ((uint64_t)(v2)));
    if (*(uint32_u *)(a1->f0x48_64 + 56) != 0) {
        v6 = (struct s_1442345a0_32 *)a1->f0x58_64;
        sub_1419c9c20(((struct class_1466c7160 *)(a1)), local_2c);
        sub_140bd14b0(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 54, ((char *)((void *)a1)) + 240, ((uint64_t)(v2)));
    }
    a1->f0x30_32 = 0;
    return sub_1442346e0(a1);
}

int32_t sub_1442346e0(struct class_1465bdee0 *a1)
{
    return sub_1442333e0(a1);
}

void class_1465bdee0::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465bdee0_vtbl *)((void *)&g_1465bdee0));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x28_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = ((char *)(v2)) + 8;
        v10 = v7 + 16;
        do {
            v11 = ((char *)(v9)) + v10;
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(v11)), 5);
            if (v4 == v3) {
                v12 = v3;
                goto continue_b16;
            }
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto continue_b16;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b16:
            v10 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24 + 16;
            v4 = v12;
        } while (v10 != v8);
    }
    v14 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v14 != NULL) {
        sub_1452e2b10(v14, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v15 = this->f0x28_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v16 = this->f0x18_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465bdee0 *class_1465bdee0::deleting_dtor_2(uint32_t a2)
{
    struct s_144234870_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}
