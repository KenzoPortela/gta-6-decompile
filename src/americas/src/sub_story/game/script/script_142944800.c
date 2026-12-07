#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142944800.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

__regs_t class_1461a4b20__vf4(uint64_t a1, struct s_142944800_1 *a2)
{
    struct s_142944800_32 *rax;
    uint128_t v1, v3, v4, v5;
    uint8_t v2;
    float v6, v7;
    uint32_t local_c;

    if (a2 == NULL) {
        return __regs(  (uint64_t)rax,   0);
    }
    if (a2->f0x30_8 != 3) {
        return __regs(  (uint64_t)rax,   0);
    }
    rax = (struct s_142944800_32 *)sub_144dd7510(a2->f0x9c_32);
    if (rax == NULL) {
        v1 = 0;
    } else {
        v2 = rax->f0x30_8;
        rax = (struct s_142944800_32 *)sub_144dd12a0(v2, rax->f0x9c_32, &local_c);
        if ((uint8_t)(uint64_t)rax == 0) {
            v3 = 0;
        } else {
            rax = *(ptr_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v2 << 3)) + 8);
            v3 = *(uint128_t *)((void *)rax + ((uint64_t)local_c << 4));
        }
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v1 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
    }
    return __regs(  (uint64_t)rax,   v1);
}
