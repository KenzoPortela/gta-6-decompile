#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b45d00.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/script/script_141b45e70.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1452e8fa0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

int32_t sub_141b45d00(struct s_141b45d00_0 *a1, uint128_t a2)
{
    uint128_t v1, v2, v4, v9, v10, v12, v14;
    float v3, v11, v13;
    uint32_t v5;
    struct s_1453588a0_0 *v6;
    double v7, v8;
    uint8_t local_70[8];
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_5c[4];

    v1 = sub_145100b40(a1);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v2);
    v3 = as_f32((uint32_t)v1) - as_f32((uint32_t)v2);
    v4 = insert128(v1, as_u32(v3), 0, 32);
    local_60 = as_u32(v3);
    v5 = *(uint32_u *)(a1->f0x8_64 + 172);
    local_64 = v5;
    v6 = (struct s_1453588a0_0 *)a1->f0x48_64;
    sub_1453588a0(v6, local_70);
    if ((uint8_t)sub_1450fe3e0(*(uint64_u *)local_70) != 0) {
        sub_1453588a0(v6, local_70);
        v7 = (double)as_f32((uint32_t)sub_1450fe0a0(*(uint64_u *)local_70));
        sub_1452e8fa0(&local_60, v7);
        sub_1453588a0(v6, local_70);
        v8 = (double)as_f32((uint32_t)sub_1450fe0a0(*(uint64_u *)local_70));
        sub_1452e8fa0(&local_64, v8);
        v4 = local_60;
        v9 = local_64;
    } else {
        v9 = v5;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_141b45e70)(a1,   &v10);
    v11 = as_f32((uint32_t)v4) + as_f32((uint32_t)v10);
    v12 = insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32);
    v13 = *(float_u *)(a1->f0x8_64 + 160);
    v14 = insert128(v4, as_u32(f32_fma(v13, v11, as_f32((uint32_t)v9))), 0, 32);
    *(float_u *)local_70 = f32_fma(v13, as_f32((uint32_t)(~v12 & insert128(v4, as_u32(f32_min_x86(v11, as_f32((uint32_t)a2))), 0, 32))), as_f32((uint32_t)v9));
    sub_140385250(VCALL(a1, 51)(a1, 0, v12), local_70, v9, v14);
    return sub_1403805c0((void *)a1 + 80, local_5c);
}
