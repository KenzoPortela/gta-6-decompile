#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad4b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_1455ad4b0(struct s_1455ad4b0_0 *a1, struct s_1455ad4b0_1 *a2)
{
    void *v1;
    float v2, v3, v5;
    struct s_1455ad4b0_32 *v4;
    struct s_1455ad4b0_33 *v6;

    v1 = (void *)a1 + 2288;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        *(uint128_t *)((void *)a2 + 128) = *(uint128_t *)v1;
    }
    v2 = a1->f0x900_f32;
    v3 = a2->f0x4_f32;
    if (v2 > v3) {
        v4 = (struct s_1455ad4b0_32 *)a1->f0x1180_64;
        v5 = v3 - v2;
        v6 = (struct s_1455ad4b0_33 *)v4->f0x8_64;
        a2->f0xc_f32 = v3 - f32_max_x86(v5, as_f32((uint32_t)sub_145194190(v6->f0x90_32, v6->f0x9c_32, v4->f0x48_32)) * 0.99f);
    }
    return;
}
