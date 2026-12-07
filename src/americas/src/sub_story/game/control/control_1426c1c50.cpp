#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1426c1c50.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/network/network_1404b1f10.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/audio/audio_14123c490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/control/control_1426b9a50.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338a50.h"

int8_t class_14627d090__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b7bb8;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b7bbc;
    return 1;
}

uint128_t class_14627d090__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b7b9c, *(float_u *)&g_1477b7ba4);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_14627d090 *class_14627d090::vf140()
{
    struct class_14627d090 *v1;

    v1 = (struct class_14627d090 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14627d090 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_14627d090__vf147(void)
{
    return (uint64_t)&g_1477b7b88;
}

int8_t class_14627d090::vf163(struct s_1400189b0_35 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint8_t v2;
    uint128_t v3, v4;
    float v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (rbx & 0xffffffffffffff00) | this->f0x112_8;
    if ((uint8_t)sub_1409f2bb0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc30b0(v1) != 0 || a2->f0x10_32 != 163) {
        return 0;
    }
    sub_1404b1f10(((struct class_146209ce0 *)(this)), &local_38);
    VCALL(a2, 72)(a2, &local_48);
    v2 = 1;
    v3 = v_fsub32x4(local_38, local_48);
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (*(float_u *)&g_1477b7bcc > v5 || (v6 = this->f0xf8_f32, v6 * v6 > v5)) {
        return v2;
    }
    return 0;
}

int8_t class_14627d090::vf164(void *a2, void *a3)
{
    this->f0x110_16 = this->f0x110_16 + 1;
    sub_14123cd20(((struct class_1467149b0 *)(this)), *(uint32_u *)&g_1477b7b98);
    sub_140833d90(((struct class_1467149b0 *)(this)));
    *(uint8_t *)a3 = (uint8_t)sub_145338a50(((struct s_140051d40_34 *)(VCALL(a2, 57)(a2)))) ^ 1;
    return 1;
}
