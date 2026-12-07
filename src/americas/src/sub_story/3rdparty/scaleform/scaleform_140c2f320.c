#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f320.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"

uint64_t sub_140c2f320(struct s_140c2f320_0 *a1, uint128_t a2)
{
    uint64_t rax;
    uint64_t v1;
    struct s_140c2f320_32 *v2;
    float v3;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (a1->f0xd_8 == 1) {
        return v1;
    }
    if (__builtin_expect(!!(a1->f0x30_64 != 0), 0)) {
        return v1;
    }
    v2 = (struct s_140c2f320_32 *)a1->f0x40_64;
    if (v2 != NULL) {
        if (v2->f0x8_8 != 0) {
            return v1;
        }
        v3 = v2->f0x38_f32;
        if (v3 >= 0.0f) {
            return (rax & 0xffffffffffffff00) | (uint8_t)(v3 * v3 >= as_f32((uint32_t)a2));
        }
    }
    if (a1->f0x77_8 != 1) {
        return sub_142a90a30(a1->f0x48_32, a2);
    }
    return sub_140c2f370(a1->f0x4c_32, a2);
}

uint64_t sub_140c2f370(int32_t a1, float a2)
{
    uint128_t xmm0;
    uint128_t v1;
    uint64_t v2;

    v1 = ((uint128_t (*)(FD_ANYARGS))sub_144d9ff70)(&g_147bd09d8, insert128(xmm0, as_u32((float)a1), 0, 32),   &v2);
    return (v2 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v1) * as_f32((uint32_t)v1) >= a2);
}
