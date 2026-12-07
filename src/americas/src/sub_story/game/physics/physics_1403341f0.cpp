#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1403341f0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/physics/physics_140334680.h"
#include "americas/src/sub_story/game/task/ai_1405e1120.h"
#include "americas/src/sub_story/game/physics/physics_1447b6e60.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_1451ee8c0.h"
#include "americas/src/sub_story/game/physics/physics_1451ee910.h"
#include "americas/src/sub_story/game/physics/physics_1451ee960.h"
#include "americas/src/sub_story/game/physics/physics_1451ee9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451eea00.h"
#include "americas/src/sub_story/game/physics/physics_1451eebf0.h"
#include "americas/src/sub_story/game/scene/scene_1451f0150.h"
#include "americas/src/sub_story/game/physics/physics_1451f0a90.h"
#include "americas/src/sub_story/game/physics/physics_145336410.h"

void *class_14667ad00::vf9(void *a2, void *a3, uint32_t a4)
{
    uint128_t xmm3;
    v256_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v14, v15, v16, v17, v18;
    uint64_t v10, v11;
    void *v12;
    struct s_144e43960_0 *v13;
    struct s_1403341f0_33 *v19;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[96];

    if ((this->f0x560_8 & 2) != 0) {
        sub_1405e1120(this);
        this->f0x560_8 = this->f0x560_8 & 0xfd;
        xmm3 = __clobbered_xmm3;
    }
    sub_1451ee8c0(this, __noarg, __noarg, xmm3);
    *(uint64_u *)local_a8 = 0x3f800000;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[40] = 0x3f800000;
    *(uint128_t *)&local_a8[48] = 0;
    if (a3 != NULL) {
        v1 = *(v256_u *)a3;
        v2 = *(v256_u *)(((char *)(a3)) + 64);
        *(v256_u *)&local_a8[32] = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)&local_a8[64] = v2;
        *(v256_u *)local_a8 = v1;
        v3 = *(uint128_t *)&local_a8[48];
        v4 = *(uint128_t *)(((char *)((void *)this)) + 192);
        local_118 = v_sub16x8(v3, v4);
        v5 = v_shuffle32x4(v_fsub32x4(v3, v4), local_118, 0, 1, 2, 7);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v9 = v_fround_rtz32x4(v_fmul32x4(v7, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8)));
        v10 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
        *(uint128_t *)&local_a8[48] = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v10 << 64) | v10, 0, 1, 2, 4);
        v11 = (uint64_t)local_a8;
    } else {
        v11 = 0;
    }
    v12 = ((char *)((void *)this)) + 768;
    local_b8 = *(uint128_t *)a2;
    sub_1451eea00(((struct s_140233fd0_0 *)(v12)), &local_b8, (uint8_t)a4);
    sub_1451ee960(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), local_c8);
    sub_1451ee9b0(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), local_d8);
    sub_140334680(((struct s_140233fd0_0 *)(v12)), local_d8, local_c8, ((void *)(v11)));
    sub_1451eebf0(((struct s_140233fd0_0 *)(v12)));
    if ((*(uint8_t *)(this->f0x8_64 + 29) & 0x10) == 0) {
        local_e8 = *(uint128_t *)a2;
        sub_1403344a0(((struct s_140233fd0_0 *)(v12)), &local_e8, v11);
    }
    if (this->f0x518_8 != 0) {
        v13 = ((struct s_1401e3d40_0 *)(*(ptr_u *)(this->f0x8_64 + 40)));
        if (v13 != NULL) {
            v14 = *(uint128_t *)(((char *)((void *)this)) + 192);
            v15 = *(uint128_t *)(((char *)((void *)v13)) + 144);
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v16);
            v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_108 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v14);
            sub_144e43960(v13, &local_f8, &local_108, (uint32_t)(uint16_t)v16 | 0x10000);
            v18 = local_f8;
            v19 = (struct s_1403341f0_33 *)this->f0x310_64;
            *(uint128_t *)(((char *)((void *)v19)) + 224) = v15;
            *(uint128_t *)(((char *)((void *)v19)) + 208) = v18;
            this->f0x304_32 = this->f0x304_32 | v19->f0x1cc_32;
            sub_145336810(((struct s_140233fd0_0 *)(v12)));
        }
    }
    return (void *)sub_1451ee910(this);
}

void sub_1403344a0(struct s_1403344a0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (a1->f0x218_8 != 0) {
        return;
    }
    v1 = a1->f0x214_32;
    if (v1 != 2) {
        if (v1 != 1) {
            local_38 = *(uint128_t *)a2;
            sub_1451f0a90(((struct s_14004cb50_0 *)(a1)), ((uint64_t)(&local_38)), a3);
        } else {
            local_28 = *(uint128_t *)a2;
            sub_1447b6f40(((struct s_140088aa0_34 *)(a1)), &local_28, a3);
        }
    } else {
        local_18 = *(uint128_t *)a2;
        sub_1451f0150(((struct s_140088aa0_34 *)(a1)), &local_18, a3);
    }
    sub_1451eedb0(a1); return;
}
