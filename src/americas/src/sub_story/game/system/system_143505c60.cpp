#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143505c60.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/task/ai_143505c00.h"

uint64_t class_14641aa10::vf1(void *a2)
{
    uint64_t rax;
    int32_t v1;
    void *v2, *v3;
    uint64_t v4, v5, v6;
    float v7, v8, v9;

    v1 = this->f0x10_32;
    v2 = ((char *)(a2)) + v1;
    v3 = ((char *)(v2)) + 220;
    if (*(uint8_t *)v3 == 0) {
        *(uint8_t *)(((char *)(v2)) + 273) = 0;
        *(uint32_u *)(((char *)(a2)) + ((int64_t)v1 << 2) + 8) = 0xc479c000;
        *(uint8_t *)v3 = 1;
        v4 = *(uint64_u *)&g_1487659e0;
        v5 = *(uint64_u *)&g_1487659e8;
        if (v4 == 0) {
            rax = ((fn_t)v5)((uint32_t)v1);
        } else {
            rax = ((fn_t)v5)(v4, (uint32_t)v1, a2);
        }
    }
    if (*(uint8_t *)(((char *)(v2)) + 273) != 1) {
        v6 = 0;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    v7 = *(float_u *)(((char *)(a2)) + ((int64_t)v1 << 2) + 8);
    v8 = this->f0x14_f32;
    v9 = this->f0x18_f32;
    if (v7 > v8) {
        if (v9 > v7) {
            v6 = (rax & 0xffffffffffffff00) | 1;
            return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
        }
    }
    if (this->f0x1c_8 == 1) {
        v6 = (uint32_t)(v_fcmp_oeq32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v8)) | v_fcmp_oeq32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v9)));
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    v6 = 0;
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}
