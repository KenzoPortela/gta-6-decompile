#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14123d570.h"
#include "unsorted/140052c00.h"
#include "unsorted/140863ea0.h"
#include "unsorted/144d9fa40.h"

void sub_14123d570(struct s_14123d570_0 *a1)
{
    uint64_t v1, v2, v3;
    void *v4, *v17;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v14;
    struct s_14123d570_32 *v12;
    float v13;
    int32_t v15, v16;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = sub_144d9fa40(*(uint32_u *)(v1 + 156));
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(v4 + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(v4 + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(v4 + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(v4 + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(v4 + 29);
                        if (v11 == 30) {
                            return;
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    if (v12 == NULL) {
        return;
    }
    a1->f0x3c5_8 = 0;
    a1->f0x3b8_8 = v12->f0xa4_8;
    v13 = v12->f0x6c_f32;
    if (7.5f > v13) {
        v14 = 255;
    } else {
        v15 = f32_to_i32_trunc(f32_fma(v13, -11.333334f, 340.0f));
        v16 = v15 < 255 ? v15 : 255;
        v14 = ~(v16 >> 31) & v16;
    }
    a1->f0x60_8 = v14;
    v17 = (void *)(v1 + 50);
    *(uint8_t *)v17 = *(uint8_t *)v17 | 1;
    return;
}
