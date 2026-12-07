#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144feeef0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

void *sub_144feeef0(struct s_144feeef0_0 *a1, void *a2)
{
    int16_t v1, v6, v8, v9;
    float v2, v3, v5, v10, v15;
    uint8_t v4;
    void *v7, *v11, *v12;
    uint32_t v13;
    uint64_t v14;
    bool v16;
    int32_t v17;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = as_f32((uint32_t)*(uint128_t *)a2);
        v3 = a1->f0x24_f32;
        if (!(v3 > v2)) {
            return NULL;
        }
        v4 = a1->f0x1f_8;
        if ((v4 & 3) != 0) {
            if ((v4 & 4) != 0) {
                v5 = -3.4028235e38f;
            } else {
                v6 = a1->f0x1c_16;
                if (v6 != 0xffff) {
                    v7 = (void *)(((uint32_t)v6 << 6) + a1->f0x0_64);
                    if (__builtin_expect(!!(a1->f0x1a_16 == v1), 0)) {
                        *(float_u *)(v7 + 44) = v2;
                        sub_144fef090(a1);
                    }
                    a1->f0x24_f32 = v2;
                    return v7;
                }
                v5 = v2;
            }
            a1->f0x24_f32 = v5;
        } else {
            v5 = v3;
        }
        v8 = a1->f0x1a_16;
        if (v8 < v1) {
            v9 = v8 + 1;
            a1->f0x1a_16 = v9;
            a1->f0x1c_16 = v8;
            v7 = (void *)(((uint32_t)v8 << 6) + a1->f0x0_64);
            if (v9 != v1) {
                return v7;
            }
            if ((v4 & 4) != 0) {
                a1->f0x20_64 = 0xff7fffffff7fffff;
                return v7;
            }
            *(uint8_t *)(v7 + 42) = 1;
            *(float_u *)(v7 + 44) = v2;
            sub_144fef090(a1);
            a1->f0x24_f32 = f32_min_x86(a1->f0x20_f32, a1->f0x24_f32);
            return v7;
        }
        v10 = a1->f0x20_f32;
        v11 = (void *)a1->f0x0_64;
        v12 = v11 + 44;
        v13 = 0xffff;
        v14 = 0;
        do {
            v15 = *(float_u *)v12;
            v16 = ((v13 == 0xffff) & (!f32_lessgreater(v10, v15) & !f32_unordered(v10, v15))) != 0;
            if (!v16) {
                v2 = f32_max_x86(v2, v15);
            }
            v17 = v16 ? (uint32_t)v14 : v13;
            v14 = v14 + 1;
            v12 = v12 + 64;
            v13 = v17;
        } while (v1 != v14);
        a1->f0x24_f32 = f32_min_x86(v5, v2);
        a1->f0x20_f32 = v2;
        a1->f0x1c_16 = v17;
        return v11 + ((int64_t)v17 << 6);
    }
    a1->f0x1a_16 = 1;
    a1->f0x20_64 = 0xff7fffffff7fffff;
    return NULL;
}

void sub_144fef090(struct s_144fef090_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5;
    float v4;

    v1 = a1->f0x1a_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = (uint32_t)v1 << 6;
        v4 = -3.4028235e38f;
        v5 = 0;
        for (;;) {
            v4 = f32_max_x86(v4, *(float_u *)(v2 + v5 + 44));
            v5 = v5 + 64;
            if (v3 == v5) {
                a1->f0x20_32 = as_u32(v4);
                return;
            }
        }
    }
    v4 = -3.4028235e38f;
    a1->f0x20_32 = as_u32(v4);
    return;
}
