#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140aecf80.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140013790.h"
#include "unsorted/14002cb00.h"
#include "unsorted/1407348f0.h"
#include "unsorted/140aecac0.h"
#include "unsorted/144da6330.h"
#include "unsorted/144faf710.h"

int8_t sub_140aecf80(struct s_140aecf80_0 *a1, struct s_140aecf80_1 *a2)
{
    struct s_140aecf80_32 *v1;
    struct s_140aecf80_33 *v2;
    uint16_t v3, v16;
    uint64_t v4, v11, v12, v17;
    uint32_t v5, v13, v18;
    void *v6, *v7, *v8, *v14, *v15, *v19, *v20, *v21;
    int16_t v9;
    uint128_t v10;
    uint8_t v22;
    uint8_t local_70[24];

    v1 = (struct s_140aecf80_32 *)a1->f0x1a8_64;
    if (!(0.0f > v1->f0xc4_f32)) {
        v2 = (struct s_140aecf80_33 *)a1->f0x170_64;
        if (v2 == NULL) {
            v2 = (struct s_140aecf80_33 *)v1->f0x50_64;
            if (v2 == NULL) {
                return a2->f0x4_32 != 0;
            }
            v3 = v2->f0x8_16;
            if (v3 != 0) {
                v2 = (struct s_140aecf80_33 *)v2->f0x0_64;
                v4 = 0;
                do {
                    v5 = a2->f0x4_32;
                    v6 = (void *)a2->f0x8_64;
                    a2->f0x4_32 = v5 + 1;
                    if (v6 != NULL) {
                        v7 = ((char *)((void *)v2)) + v4;
                        v8 = ((char *)(v6)) + (uint64_t)v5 * 24;
                        *(uint64_u *)(((char *)(v8)) + 8) = *(uint64_u *)(((char *)(v7)) + 8);
                        *(ptr_u *)v8 = (void *)&g_146209118;
                        *(uint64_u *)(((char *)(v8)) + 16) = *(uint64_u *)(((char *)(v7)) + 16);
                    }
                    v4 = v4 + 24;
                } while ((uint64_t)((uint32_t)v3 << 3) * 3 != v4);
                v1 = (struct s_140aecf80_32 *)a1->f0x1a8_64;
            }
            v9 = v1->f0x34_16;
            if (v9 < 1) {
                return a2->f0x4_32 != 0;
            }
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, (uint128_t)as_u32(v1->f0xbc_f32 / f32_max_x86(1.0f, v1->f0xc4_f32)), 4, 1, 2, 3),   &v10);
            v11 = 0;
            v12 = 0;
            do {
                v2 = (struct s_140aecf80_33 *)v1->f0x20_64;
                if ((*(uint8_t *)(((char *)((void *)v2)) + v11 + 1) & 4) == 0) goto continue_b23;
                ((struct class_146209118 *)((struct class_146209118 *)local_70))->ctor_14();
                *(uint16_u *)&local_70[16] = v12;
                *(uint16_u *)&local_70[18] = 0xffff;
                *(uint16_u *)&local_70[22] = v10;
                v13 = a2->f0x4_32;
                v14 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v13 + 1;
                if (v14 != NULL) {
                    v15 = ((char *)(v14)) + (uint64_t)v13 * 24;
                    *(uint64_u *)(((char *)(v15)) + 8) = *(uint64_u *)&local_70[8];
                    *(ptr_u *)v15 = (void *)&g_146209118;
                    *(uint64_u *)(((char *)(v15)) + 16) = *(uint64_u *)&local_70[16];
                }
                *(ptr_u *)local_70 = (void *)&g_146209118;
                ((uint64_t (*)(FD_ANYARGS))sub_144faf870)(local_70,   &v2);
            continue_b23:
                v12 = v12 + 1;
                v11 = v11 + 112;
            } while ((uint64_t)v9 != v12);
        } else {
            v16 = v2->f0x1a8_16;
            if (v16 == 0) {
                return a2->f0x4_32 != 0;
            }
            v2 = (struct s_140aecf80_33 *)v2->f0x1a0_64;
            v17 = 0;
            do {
                v18 = a2->f0x4_32;
                v19 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v18 + 1;
                if (v19 != NULL) {
                    v20 = ((char *)((void *)v2)) + v17;
                    v21 = ((char *)(v19)) + (uint64_t)v18 * 24;
                    *(uint64_u *)(((char *)(v21)) + 8) = *(uint64_u *)(((char *)(v20)) + 8);
                    *(ptr_u *)v21 = (void *)&g_146209118;
                    *(uint64_u *)(((char *)(v21)) + 16) = *(uint64_u *)(((char *)(v20)) + 16);
                }
                v17 = v17 + 24;
            } while ((uint64_t)((uint32_t)v16 << 3) * 3 != v17);
        }
        v22 = a2->f0x4_32 != 0;
    } else {
        v22 = 0;
    }
    return v22;
}
