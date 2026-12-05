#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14040bfb0.h"

float sub_14040bfb0(struct s_14040bfb0_0 *a1, struct s_14040bfb0_1 *a2)
{
    float v1, v2, v5, v6;
    uint32_t v3, v4, v7, v8;

    v1 = a2->f0x0_f32;
    v2 = a1->f0x10_f32;
    if (v1 == v2) {
        v3 = a2->f0xc_32;
        if (v3 == a1->f0x1c_32) {
            v4 = a2->f0x8_32;
            if (v4 == a1->f0x18_32) {
                if ((void *)&a1->f0x10_32 == a2) {
                    return v1;
                }
                v5 = a2->f0x4_f32;
                v6 = a1->f0x14_f32;
                if (v5 != v6) {
                    v7 = v3;
                    v8 = v4;
                    goto L_b10;
                }
                return v1;
            }
        }
    }
    if ((void *)&a1->f0x10_32 == a2) {
        return v1;
    }
    v5 = a2->f0x4_f32;
    v7 = a2->f0xc_32;
    v8 = a2->f0x8_32;
L_b10:
    a1->f0x10_f32 = v1;
    a1->f0x14_f32 = v5;
    a1->f0x1c_32 = v7;
    a1->f0x18_32 = v8;
    return v1;
}
