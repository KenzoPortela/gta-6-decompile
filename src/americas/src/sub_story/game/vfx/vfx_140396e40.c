#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140396e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14338fd10.h"
#include "americas/src/sub_story/game/renderer/renderer_14405a4b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

int32_t sub_140396e40(struct s_140396e40_0 *a1, struct s_140396e40_1 *a2, struct s_140396e40_2 *a3, uint128_t a4)
{
    uint32_t v1, v8, v9, v10, v18, v19;
    struct s_140396e40_32 *v2;
    struct s_140396e40_33 *v3;
    struct s_140396e40_34 *v4;
    uint128_t v5, v12, v13, v14, v15, v20, v21, v22;
    float v6, v7;
    uint8_t v11, v16;
    struct s_140396e40_36 *v17;
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140396e40_32 *)sub_14502b780(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140396e40_33 *)sub_1450572a0(v1);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x10_8 & 8) == 0) {
        return 0;
    }
    v4 = (struct s_140396e40_34 *)sub_14405a4b0(a2->f0x8_32);
    if (v4 == NULL) {
        return 0;
    }
    if (v4->f0x0_32 == 0) {
        return 0;
    }
    local_98 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_98, local_88);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_88, 0,   &v5);
    v6 = v4->f0x4_f32;
    v7 = v6 * v6;
    v8 = ((uint64_t)local_88 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v5) > v7);
    if (as_f32((uint32_t)v5) > v7) {
        return v8;
    }
    v9 = *(uint32_u *)&g_14abbef40;
    v10 = v3->f0x58_32;
    if (((uint8_t)v10 & 1) == 0) {
        v11 = v10;
    } else {
        v2->f0x30_32 = v9;
        v2->f0x34_32 = 0;
        v11 = v3->f0x58_32;
    }
    if ((v11 & 2) != 0) {
        v2->f0x30_32 = 0;
        v2->f0x34_32 = v9;
        v12 = pshufb((uint128_t)v9, u128(0x8080808080808080, 0x302010080808080));
    } else {
        v12 = v2->f0x30_64;
    }
    v13 = v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0);
    v14 = sub_144e8f130(a4, v4->f0x10_32, v4->f0x14_32);
    v15 = sub_143390440(*(uint32_u *)(a1->f0x20_64 + 480));
    v2->f0x38_8 = 1;
    v16 = a1->f0x30_8;
    v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3));
    v18 = (uint32_t)(((uint64_t)a1 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
    a3->f0x8_64 = 0;
    a3->f0x10_64 = 101;
    v20 = v4->f0x8_64;
    a3->f0x0_32 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((v19 << 5) & 0xffc00000);
    a3->f0x4_32 = 0;
    v21 = v_fmul32x4(v20, u128(0x447a0000447a0000, 0x447a0000447a0000));
    v22 = v_ftosi_rtz32x4(v21);
    a3->f0x18_32 = v4->f0x0_32;
    a3->f0x20_64 = (uint64_t)a1;
    a3->f0x28_32 = 0xffffffff;
    a3->f0x2c_64 = ~(uint64_t)v_eq32x4(v13, v_umax32x4(v13, v_add32x4(v12, v22 | (v_ftosi_rtz32x4(v_fsub32x4(v21, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v22, 31))))) & (uint64_t)v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fdiv32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_sub32x4(v13, v12)) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), v21));
    a3->f0x34_32 = v14;
    a3->f0x38_32 = v15;
    a3->f0x3c_8 = 0;
    return v8;
}
