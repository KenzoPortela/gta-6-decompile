#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108d9a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/audio/audio_140087e90.h"
#include "americas/src/sub_story/game/camera/camera_140138e50.h"
#include "americas/src/sub_story/game/vfx/vfx_14108dca0.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"

uint64_t class_14668baa0::vf5(struct s_14005c400_0 *a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v2, v6;
    uint32_t v3, v42, v46;
    struct s_14108dca0_16 *v4;
    int32_t v5, v13, v44;
    uint64_t v7, v9, v10, v11, v14, v15, v16, v17, v19, v22, v40, v45;
    struct s_14108d9a0_32 *v8;
    void *v12;
    v256_t v18, v20, v21, v25, v26, v27, v28, v30, v33, v34, v35;
    uint128_t v23, v24, v29, v31, v32, v36, v37;
    float v38, v39, v41, v43;
    uint8_t local_c8[56];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbp;
    local_30 = rbx;
    local_48 = xmm8;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = this->f0x14_8;
    v2 = this->f0x108_8;
    v3 = v1 == 11 ? 0 : (uint32_t)(v1 != 22) + 1;
    v4 = (struct s_14108dca0_16 *)this->vt->vf7(this);
    v5 = this->f0x18_32;
    v6 = this->f0x100_64 != 0;
    v7 = (uint64_t)(uint32_t)v5 & 0x7fffffff;
    if (v7 == 0) {
        v8 = NULL;
    } else if (v5 < 0) {
        v8 = (struct s_14108d9a0_32 *)(v7 + *(uint64_u *)&g_149fe64f0);
    } else {
        v8 = (struct s_14108d9a0_32 *)(v7 + *(uint64_u *)&g_149fe5f78);
    }
    if ((uint32_t)(uint64_t)v4 == 0) {
        v9 = 0;
    } else {
        v10 = *(uint64_u *)&g_149fe64f0;
        v11 = *(uint64_u *)&g_149fe5f78;
        v12 = ((char *)((void *)this)) + 72;
        v9 = 0;
        for (;;) {
            if ((v8->f0x8_8 & 0x20) == 0) {
                *(uint32_u *)(local_c8 + ((uint64_t)(uint32_t)v9 << 2) + 64) = *(uint32_u *)(((char *)(v12)) - 8);
                v9 = (uint32_t)v9 + 1;
                v6 = v6 | (*(uint64_u *)v12 != 0);
            }
            v13 = v8->f0x1c_32;
            v14 = (uint64_t)(uint32_t)v13 & 0x7fffffff;
            if (v14 == 0) {
                v8 = NULL;
            } else if (v13 < 0) {
                v8 = (struct s_14108d9a0_32 *)(v14 + v10);
            } else {
                v8 = (struct s_14108d9a0_32 *)(v14 + v11);
            }
            v15 = (uint32_t)(uint64_t)v4 - 1;
            if ((uint32_t)(uint64_t)v4 != 1) {
                v12 = ((char *)(v12)) + 24;
                v4 = (struct s_14108dca0_16 *)v15;
            } else {
                break;
            }
        }
        v4 = (struct s_14108dca0_16 *)v15;
    }
    v16 = (uint32_t)v9;
    if (v2 != 0) {
        v17 = v16;
    } else {
        v4 = (struct s_14108dca0_16 *)sub_14108dca0(a2, __noarg);
        v17 = (uint32_t)(v9 + 1);
    }
    if ((v6 & 1) != 0) {
        if ((uint32_t)v17 >= 2) {
            return ((uint64_t)(sub_1448b0230(a2, this, v17)));
        }
    } else {
        if ((int32_t)v9 >= 1) {
            v18 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
            v19 = ((uint32_t)v9 + 7) & 0xfffffff8;
            v20 = zext256_64(v16 - 1);
            v21 = xor256(v_shuffle64x4(v20, v20, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v22 = 0;
            v23 = 0;
            v24 = 0;
            do {
                v25 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
                v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)));
                v27 = v_shuffle64x4(v26, v26, 0, 2, 1, 3);
                v28 = xor256(v27, v_eq32x8(v18, v18));
                v29 = ((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28));
                v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v22,   local_c8,   trunc128_256(v30),   extract128_256(v30, 128),   &v31,   &v32);
                v22 = v22 + 8;
                v33 = concat256_128(v24, v23);
                v34 = v_fadd32x8(concat256_128(v31, v32), v33);
                v23 = trunc128_256(v34);
                v24 = extract128_256(v34, 128);
            } while (v19 != v22);
            v35 = v_select32x8(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v33, v34);
            v36 = v_fadd32x4(v_shuffle32x4(extract128_256(v35, 128), trunc128_256(v35), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v35, 128), trunc128_256(v35), 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))), 1.0f);
            v4 = (struct s_14108dca0_16 *)(v16 + 1);
            v39 = as_f32((uint32_t)~(int32_t)-(int32_t)(0.999f < v38) & as_u32(1.0f - v38));
            do {
                v40 = (uint64_t)local_c8 + ((uint64_t)v4 << 2) + 56;
                v41 = *(float_u *)v40;
                v39 = v41 + v39;
                if (!(v39 >= 0.001f)) {
                    v42 = 0x3f800000;
                    v39 = 0.0f;
                } else {
                    v43 = v41 / v39;
                    v42 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v43 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v43)), 0, 32));
                }
                *(uint32_u *)v40 = v42;
                v4 = ((struct s_14108dca0_16 *)(((char *)((void *)v4)) - 1));
            } while ((uint64_t)v4 > 1);
        }
        v44 = (uint32_t)v17 - 2;
        if (v44 >= 0) {
            v45 = (uint32_t)v44;
            do {
                v46 = *(uint32_u *)(local_c8 + (v45 << 2) + 64);
                *(uint128_u *)&local_c8[40] = 0;
                v4 = (struct s_14108dca0_16 *)sub_140087e90(a2, v3, v46, 1, 0, __unset(stack_30), __unset(stack_38), 0);
                v45 = v45 - 1;
            } while (v45 != -1);
        }
    }
    return (uint64_t)v4;
}
