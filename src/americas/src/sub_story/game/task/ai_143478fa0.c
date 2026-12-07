#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143478fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1409f59d0.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"

__regs_t sub_143478fa0(struct s_143478fa0_0 *a1)
{
    uint64_t rax;
    void *v1, *v9;
    uint32_t v2, v6, v7, v8;
    uint64_t v3;
    uint128_t v4, v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_143478fa0_32 *v5;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return __regs(  rax,   0);
    }
    rax = sub_145311e60((void *)a1 + 800);
    if ((uint8_t)rax == 0) {
        return __regs(  rax,   0);
    }
    v2 = a1->f0x368_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0;
        rax = v2;
        return __regs(  rax,   v4);
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        v4 = 0;
        rax = v2;
        return __regs(  rax,   v4);
    }
    v6 = v2 >> 22;
    v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
    if (((v7 >> 17) & 0x3ff) != v6) {
        v4 = 0;
        rax = v6;
    } else {
        v8 = v5->f0x30_32;
        if ((v7 & v8) != v8) {
            v4 = 0;
            rax = v8;
        } else {
            v9 = (void *)v5->f0x0_64;
            if (v9 == NULL) {
                v4 = 0;
                rax = v8;
            } else {
                local_98 = *(uint128_t *)(v1 + 112);
                sub_144dc3790(&local_98, local_b8);
                local_a8 = *(uint128_t *)(v9 + (uint32_t)v3 * v5->f0x8_32 + 112);
                sub_144dc3790(&local_a8, &local_88);
                v10 = v_fsub32x4(*(uint128_t *)local_b8, local_88);
                sub_14188ddc0(a1, local_b8, 0);
                v11 = *(uint128_t *)local_b8;
                v12 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(__clobbered_xmm2, __clobbered_xmm2)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)), v11);
                v13 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11);
                v14 = v_shuffle32x4(v12, v12, 1, 0, 7, 7);
                v15 = *(uint32_u *)&local_b8[8];
                v16 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v14, v13), v_fadd32x4(v13, v14), 0, 4, 1, 5), v_shuffle32x4(v15, v15, 0, 0, 0, 0), 2, 1, 4, 7), v10), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v4 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                rax = __clobbered_rax;
            }
        }
    }
    return __regs(  rax,   v4);
}
