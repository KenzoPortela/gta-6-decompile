#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144f89200.h"
#include "americas/src/sub_story/game/audio/audio_1400f64e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e400.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/system/system_144dda050.h"
#include "americas/src/sub_story/game/camera/camera_144f894a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144f89200(struct s_144f89200_0 *a1, void *a2, uint128_t a3, void *a4)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    float v1;
    uint128_t v2, v4, v5, v6, v22, v24, v25, v26, v27;
    bool v3;
    v256_t v7, v14, v16, v17, v19, v20, v21, v23, v28;
    void *v8;
    uint32_t v9;
    uint64_t v10, v11, v12, v13, v15, v18;
    uint8_t local_158[160];
    uint8_t local_b8[64];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_38 = xmm7;
    local_48 = xmm6;
    v1 = a1->f0x1b0_f32;
    v2 = *(uint128_t *)a2;
    v3 = f32_unordered(v1, -1.0f);
    if ((f32_lessgreater(v1, -1.0f) || v3) && (v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7), v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), v1 * v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) {
        v6 = (uint32_t)a3;
        a1->f0x1b4_64 = v_fadd32x4((uint128_t)a1->f0x1b4_64, v_shuffle32x4(v6, v6, 0, 0, 0, 0));
    } else {
        v7 = *(v256_u *)a4;
        *(v256_u *)&local_b8[32] = *(v256_u *)(a4 + 32);
        *(v256_u *)local_b8 = v7;
        local_78 = v2;
        sub_144daffd0(&local_58, &local_78, local_b8);
        sub_144d9e5f0(local_158);
        local_68 = local_58;
        sub_144f894a0(&local_68, local_158, 1);
        v8 = (void *)a1 + 256;
        sub_144d9e960(v8, a3, local_158);
        a1->f0x1b8_f32 = as_f32((uint32_t)a3) + a1->f0x1b8_f32;
        if (a1->f0x64_32 != 0) {
            sub_144d9e520(v8, a1);
            if (a1->f0xe4_32 != 0) {
                sub_144d9fc10(a1->f0x64_32, a1->f0x68_64, (void *)a1 + 128, a1->f0x18_64, a1->f0x1a8_64);
            }
        }
        v9 = a1->f0xe4_32;
        v10 = (uint64_t)v9 << 2;
        v11 = (v10 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v12 = (uint64_t)local_158 - v11;
        memset(v12, 0, v10);
        *(uint8_t *)(v12 - 16) = 2;
        sub_144dda050(&local_58, a3, (void *)a1 + 208, v12, __unset(stack_28));
        if (v9 != 0) {
            v13 = a1->f0x98_64;
            v14 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v15 = ((uint64_t)v9 + 7) & 0xfffffffffffffff8;
            v16 = zext256_64((uint64_t)v9 - 1);
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v18 = 0;
            do {
                v19 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
                v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)));
                v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v_eq32x8(v14, v14));
                v22 = ((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21));
                v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v18,   v12,   trunc128_256(v23),   extract128_256(v23, 128),   &v24,   &v25);
                __unknown("unlifted vmaskmovps mem=read",   v13,   v18,   trunc128_256(v23),   extract128_256(v23, 128),   &v26,   &v27);
                v28 = v_fadd32x8(concat256_128(v26, v27), concat256_128(v24, v25));
                __unknown("unlifted vmaskmovps mem=rw",   v13,   v18,   trunc128_256(v23),   trunc128_256(v28),   extract128_256(v23, 128),   extract128_256(v28, 128));
                v18 = v18 + 8;
            } while (v15 != v18);
        }
    }
    return;
}
