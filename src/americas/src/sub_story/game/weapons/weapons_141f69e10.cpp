#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69e10.h"
#include "americas/src/sub_story/game/stats/stats_140353450.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"

void class_1461a1460::vf25()
{
    struct s_141f69e10_32 *v1;
    float v2, v3, v4, v5, v6, v7;

    v1 = ((struct s_1407bbfa0_35 *)(*(ptr_u *)&g_1474f8aa8));
    v2 = this->f0x174_f32;
    v3 = v1->f0x3c_f32;
    v4 = v2 - v3;
    if (__builtin_expect(!!(!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)), f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3)) * 1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4))), 0)) {
        this->f0x174_f32 = v3;
        sub_14076c100(((struct s_14050c330_0 *)(this)), 0x8000);
    }
    v5 = this->f0x178_f32;
    v6 = v1->f0x40_f32;
    v7 = v5 - v6;
    if (__builtin_expect(!!(!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)), f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6)) * 1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7))), 0)) {
        this->f0x178_f32 = v6;
        sub_14076c100(((struct s_14050c330_0 *)(this)), 0x10000); return;
    }
    return;
}
