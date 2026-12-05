#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402fe6e0.h"
#include "unsorted/1400044d0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/1402713e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e24670.h"
#include "unsorted/144fe15b0.h"
#include "unsorted/14509a740.h"

void class_1466cd2f0::vf15(struct s_14000cce0_43 *a2, struct s_1402fe6e0_2 *a3)
{
    uint64_t v1, v14;
    int16_t v2;
    int32_t v3, v15;
    int64_t v4;
    uint32_t v5, v9, v12, v13;
    void *v6, *v10, *v11;
    float v7;
    struct s_1402fe6e0_33 *v8;
    uint32_t local_a0;
    uint8_t local_9c[12];
    uint8_t local_8c[4];

    if (this->f0x34_32 > 1) {
        return;
    }
    sub_144fe3300(((struct s_1400016d0_33 *)(this->f0x8_64)), local_9c, local_8c);
    v1 = sub_144e24670(*(uint32_u *)(this->f0x8_64 + 156));
    v2 = a2->f0x6_16;
    v3 = a3->f0x15f0_32;
    if (v3 <= v2) {
        v4 = (uint32_t)v3;
        a2->f0x6_16 = v4;
        return;
    }
    v5 = a2->f0xc_32;
    *(ptr_u *)&local_9c[4] = ((char *)((void *)a2)) + 24;
    v4 = v2;
    v6 = ((char *)((void *)a3)) + (int64_t)v2 * 160 + 108;
    do {
        if (v5 > 35) {
            a2->f0x6_16 = v4;
            return;
        }
        if (a3->f0x1640_32 != 0) {
            v7 = 0.75f;
        } else {
            v8 = (struct s_1402fe6e0_33 *)sub_14509acd0(((void *)(v1 + 1488)), (uint32_t)v4);
            if (v8 == NULL) {
                v7 = 0.75f;
            } else {
                v7 = 1.0f - *(float_u *)local_9c / v8->f0x8_f32;
            }
        }
        if (v5 == a2->f0x8_32) {
            v9 = (v5 < 2 ? 1 : v5 >> 1) + v5;
            if (v9 < 11) {
                v10 = *(ptr_u *)&local_9c[4];
            } else {
                v10 = (void *)sub_144d9c140(4, v9 << 4);
                v5 = a2->f0xc_32;
            }
            v11 = (void *)a2->f0x10_64;
            local_a0 = v9;
            if (v5 != 0) {
                memcpy(v10, v11, (uint64_t)v5 << 4);
                v11 = (void *)a2->f0x10_64;
            }
            v12 = local_a0;
            if (((v11 == NULL) | (*(uint64_u *)&local_9c[4] == (uint64_t)v11)) == 0) {
                sub_144d9c130(((uint64_t)(v11)));
            }
            a2->f0x10_64 = (uint64_t)v10;
            a2->f0x8_32 = v12;
            v5 = a2->f0xc_32;
        } else {
            v10 = (void *)a2->f0x10_64;
        }
        v13 = v5 + 1;
        v14 = ((uint64_t)v5 << 4) + (uint64_t)v10;
        a2->f0xc_32 = v13;
        if (v10 != NULL) {
            *(uint32_u *)(v14 + 8) = 0;
            *(uint16_u *)(v14 + 12) = 0xffff;
        }
        if (this->f0x34_32 == 0) {
            v7 = as_f32(as_u32(v7) ^ 0x80000000);
        }
        *(float_u *)(v14 + 4) = v7;
        v4 = v4 + 1;
        *(float_u *)v14 = 0.75f * *(float_u *)v6;
        v15 = a3->f0x15f0_32;
        v5 = v13;
        v6 = ((char *)(v6)) + 160;
    } while (v4 < v15);
    v4 = (uint32_t)v15;
    a2->f0x6_16 = v4;
    return;
}
