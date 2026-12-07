#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141faf400.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/physics/physics_140c06cd0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/physics/physics_1454943d0.h"

__regs_t sub_141faf400(struct s_141faf400_0 *a1)
{
    uint32_t v1, v2, v8, v15;
    void *v3, *v19;
    uint64_t v4, v11, v18;
    struct s_1454943d0_0 *v5;
    struct s_141faf400_32 *v6;
    uint16_t v7, v14;
    bool v9, v10;
    struct s_1454943d0_0 *v12;
    struct s_141faf400_33 *v13;
    uint8_t v16, v17;
    uint128_t v20, v21, v22, v25;
    float v23, v24;

    v1 = a1->f0x74_32;
    v2 = a1->f0x70_32;
    a1->f0x78_32 = v1;
    a1->f0x7c_32 = v2;
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = (uint64_t)v1 & 0xffff;
    if (v4 == 0xffff) {
        v5 = NULL;
    } else if ((uint32_t)v4 > 4799) {
        v5 = NULL;
    } else {
        v6 = *(ptr_u *)(v3 + (v4 << 3) + 3120);
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x8_16;
            v8 = v1 >> 16;
            v9 = v7 != 0;
            v10 = v6->f0x48_16 != 0;
            if (v8 >= v7 || (v9 | v10) == 0) {
                v5 = NULL;
            } else {
                v5 = (struct s_1454943d0_0 *)((uint64_t)v8 * 52 + v6->f0x0_64);
            }
        }
    }
    v11 = (uint64_t)v2 & 0xffff;
    if (v11 == 0xffff) {
        v12 = NULL;
    } else if ((uint32_t)v11 > 4799) {
        v12 = NULL;
    } else {
        v13 = *(ptr_u *)(v3 + (v11 << 3) + 3120);
        if (v13 == NULL) {
            v12 = NULL;
        } else {
            v14 = v13->f0x8_16;
            v15 = v2 >> 16;
            v16 = v14 != 0;
            v17 = v13->f0x48_16 != 0;
            if (v15 >= v14) {
                v12 = NULL;
            } else if ((v16 | v17) == 0) {
                v12 = NULL;
            } else {
                v12 = (struct s_1454943d0_0 *)((uint64_t)v15 * 52 + v13->f0x0_64);
            }
        }
    }
    if ((uint8_t)sub_1454943d0(v5) != 0) {
        v18 = sub_1454943d0(v12);
        if ((uint8_t)v18 != 0) {
            *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)((void *)a1 + 32);
            v19 = (void *)a1 + 48;
            *(uint128_t *)v19 = *(uint128_u *)v12;
            *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)v19;
            a1->f0x64_64 = 0;
            a1->f0x6c_32 = 0;
            v20 = v_fsub32x4(*(uint128_u *)v5, *(uint128_u *)v12);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            v24 = as_f32(rsqrtss(as_u32(v23)));
            v25 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v23), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23), 0, 32);
            a1->f0x60_32 = v25;
            return __regs(  v18,   v25);
        }
    }
    return __tailcall(sub_140c07180(a1));
}
