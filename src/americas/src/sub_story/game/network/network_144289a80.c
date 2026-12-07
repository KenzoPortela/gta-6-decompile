#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144289a80.h"
#include "americas/src/sub_story/game/network/network_1407d8de0.h"

void sub_144289a80(struct s_144289a80_0 *a1)
{
    uint32_t v1, v2, v7, v12;
    float v3, v6, v9, v13;
    uint64_t v4, v5, v10, v11, v14;
    void *v8, *v15, *v16;

    a1->f0x48_32 = 0;
    if (a1->f0x28_32 == 0) {
        if (a1->f0x20_32 == 0) {
            return;
        }
        sub_144289bc0(a1);
        sub_1407d9900(a1, a1->f0x20_32, 1.0f);
        v1 = a1->f0x48_32;
    } else {
        a1->f0x48_32 = 1;
        if (a1->f0x30_32 == 0) {
            v1 = 1;
        } else {
            a1->f0x48_32 = 2;
            if (a1->f0x38_32 == 0) {
                v1 = 2;
            } else {
                v2 = 4 - (uint32_t)(a1->f0x40_32 == 0);
                a1->f0x48_32 = v2;
                v1 = v2;
            }
        }
        a1->f0x20_32 = 0;
    }
    if (v1 < 2) {
        return;
    }
    v3 = a1->f0x2c_f32;
    v4 = (uint64_t)v1 - 1;
    v5 = 0;
    v6 = v3;
    v7 = 0;
    do {
        v8 = (void *)a1 + (v5 << 3);
        if (*(uint32_u *)(v8 + 48) != 0) {
            v9 = *(float_u *)(v8 + 52);
            v6 = v9 + v6;
            v7 = v9 > v3 ? (uint32_t)(v5 + 1) : v7;
            v3 = f32_max_x86(v9, v3);
        }
        v5 = v5 + 1;
    } while (v4 != v5);
    if (v7 != 0) {
        v10 = a1->f0x28_64;
        v11 = (uint64_t)a1 + ((uint64_t)v7 << 3) + 40;
        a1->f0x28_64 = *(uint64_u *)v11;
        *(uint64_u *)v11 = v10;
    }
    if (0.0001f > as_f32(as_u32(v6 + -1.0f) & 0x7fffffff) || 0.0001f > v6) {
        return;
    }
    v12 = a1->f0x48_32;
    if (v12 == 0) {
        return;
    }
    v13 = 1.0f / v6;
    v14 = 0;
    for (;;) {
        v15 = (void *)a1 + (v14 << 3);
        if (*(uint32_u *)(v15 + 40) != 0) {
            v16 = v15 + 44;
            *(float_u *)v16 = v13 * *(float_u *)v16;
        }
        v14 = v14 + 1;
        if (v12 == v14) {
            return;
        }
    }
}

void sub_144289bc0(struct s_144289bc0_0 *a1)
{
    a1->f0x48_32 = 0;
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    return;
}
