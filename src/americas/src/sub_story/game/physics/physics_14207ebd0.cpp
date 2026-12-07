#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14207ebd0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_140eca8d0.h"
#include "americas/src/sub_story/game/physics/physics_144fda6a0.h"

uint64_t class_146530160::vf17(struct class_14667b360 *a2, uint32_t a3, float a4, uint64_t a5)
{
    void *v1, *v3, *v23;
    struct class_14667b090 *v2;
    uint128_t v4, v5, v6, v7, v8, v9, v11, v12, v13, v15, v16, v18, v19, v20, v21;
    struct s_14207ebd0_32 *v10;
    float v14, v17;
    uint64_t v22;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a2->f0x70_64;
    v2 = ((struct class_14667b090 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)this->f0x1c_16 << 3))));
    v3 = *(ptr_u *)v1;
    this->vt->vf16__purecall(this, &local_58);
    v4 = *(uint128_t *)(((char *)(v3)) + 32);
    v5 = local_58;
    v6 = v_fsub32x4(v4, *(uint128_u *)(((char *)(v3)) + 48));
    v7 = v_fmin_x86_32x4(v5, v6);
    if (__builtin_expect(!!(a3 != 1), 0)) {
        if (a3 != 2) {
            if (a3 == 0) {
                v7 = v6;
            }
        } else {
            v8 = v_fadd32x4(v6, v5);
            v9 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
            v7 = v_shuffle32x4(v7, insert128(v9, as_u32(f32_max_x86(f32_min_x86(as_f32((uint32_t)v9), f32_fma(as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3)), 0.5f, *(float_u *)(a2->f0x78_64 + 56))), 0.05f)), 0, 32), 0, 4, 2, 3);
        }
    } else if ((uint8_t)(this->f0xc_8 - 1) <= 1) {
        v10 = (struct s_14207ebd0_32 *)a5;
        v11 = v_fsub32x4(v6, v5);
        v12 = v_shuffle64x2(v7, v7, 1, 2);
        v13 = v_fmax_x86_32x4(v_shuffle32x4(v11, v11, 0, 2, 6, 7), 0);
        v14 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3));
        v7 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v7, (uint128_t)as_u32(f32_fma(v10->f0x0_f32, v14, as_f32((uint32_t)v7))), 4, 5, 2, 3), insert128(v13, as_u32(f32_max_x86(f32_fma(f32_max_x86(as_f32((uint32_t)v13), v14), -0.45f, as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3))), 0.05f)), 0, 32), 0, 4, 2, 3), insert128(v12, as_u32(f32_fma(v14, v10->f0x8_f32, as_f32((uint32_t)v12))), 0, 32), 0, 1, 4, 3);
    }
    v15 = (uint128_t)as_u32(a4);
    v16 = v_shuffle32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 0, 2, 6, 7), v_shuffle32x4(v15, v15, 0, 0, 0, 0)), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)), v7, 0, 1, 5, 7);
    v17 = *(float_u *)&g_1492de9d8 * 0.5f;
    v18 = v_shuffle32x4(v16, v16, 0, 2, 5, 7);
    local_68 = v18;
    v19 = v_fmul32x4(v18, v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0));
    v20 = (uint32_t)v19;
    v21 = v_fmin_x86_32x4(v_shuffle32x4(v4, v4, 3, 3, 7, 7), v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v19, v19, 1, 1, 5, 5)), v_shuffle32x4(v19, v19, 2, 2, 6, 6)));
    ((void (*)(FD_ANYARGS))sub_144fda6a0)(v2, &local_68,   &v22);
    if (__builtin_expect(!!(v_fcmp_ole32x4(0, v21) == 0), 0)) {
        v2->f0x2c_32 = 0x3d23d70a;
    } else {
        v23 = ((char *)((void *)v2)) + 32;
        *(uint128_t *)v23 = v_shuffle32x4(v21, *(uint128_u *)v23, 4, 5, 6, 3);
    }
    return v22;
}
