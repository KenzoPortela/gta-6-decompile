#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

uint128_t sub_14016a190(struct s_14016a190_0 *a1)
{
    struct s_14016a190_32 *v1;
    void *v2;
    uint128_t v3, v4, v5;
    float v6, v7;
    uint128_t local_18;

    v1 = (struct s_14016a190_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x928_64;
        if (v2 != NULL) {
            VCALL(v2, 16)(v2, &local_18);
            v3 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_18);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            v7 = as_f32(rsqrtss(as_u32(v6)));
            return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
        }
    }
    return class_1462e68f0__vf66((struct class_1462e68f0 *)a1);
}
