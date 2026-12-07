#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c08600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/animation/animation_140471330.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206b00.h"

uint64_t class_146353400::vf38(struct s_140001440_32 *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_145c08600_32 *v2;
    uint64_t v6, v8, v9, v10;
    void *v7;
    struct s_145c08600_33 *v11;
    struct s_145c08600_35 *v12;
    struct s_145206b00_0 *v13;
    uint128_t v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33;
    uint8_t v15;
    struct s_145c08600_36 *v16;
    float v30, v34;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = this->f0x198_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    v4 = ~v3 & v2->f0x30_32;
    if (v4 != 0) {
        return 0;
    }
    v5 = v3 & 0x7fe0000;
    if (v5 != (v1 & 0xfffe0000)) {
        return 0;
    }
    if (v2->f0x0_64 == 0) {
        return 0;
    }
    v6 = sub_144f3aef0(a2->f0x9c_32);
    if (v6 != 0) {
        v7 = (void *)(v6 + 16);
        v8 = sub_1450e52e0(v7, 198);
        v9 = sub_1450e52e0(v7, 199);
        if ((uint32_t)v8 != 0) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v8, 199)   < 0x7530) {
                return 0;
            }
            v9 = (uint32_t)v9;
            v10 = __clobbered_rdx;
        } else {
            v10 = 199;
        }
        if ((uint32_t)v9 != 0) {
            if ((uint32_t)sub_144dc06c0((uint32_t)v9) <= 0x752f) {
                return 0;
            }
            v10 = __clobbered_rdx;
        }
    } else {
        v10 = v5;
    }
    v11 = (struct s_145c08600_33 *)sub_144da10f0(a2->f0x9c_32);
    if (v11 == NULL) {
        return 0;
    }
    v12 = ((struct s_14050c850_32 *)(*(ptr_u *)(v11->f0x660_64 + 32)));
    if (v12 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 47))(v12, v10, v4)   == 0 || (v12->f0xd0_32 & 0x7ff) != 240) {
        return 0;
    }
    v13 = (struct s_145206b00_0 *)sub_1404714f0((uint16_t)this->f0x168_32);
    v14 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    if (v13 == NULL) {
        v15 = 0;
    } else {
        local_a8 = v14;
        sub_144dc3790(&local_a8, &local_78);
        local_b8 = local_78;
        v15 = (uint8_t)sub_145206b00(v13, &local_b8, 1);
    }
    v16 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
    v17 = *(uint128_t *)(v16->f0x0_64 + (this->f0x198_32 & 0x1ffff) * v16->f0x8_32 + 112);
    local_c8 = v17;
    sub_144dc3790(&local_c8, &local_108);
    local_d8 = v14;
    sub_144dc3790(&local_d8, &local_88);
    v18 = v_fsub32x4(local_108, local_88);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v23, v18), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22)), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    if (v15 != 0) {
        v30 = -0.7071f;
    } else {
        local_e8 = v14;
        sub_144dc3790(&local_e8, &local_108);
        local_f8 = v17;
        sub_144dc3790(&local_f8, &local_98);
        v31 = v_fsub32x4(local_108, local_98);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))), 0.00010666667f, -0.06666667f);
        v30 = as_f32((uint32_t)v_select32x4(insert128(0x38dfb23b, (uint32_t)-(int32_t)(v34 < 0.0f), 0, 32), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), insert128(0x3f01d14e, as_u32(f32_fma(f32_min_x86(1.0f, v34), 0.5071f, 0.2f)), 0, 32)));
    }
    if (!(v30 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))))) {
        return this->vt->vf28(this, a2);
    }
    return 0;
}
