#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140685d30.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ec0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1433e5ae0.h"
#include "unsorted/144e52850.h"
#include "unsorted/1455db8cc.h"

int32_t sub_140685d30(struct s_140685d30_0 *a1, struct s_140685d30_1 *a2, uint8_t a3, uint8_t a4)
{
    bool v1;
    uint32_t v2, v4, v6, v7, v8, v9, v11;
    uint64_t v3, v5;
    float v10, v12, v13;
    uint32_t local_3c;

    v1 = a1 == NULL;
    if (!v1) {
        if ((uint8_t)sub_144e52850(a1->f0x9c_32) != 0) {
            return 0;
        }
    }
    if (a2 == NULL) {
        if (a3 != 0) {
            return 1;
        }
    } else {
        v2 = a2->f0x50_32 & 0x1000000;
        if (((uint8_t)(v2 >> 24) | a3) != 0) {
            return (uint32_t)(v2 == 0);
        }
    }
    if (!v1) {
        if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
            return 2;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v4 = *(uint32_u *)v3;
    if (((uint8_t)v4 & 6) != 0) {
        v5 = 296;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = *(uint32_u *)v3;
        } else {
            v6 = v4;
        }
        v5 = (uint64_t)((v6 & 0x20) >> 5 << 7) + 168;
    }
    if ((v1 | a4) != 0) {
        v7 = 0;
        v8 = 2;
        v9 = v7 + v8;
        return *(uint32_u *)(g_1465b2540 + ((uint64_t)(v9 < 4 ? v9 : 4) << 2));
    }
    v10 = f32_max_x86(1.0f, *(float_u *)(g_14a15e080 + v5));
    local_3c = 0;
    v11 = (uint32_t)sub_1433e5ae0(a1, &local_3c);
    if ((int32_t)v11 < 0) {
        v7 = 5;
        v8 = 2;
    } else {
        v12 = v10 * 50.0f;
        v13 = as_f32(local_3c);
        v7 = !(v13 > v12 * v12) ? 0 : (uint32_t)f32_to_i64_trunc(f32_sqrt(v13) / v12);
        if (v11 > 4) {
            if (v11 > 9) {
                if (v11 < 20) {
                    v8 = 2;
                } else {
                    v8 = 4 - (uint32_t)(v11 < 40);
                }
            } else {
                v8 = 1;
            }
        } else {
            v8 = 0;
        }
    }
    v9 = v7 + v8;
    return *(uint32_u *)(g_1465b2540 + ((uint64_t)(v9 < 4 ? v9 : 4) << 2));
}
