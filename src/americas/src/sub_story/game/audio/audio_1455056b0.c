#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455056b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

__regs_t sub_1455056b0(struct s_1455056b0_0 *a1)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm6;
    uint128_t xmm0;
    int32_t v1;
    uint64_t v2, v4, v5, v7, v13, v15, v16;
    int64_t v3;
    int32_t v6, v9, v10, v11, v12, v14, v17, v21;
    struct s_1455056b0_32 *v8;
    void *v18, *v19, *v20;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = a1->f0x14c_32 - 1;
    if (v1 < 0) {
        return __regs(  (uint32_t)v1,   xmm0);
    }
    v2 = ((uint64_t)(uint32_t)v1 << 2) + ((uint64_t)(uint32_t)v1 << 3);
    v3 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v4 = a1->f0x150_64;
        v5 = v4 + v2;
        v6 = *(uint32_u *)v5;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 != NULL) {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                v10 = (v9 >> 17) & 0x3ff;
                if (v10 == v6 >> 22) {
                    v11 = v8->f0x30_32;
                    v12 = v9 & v11;
                    if (v12 == v11) {
                        v13 = v8->f0x0_64;
                        if (v13 != 0) {
                            v14 = (uint32_t)*(uint8_t *)(v5 + 8) - 1;
                            if (__builtin_expect(!!(v14 < 4), 1)) {
                                v15 = (uint32_t)v7 * v8->f0x8_32;
                                v16 = *(int32_u *)(g_14675a0b8 + ((uint64_t)v14 << 2)) + (uint64_t)g_14675a0b8;
                                __indirect_jump(v16,   v15,   a1,   v16,   2577,   1297,   v13 + v15,   v4,   v14,   v12,   v10,   g_14675a0b8,   0x1ffff,   g_14abbe7c0,   v3,   v2);
                            }
                            *(uint8_t *)(v5 + 9) = 0;
                            goto continue_b9;
                        }
                    }
                }
            }
        }
        v17 = a1->f0x14c_32;
        if ((uint32_t)v3 != v17) {
            v18 = (void *)a1->f0x150_64;
            v19 = v18 + (uint64_t)(v17 - 1) * 12;
            v20 = v18 + v2;
            *(uint32_u *)(v20 + 8) = *(uint32_u *)(v19 + 8);
            v7 = *(uint64_u *)v19;
            *(uint64_u *)v20 = v7;
            v21 = a1->f0x14c_32;
        } else {
            v21 = v3;
            v7 = v17;
        }
        a1->f0x14c_32 = v21 - 1;
    continue_b9:
        if (v3 > 1) {
            v2 = v2 - 12;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return __regs(  v7,   xmm0);
}
