#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140737ed0.h"
#include "unsorted/1403568b0.h"
#include "unsorted/140738030.h"
#include "unsorted/14520b510.h"

uint64_t sub_140737ed0(struct s_140737ed0_0 *a1, void *a2, float a3)
{
    uint8_t v1, v4, v5, v11;
    uint64_t v2, v6;
    uint32_t v3;
    struct s_140737ed0_33 *v7;
    uint128_t v8;
    float v9, v10, v12, v13;

    v1 = a1->f0x3c_8;
    if ((v1 & 1) == 0) {
        return VCALL(a1, 0)(a1, 1);
    }
    v2 = sub_140738030(sub_14520d610());
    v3 = *(uint32_u *)(a1->f0x18_64 + 28);
    v4 = v1 & 2;
    v5 = (uint8_t)v2 == 0 ? (uint32_t)v4 : (v3 != 3 ? (uint32_t)v4 : 2);
    a1->f0x3c_8 = (v1 & 0xfd) | v5;
    if (v5 != 0) {
        a1->f0x3c_8 = v1 & 0xf9;
        v6 = v4;
    } else {
        v7 = (struct s_140737ed0_33 *)a1->f0x20_64;
        if (v7 == NULL) {
            v8 = a1->f0x34_32;
        } else {
            if (v7->f0x60_8 != 1) {
                return VCALL(a1, 0)(a1, 1);
            }
            if ((v1 & 4) != 0) {
                v8 = v7->f0x58_32;
            } else {
                ((float (*)(FD_ANYARGS))sub_140356ce0)(v7,   &v8);
            }
        }
        v9 = a1->f0x30_f32;
        v10 = a1->f0x38_f32;
        v11 = (uint8_t)v2 & (v3 == 4);
        v12 = v9 * a3;
        a1->f0x30_f32 = v12;
        if (v10 >= 0.0f) {
            if (v11 != 0) {
                v10 = v10 * 0.5f;
            }
            a1->f0x30_f32 = v10;
        } else if (v11 != 0) {
            v13 = v12 * 0.5f;
            a1->f0x30_f32 = v13;
        }
        v6 = VCALL(a1, 6)(a1, v8, a2, 0.0);
        if ((uint8_t)v6 == 0) {
            return VCALL(a1, 0)(a1, 1);
        }
        a1->f0x2c_32 = a1->f0x2c_32 + 1;
        a1->f0x30_f32 = v9;
        a1->f0x3c_8 = a1->f0x3c_8 & 0xfb;
    }
    return v6;
}
