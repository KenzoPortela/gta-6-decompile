#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141207fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

void sub_141207fc0(void)
{
    struct s_141207fc0_32 *v1;
    uint32_t v2, v4, v5, v14, v15;
    struct s_141207fc0_34 *v3;
    void *v6, *v7, *v8, *v10;
    struct s_141208100_0 *v9;
    struct s_141208100_0 *v11;
    struct s_141207fc0_33 *v12;
    struct s_141207fc0_35 *v13;

    v1 = (struct s_141207fc0_32 *)sub_144f96b80();
    v2 = *(uint32_u *)&g_1480129d0;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if (__builtin_expect(!!((v5 & 0x7fe0000) == (v2 & 0xfffe0000)), 1)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = v6 + v4 * v3->f0x8_32;
                    if (v1 != v7) {
                        v8 = *(ptr_u *)(v7 + 40);
                        if (v8 != NULL) {
                            v9 = (struct s_141208100_0 *)sub_144f56f90(v8);
                            if (v9 != NULL) {
                                sub_141208100(v9, 0.0, 1);
                            }
                        }
                        *(uint32_u *)&g_1480129d0 = 0x1ffff;
                    }
                }
            }
        }
    }
    if (v1 == NULL) {
        return;
    }
    v10 = (void *)v1->f0x28_64;
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_141208100_0 *)sub_144f56f90(v10);
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_141207fc0_33 *)sub_144e761d0();
    if (v12 != NULL) {
        if (__builtin_expect(!!((v12->f0x3fa_8 & 1) != 0), 0)) {
            sub_141208100(v11, 0.7f, 1);
            v13 = *(ptr_u *)&g_14abbe8c8;
            v14 = (uint32_t)(((uint64_t)v1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
            *(uint32_u *)&g_1480129d0 = v15;
            return;
        }
    }
    sub_141208100(v11, 0.0, 1);
    v15 = 0x1ffff;
    *(uint32_u *)&g_1480129d0 = v15;
    return;
}

__regs_t sub_141208100(struct s_141208100_0 *a1, uint128_t a2, uint8_t a3)
{
    uint64_t rax;
    float v1, v2, v3;
    uint128_t v4;
    bool v5;

    if (a3 == 0) {
        a1->f0x678_32 = a2;
        v1 = a1->f0x67c_f32;
    } else {
        a1->f0x67c_32 = a2;
        v1 = as_f32((uint32_t)a2);
        a2 = a1->f0x678_32;
    }
    v2 = a1->f0x64_f32;
    v3 = f32_max_x86(as_f32((uint32_t)a2), v1);
    v4 = insert128(a2, as_u32(v3), 0, 32);
    v5 = f32_unordered(v2, v3);
    if (f32_lessgreater(v2, v3) || v5) {
        a1->f0x64_f32 = v3;
        return __tailcall(sub_1450b6bd0(a1));
    }
    return __regs(  rax,   v4);
}
