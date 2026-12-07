#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a54b10.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/camera/camera_140a54c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"

uint64_t class_146644a20::vf4()
{
    void *v1;
    struct s_140a54b10_32 *v2;
    uint128_t v3, v6, v8;
    struct s_140a54b10_33 *v4;
    float v5, v7;
    uint64_t v9;

    if (sub_145073c10() != 0) {
        v1 = (void *)sub_144fca250(((struct class_1465b6020 *)(sub_145073c10())));
        if (v1 != NULL) {
            v2 = (struct s_140a54b10_32 *)sub_145162240(((struct s_1405cb100_0 *)(((char *)(v1)) + 408)));
            v3 = sub_140a54c40(((void *)(v2->f0x20_64)), v2->f0x1c94_32);
            v4 = (struct s_140a54b10_33 *)VCALL(v1, 6)(v1);
            v5 = v4->f0x8_f32;
            v6 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5) + -1.0f) & as_u128(atan2f(*(uint128_u *)v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4->f0x4_32));
            v7 = as_f32((uint32_t)v6) - as_f32((uint32_t)v3);
            v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7 + 3.1415927f), insert128(v6, as_u32(v7), 0, 32), insert128(v6, as_u32(v7 + 6.2831855f), 0, 32)), insert128(v6, as_u32(v7 + -6.2831855f), 0, 32));
            v9 = (uint32_t)(v_fcmp_ole32x4(insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x10_f32), 0, 32), v8) & v_fcmp_ole32x4(v8, insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x14_f32), 0, 32)));
            return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
        }
    }
    v9 = 0;
    return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
}
