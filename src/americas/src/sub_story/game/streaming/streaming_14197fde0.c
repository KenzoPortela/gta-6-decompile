#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14197fde0.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/script/script_1453d5610.h"

uint64_t sub_14197fde0(uint32_t a1, uint32_t a2, uint64_t a3, float a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1;
    float v2, v3, v6;
    struct s_14197fed0_0 *v4;
    struct s_14197fde0_32 *v5;

    v1 = a7;
    v2 = as_f32(a6);
    v3 = as_f32(a5);
    v4 = (struct s_14197fed0_0 *)sub_140e643b0(sub_14506c3d0(a1));
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return (uint64_t)v4;
    }
    v5 = (struct s_14197fde0_32 *)sub_14197fed0(v4, a2);
    v4 = (struct s_14197fed0_0 *)sub_1453d5610(v5);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v6 = *(float_u *)((void *)v4 + 4752);
    if (__builtin_expect(!!(!(v3 > v6 * 0.2f)), 0)) {
        if (!(v3 >= 100000000.0f)) {
            return (uint64_t)v4;
        }
    } else if (!(v3 >= 100000000.0f) && !(v6 * 0.75f >= v3)) {
        return (uint64_t)v4;
    }
    if (v3 >= v5->f0xa50_f32) {
        v5->f0xa48_64 = a3;
        v5->f0xa50_f32 = v3;
        v5->f0xa58_32 = as_u32(a4);
        v5->f0xa54_f32 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2);
        v5->f0xaf1_8 = v1;
        v4 = (struct s_14197fed0_0 *)(((uint64_t)v4 & 0xffffffffffffff00) | v1);
    }
    return (uint64_t)v4;
}

void *sub_14197fed0(struct s_14197fed0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0xc34_32 == a2), 0)) {
        return (void *)a1 + 528;
    }
    if (__builtin_expect(!!(a1->f0x1734_32 == a2), 0)) {
        return (void *)a1 + 3344;
    }
    if (__builtin_expect(!!(a1->f0x2234_32 == a2), 0)) {
        return (void *)a1 + 6160;
    }
    return (void *)(a1->f0x2d34_32 == a2 ? (uint64_t)a1 + 8976 : (uint64_t)a1 + 0x2e10);
}
