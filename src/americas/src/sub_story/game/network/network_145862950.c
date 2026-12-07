#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145862950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_141b512c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143127240.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/renderer/renderer_145479a00.h"

__regs_t sub_145862950(struct s_145862950_0 *a1)
{
    uint128_t xmm0;
    struct s_145862950_32 *rax;
    uint32_t v1, v3, v7, v9, v10, v14;
    uint16_t v2;
    bool v4, v5;
    void *v6, *v11;
    struct s_145862950_33 *v8;
    struct s_145862950_34 *v12;
    uint128_t v13, v16, v17, v18, v19;
    uint8_t v15;
    float v20, v21;
    uint128_t local_68;

    if (a1->f0x18_16 == 0xffff) {
        return __regs(  (uint64_t)rax,   0x7f7fffff);
    }
    v1 = a1->f0x18_32;
    rax = (struct s_145862950_32 *)((uint64_t)v1 & 0xffff);
    if ((uint64_t)rax == 0xffff || (uint32_t)(uint64_t)rax > 4799) {
        return __regs(  (uint64_t)rax,   0x7f7fffff);
    }
    rax = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)rax << 3) + 3120);
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   0x7f7fffff);
    }
    v2 = rax->f0x8_16;
    v3 = v1 >> 16;
    v4 = v2 != 0;
    v5 = rax->f0x48_16 != 0;
    if (v3 >= v2) {
        return __regs(  (uint64_t)rax,   0x7f7fffff);
    }
    if ((v4 | v5) == 0) {
        return __regs(  (uint64_t)rax,   0x7f7fffff);
    }
    v6 = (void *)rax->f0x0_64;
    if (v6 == NULL) {
        return __regs(  (uint64_t)rax,   0x7f7fffff);
    }
    v7 = a1->f0x0_32;
    if (v7 != 0x1ffff) {
        v8 = *(ptr_u *)&g_14abbe8c8;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0) {
            if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v11 = (void *)v8->f0x0_64;
                if (v11 != NULL) {
                    v12 = (struct s_145862950_34 *)sub_14522be80(*(uint32_u *)(v11 + v9 * v8->f0x8_32 + 156));
                    if (v12 != NULL && (int32_t)v12->f0x15f0_32 >= 1) {
                        rax = (struct s_145862950_32 *)((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v12, insert128(xmm0, as_u32((float)(int32_t)sub_145479a00(v12, v1, 0, 0)), 0, 32), 0,   &v13);
                        if (f32_lessgreater(as_f32((uint32_t)v13), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v13), 3.4028235e38f)) {
                            return __regs(  (uint64_t)rax,   v13);
                        }
                    }
                }
            }
        }
    }
    sub_141b512c0(v7, a1->f0x8_64, &local_68);
    v14 = movemask32x4(v_fcmp_oeq32x4(0, local_68));
    v15 = ~(uint8_t)v14;
    if ((v15 & 7) == 0) {
        v13 = 0x7f7fffff;
        rax = (struct s_145862950_32 *)(((uint64_t)v14 & 0xffffffffffffff00) | v15);
    } else {
        v16 = *(uint128_u *)(v6 + (uint64_t)v3 * 52);
        ((void (*)(FD_ANYARGS))sub_141b512c0)(a1->f0x0_32, a1->f0x8_64, &local_68,   &rax);
        v17 = v_fsub32x4(local_68, v16);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = as_f32(rsqrtss(as_u32(v20)));
        v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v20), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20), 0, 32);
    }
    return __regs(  (uint64_t)rax,   v13);
}
