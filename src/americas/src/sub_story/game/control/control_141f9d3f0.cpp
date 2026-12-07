#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141f9d3f0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/control/control_140b6f7e0.h"
#include "americas/src/sub_story/game/audio/audio_14123c490.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"

int32_t class_146263340::vf163(struct s_141f9d3f0_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v8;
    uint64_t v2;
    uint128_t v3, v4;
    struct s_141f9d3f0_32 *v5;
    struct s_141f9d3f0_33 *v6;
    float v7, v9;
    bool v10, v11;

    v1 = (rbx & 0xffffffffffffff00) | this->f0x112_8;
    if ((uint8_t)sub_1409f2bb0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc30b0(v1) != 0 || this->f0x10_32 != a2->f0x10_32 || this->f0x130_8 != a2->f0x130_8) {
        return 0;
    }
    v2 = ((uint64_t)(sub_140420340(a2)));
    v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 192), *(uint128_u *)v2);
    v4 = v_fmul32x4(v3, v3);
    v5 = (struct s_141f9d3f0_32 *)sub_145245810(((struct class_14626b050 *)(this)));
    v6 = (struct s_141f9d3f0_33 *)VCALL(a2, 57)(a2);
    v7 = *(float_u *)&g_1477b34a4;
    v8 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v10 = v7 >= v9;
    v11 = ((uint64_t)v5 | (uint64_t)v6) == 0;
    if (((v6 != NULL) & ((void *)v5 == v6)) != 0 || (v11 & v10) != 0) {
        return v8;
    }
    if (v5 == NULL || v6 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e52860(v5->f0x9c_32) == 0), 1)) {
        if ((uint8_t)sub_144e52860(v6->f0x9c_32) == 0 && v7 >= v9 && v6->f0x30_8 == v5->f0x30_8) {
            return v8;
        }
    }
    return 0;
}

int8_t class_146263340::vf164(uint64_t a2, void *a3)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v6;
    float v5, v7;

    this->f0x110_16 = this->f0x110_16 + 1;
    sub_14123cd20(((struct class_1467149b0 *)(this)), *(uint32_u *)&g_1477b3470);
    v1 = ((uint64_t)(sub_140420340(((void *)(a2)))));
    v2 = ((char *)((void *)this)) + 192;
    v3 = v_fmul32x4(v_fadd32x4(*(uint128_t *)v2, *(uint128_u *)v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)v2 = v3;
    v4 = v_fsub32x4(v3, *(uint128_u *)v1);
    v5 = this->f0xf8_f32;
    v6 = v_fmul32x4(v4, v4);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v7 > v5 * v5), 0)) {
        this->f0xf8_f32 = f32_sqrt(v7);
    }
    this->f0x112_8 = this->f0x112_8 | 8;
    *(uint128_t *)(((char *)((void *)this)) + 208) = *(uint128_t *)v1;
    sub_140833d90(((struct class_1467149b0 *)(this)));
    *(uint8_t *)a3 = 1;
    return 1;
}
