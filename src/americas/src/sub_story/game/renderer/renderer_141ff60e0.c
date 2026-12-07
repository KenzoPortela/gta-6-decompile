#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff60e0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/system/system_140679b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14161b270.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int8_t sub_141ff60e0(struct class_1463c6360 *a1)
{
    struct s_141ff60e0_32 *rax;
    struct s_141ff60e0_33 *v1;
    uint8_t v2;
    float v3;
    uint128_t v4, v5, v6;

    if (a1->f0x807_8 != 1) {
        if ((a1->f0x420_8 & 1) != 0) {
            rax = (struct s_141ff60e0_32 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            return (uint64_t)rax;
        }
        rax = NULL;
        return (uint64_t)rax;
    }
    v1 = (struct s_141ff60e0_33 *)a1->f0x290_64;
    v2 = v1->f0x22c_8;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        rax = (struct s_141ff60e0_32 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        if ((a1->f0x422_8 & 0x40) != 0) {
            return (uint64_t)rax;
        }
    }
    v3 = v1->f0x228_f32;
    if (v3 >= 0.0f) {
        rax = (struct s_141ff60e0_32 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (rax->f0x13fc_8 == 1) {
            v4 = *(uint128_t *)((void *)rax + 4944);
            rax = (struct s_141ff60e0_32 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (__builtin_expect(!!(v3 * v3 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))), 0)) {
                return (uint64_t)rax;
            }
        }
    }
    if (v2 != 0) {
        rax = NULL;
        return (uint64_t)rax;
    }
    if ((a1->f0x420_8 & 1) != 0) {
        rax = (struct s_141ff60e0_32 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        return (uint64_t)rax;
    }
    rax = NULL;
    return (uint64_t)rax;
}
