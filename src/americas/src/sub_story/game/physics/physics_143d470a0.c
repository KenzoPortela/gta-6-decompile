#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d470a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"

void sub_143d470a0(struct s_143d470a0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v17;
    bool v2, v6;
    int32_t v7;
    struct s_143d471c0_0 *v8, *v11;
    uint64_t v9, v12;
    uint128_t v10, v13, v14, v15, v16;
    void *v18;
    uint32_t local_1c;

    v1 = atomic_cas32((uint64_t)&a1->f0x130_32, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        do {
            local_1c = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_1c = v4;
            }
            v5 = atomic_cas32((uint64_t)&a1->f0x130_32, 0, 1);
            v6 = v5 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        } while ((uint32_t)(v6 ? 0 : (uint64_t)v5) == 1);
    }
    v7 = a1->f0x120_32;
    v8 = (void *)a1 + 32;
    if (v7 < 1) {
        v9 = v7;
    } else {
        v10 = *(uint128_t *)a2;
        v11 = v8;
        v12 = v7;
        for (;;) {
            v13 = v_fsub32x4(*(uint128_t *)v11, v10);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
                sub_143d471b0(v8, v11);
                v9 = a1->f0x120_32;
                break;
            }
            if (v12 == 1) {
                v9 = v7;
                break;
            }
            v11 = (void *)v11 + 32;
            v12 = v12 - 1;
        }
        if ((uint32_t)v9 == 8) {
            sub_143d471b0(v8, v8);
            v9 = a1->f0x120_32;
        }
    }
    v16 = *(uint128_t *)a2;
    v17 = *(uint32_u *)&g_14abbef40;
    a1->f0x120_32 = v9 + 1;
    v18 = (void *)v8 + ((int64_t)(int32_t)v9 << 5);
    *(uint128_t *)v18 = v16;
    *(uint32_u *)(v18 + 16) = v17;
    a1->f0x130_32 = 0;
    return;
}

void sub_143d471b0(struct s_143d471c0_0 *a1, void *a2)
{
    sub_143d471c0(a1, a2, a2 + 32); return;
}

void sub_143d471c0(struct s_143d471c0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5;

    if (a2 == a3) {
        return;
    }
    v1 = (int32_t)a1->f0x100_32;
    v2 = (v1 << 5) + (uint64_t)a1;
    if (v2 != (uint64_t)a3) {
        v3 = a3;
        v4 = a2;
        do {
            v5 = v3 + 32;
            *(v256_u *)v4 = *(v256_u *)v3;
            v3 = v5;
            v4 = v4 + 32;
        } while ((uint64_t)v3 != v2);
        v1 = a1->f0x100_32;
    }
    a1->f0x100_32 = (uint32_t)v1 - (uint32_t)(((uint64_t)a3 - (uint64_t)a2) >> 5);
    return;
}
