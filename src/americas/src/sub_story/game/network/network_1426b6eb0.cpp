#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426b6eb0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/audio/audio_14123c490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/network/network_1426b6ca0.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"

int8_t class_14625f770__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b2b38;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b2b3c;
    return 1;
}

uint128_t class_14625f770__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b2b1c, *(float_u *)&g_1477b2b24);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_14625f770 *class_14625f770::vf140()
{
    struct class_14625f770 *v1;

    v1 = (struct class_14625f770 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14625f770 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_14625f770__vf147(void)
{
    return (uint64_t)&g_1477b2b08;
}

int8_t class_14625f770::vf163(struct s_140003340_34 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v3;
    uint128_t v4, v6;
    uint8_t v5;
    float v7, v8;

    v1 = (rbx & 0xffffffffffffff00) | this->f0x112_8;
    if ((uint8_t)sub_1409f2bb0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc30b0(v1) == 0 && (a2->f0x10_32 & 0xfffffffe) == 140) {
        v2 = ((uint64_t)(sub_140420340(this)));
        v3 = ((uint64_t)(sub_140420340(a2)));
        v4 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)v3);
        v5 = 1;
        v6 = v_fmul32x4(v4, v4);
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        if (*(float_u *)&g_1477b2b4c > v7 || (v8 = this->f0xf8_f32, v8 * v8 > v7)) {
            return v5;
        }
    }
    return 0;
}

int8_t class_14625f770::vf164(uint64_t a2, void *a3)
{
    uint16_t v1;
    float v2;
    uint64_t v3;
    uint128_t v4;
    void *v5;

    v1 = this->f0x110_32 + 1;
    this->f0x110_16 = v1;
    v2 = 1.0f / (float)(int32_t)((uint32_t)v1 + 1);
    v3 = ((uint64_t)(sub_140420340(((void *)(a2)))));
    v4 = (uint128_t)as_u32(1.0f - v2);
    v5 = ((char *)((void *)this)) + 192;
    *(uint128_t *)v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)v5, v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), *(uint128_u *)v3));
    sub_14123cd20(((struct class_1467149b0 *)(this)), *(uint32_u *)&g_1477b2b18);
    sub_140833d90(((struct class_1467149b0 *)(this)));
    *(uint8_t *)a3 = 1;
    return 1;
}
