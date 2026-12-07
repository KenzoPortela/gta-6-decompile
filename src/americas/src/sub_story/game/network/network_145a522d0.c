#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a522d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/network/network_14186fc50.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

__regs_t sub_145a522d0(struct s_145a522d0_0 *a1)
{
    struct s_145a522d0_32 *rax;
    uint128_t v1, v2, v3, v4, v5, v6;
    uint64_t v7;

    if (a1 == NULL) {
        v1 = 0xc0c90fdb;
    } else {
        v2 = *(uint128_t *)((void *)a1 + 96);
        if (a1->f0x30_8 != 3) {
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v2, u128(0x3f800000, 0x0)), rsqrtps(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            return __regs(  (uint64_t)rax,   v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        }
        rax = (struct s_145a522d0_32 *)sub_144e63d10(a1->f0x9c_32);
        if (rax == NULL) {
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v2, u128(0x3f800000, 0x0)), rsqrtps(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            return __regs(  (uint64_t)rax,   v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        }
        if (__builtin_expect(!!((uint8_t)sub_145a52370(rax) != 0), 0)) {
            v7 = 1696;
        } else {
            if (rax->f0x698_8 != 1) {
                rax = (struct s_145a522d0_32 *)1632;
                v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
                v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
                v5 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v2, u128(0x3f800000, 0x0)), rsqrtps(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                return __regs(  (uint64_t)rax,   v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            }
            v7 = 1632;
        }
        v2 = *(uint128_t *)((void *)rax + v7);
        rax = (struct s_145a522d0_32 *)v7;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v2, u128(0x3f800000, 0x0)), rsqrtps(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v1 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    }
    return __regs(  (uint64_t)rax,   v1);
}

uint64_t sub_145a52370(struct s_145a52370_0 *a1)
{
    uint32_t v1;

    if ((a1->f0x236_8 & 4) != 0) {
        v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 1696)));
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) != 0);
    }
    return 0;
}
