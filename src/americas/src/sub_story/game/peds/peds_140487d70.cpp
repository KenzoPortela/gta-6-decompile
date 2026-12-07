#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140487d70.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"

uint64_t class_146644600::vf4()
{
    uint64_t v1;
    void *v2;
    float v3, v4, v5;
    uint128_t v6, v7, v8;

    if (sub_145073c10() == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
    if (v2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = *(float_u *)*(uint64_u *)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(((char *)(v2)) + 408))))) + 6920);
    v4 = *(float_u *)(VCALL(v2, 6)(v2)   + 8);
    if (__builtin_expect(!!(!(v4 > -1.0f)), 0)) {
        v5 = -1.5707964f;
    } else if (!(1.0f > v4)) {
        v5 = 1.5707964f;
    } else {
        v5 = as_f32((uint32_t)as_u128(asinf(v4)));
    }
    v6 = sub_1452a1570(v3 - v5);
    v7 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = insert128(v7, as_u32(f32_max_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v6))), 0, 32);
    v1 = (uint32_t)(v_fcmp_ole32x4(insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x10_f32), 0, 32), v8) & v_fcmp_ole32x4(v8, insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x14_f32), 0, 32)));
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
