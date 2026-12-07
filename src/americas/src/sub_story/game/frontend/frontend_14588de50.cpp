#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588de50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/text/text_142300820.h"

int32_t class_1461a9240::vf4()
{
    uint64_t rsi;
    struct s_14588de50_32 *v1;
    uint64_t v2;
    float v3;
    uint128_t v4, v5;

    v1 = (struct s_14588de50_32 *)sub_14588df00(this->f0x10_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        v3 = as_f32((uint32_t)sub_140591f20(((struct s_1401a3360_32 *)(this))));
        if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3))) {
            v4 = (uint128_t)as_u32(1.0f / v3);
            v5 = v_ftosi_rtz32x4(v_fmul32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_shuffle64x2((uint128_t)v1->f0x0_32, (uint128_t)v1->f0x8_32, 0, 2) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), v_fmul32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v4, v4, 0, 0, 0, 0))));
            v2 = (uint32_t)v_sgt32x4(v5, v_shuffle32x4(v5, v5, 1, 1, 1, 1));
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void *sub_14588df00(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 7), 0)) {
        return NULL;
    }
    return *(ptr_u *)(g_1461b1ec0 + ((uint64_t)a1 << 3));
}
