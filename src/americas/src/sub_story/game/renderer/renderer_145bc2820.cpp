#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc2820.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/camera/camera_140f5dea0.h"
#include "americas/src/sub_story/game/audio/audio_14123c490.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc6140.h"

int8_t class_146262dd0::vf164(struct s_140f5e040_32 *a2, void *a3)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v6;
    float v5, v7;

    this->f0x110_16 = this->f0x110_16 + 1;
    sub_14123cd20(((struct class_1467149b0 *)(this)), *(uint32_u *)&g_1477b33b8);
    v1 = ((uint64_t)(sub_140420340(a2)));
    v2 = ((char *)((void *)this)) + 192;
    v3 = v_fmul32x4(v_fadd32x4(*(uint128_t *)v2, *(uint128_u *)v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)v2 = v3;
    v4 = v_fsub32x4(v3, *(uint128_u *)v1);
    v5 = this->f0xf8_f32;
    v6 = v_fmul32x4(v4, v4);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    if (v7 > v5 * v5) {
        this->f0xf8_f32 = f32_sqrt(v7);
    }
    this->f0x112_8 = this->f0x112_8 | 8;
    *(uint128_t *)(((char *)((void *)this)) + 208) = *(uint128_t *)v1;
    sub_140833d90(((struct class_1467149b0 *)(this)));
    sub_141dc6140(a2);
    *(uint8_t *)a3 = 1;
    return 1;
}
