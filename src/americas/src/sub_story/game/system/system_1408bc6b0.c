#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408bc6b0.h"

void sub_1408bc6b0(struct s_1408bc6b0_0 *a1, void *a2, float a3)
{
    uint128_t v1, v2, v4;
    float v3;
    uint64_t v5, v6, v13, v19, v20, v21;
    uint32_t v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v22;
    bool v18;

    v1 = *(uint128_t *)a2;
    v2 = v_fadd32x4(v1, *(uint128_u *)((void *)a1 + 0x3f50));
    v3 = a1->f0x8074_f32 * 1.4142135f;
    v4 = v_fmul32x4(v2, v2);
    if (!(v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))) {
        return;
    }
    v5 = a1->f0x8068_64;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    a1->f0x8068_64 = v6;
    if (!(a3 > (float)(int32_t)((uint32_t)v6 & 0x7fffff) * 1.1920929e-8f)) {
        return;
    }
    v7 = a1->f0x8080_32;
    v8 = a1->f0x34_32;
    v9 = a1->f0x807c_32;
    v10 = a1->f0x3fa0_32;
    if (a1->f0x3fa8_32 - a1->f0x3fa4_32 >= v10) {
        return;
    }
    v11 = v10;
    for (;;) {
        v12 = v11 - 1;
        v13 = a1->f0x3fa8_32;
        for (;;) {
            v14 = *(uint32_u *)(a1->f0x3fb0_64 + ((uint64_t)((uint32_t)v13 & v12) << 2));
            if (v14 != (uint32_t)v13) {
                v15 = a1->f0x3fa8_32;
                if (v14 < (uint32_t)v13) break;
                v13 = v15;
            } else {
                v16 = v13 + 1;
                v17 = atomic_cas32((uint64_t)&a1->f0x3fa8_32, (uint32_t)v13, v16);
                v18 = (uint32_t)v13 == v17;
                v19 = v18 ? v13 : (uint64_t)v17;
                if ((uint32_t)v13 == v17) {
                    v20 = (uint32_t)v19 & v12;
                    v21 = a1->f0x3fb8_64 + (v20 * 9 + v20 * 18 + v20);
                    *(uint64_u *)v21 = v1;
                    *(uint32_u *)(v21 + 8) = v9;
                    *(uint32_u *)(v21 + 12) = v8;
                    *(uint32_u *)(v21 + 16) = v7;
                    *(uint64_u *)(v21 + 20) = 0xbf800000;
                    *(uint32_u *)(a1->f0x3fb0_64 + (v20 << 2)) = v16;
                    return;
                }
                v13 = v19;
            }
        }
        v22 = a1->f0x3fa0_32;
        if (v15 - a1->f0x3fa4_32 >= v22) break;
        v11 = v22;
    }
    return;
}
