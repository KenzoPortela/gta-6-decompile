#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140865eb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140655960.h"
#include "unsorted/140865fa0.h"
#include "unsorted/140866260.h"
#include "unsorted/14118eaf0.h"

void sub_140865eb0(struct s_140865eb0_0 *a1, void *a2, struct s_1408665f0_1 *a3)
{
    uint32_t v1;
    uint64_t v2, v12;
    struct s_140865eb0_32 *v3;
    float v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t local_f8[24];

    if (a1->f0xc_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x10_64 + ((uint64_t)v1 << 3);
        v3 = *(ptr_u *)v2;
        sub_1408665f0(local_f8, a3);
        if (*(uint32_u *)&local_f8[16] == v3->f0x10_32 && *(uint32_u *)&local_f8[20] == v3->f0x14_32) {
            v4 = v3->f0x0_f32;
            v5 = *(float_u *)local_f8;
            if (v4 == v5) {
                v6 = v3->f0x4_f32;
                v7 = *(float_u *)&local_f8[4];
                if (v6 == v7) {
                    v8 = v3->f0x8_f32;
                    v9 = *(float_u *)&local_f8[8];
                    if (v8 == v9) {
                        v10 = v3->f0xc_f32;
                        v11 = *(float_u *)&local_f8[12];
                        if (v10 == v11) {
                            v12 = sub_14118eaf0(a1, *(uint64_u *)v2, a2);
                            sub_1408666b0(local_f8);
                            if ((uint32_t)v12 != 0) {
                                v1 = v1 + 1;
                                continue;
                            }
                            sub_140865fa0(a1, v1);
                            continue;
                        }
                    }
                }
            }
        }
        sub_1408666b0(local_f8);
        v1 = v1 + 1;
    } while (v1 < a1->f0xc_32);
    return;
}
