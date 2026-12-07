#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203ab10.h"
#include "americas/src/sub_story/game/physics/physics_1403dc190.h"
#include "americas/src/sub_story/game/renderer/renderer_14181b6d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint128_t sub_14203ab10(uint32_t a1, uint128_t a2)
{
    struct s_14203ab10_32 *v1;
    int32_t v2;

    v1 = (struct s_14203ab10_32 *)sub_144e6ea40(a1);
    if (v1 != NULL) {
        v2 = (uint32_t)sub_1403dc190(v1->f0x4124_32, v1->f0x4128_64, 0xca3b0a87);
        if (__builtin_expect(!!(v2 != -1), 0)) {
            a2 = insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), (float)v2 * 0.001f)), 0, 32);
        }
    }
    return a2;
}
