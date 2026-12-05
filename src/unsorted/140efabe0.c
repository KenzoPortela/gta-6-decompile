#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140efabe0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14031c540.h"
#include "unsorted/1404e81d0.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/144817790.h"

int32_t sub_140efabe0(struct s_140efabe0_0 *a1, struct class_146680320 *a2, struct s_140efabe0_2 *a3)
{
    uint64_t rbx;
    struct s_140efabe0_32 *v1;
    uint32_t v2, v3, v7, v11, v14;
    void *v4, *v9, *v12, *v15;
    uint64_t v5, v10, v13, v16;
    struct s_140efabe0_33 *v6;
    uint16_t v8;
    uint8_t local_74[20];
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = (struct s_140efabe0_32 *)a2->vt->vf11(a2);
    if (v1 != NULL) {
        if (v1->f0x58_32 != 0) {
            v2 = a1->f0x34_32;
            v3 = (rbx & 0xffffffffffffff00) | 1;
            if (v2 == 0) {
                return v3;
            }
            v4 = (void *)a1->f0x38_64;
            *(ptr_u *)&local_74[4] = v1;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v4 + v5);
                if ((uint8_t)VCALL(v6, 4)(v6)   == 0) {
                    v7 = a3->f0x8_32;
                    *(uint64_u *)local_50 = a3->f0x0_64;
                    *(uint32_u *)&local_50[8] = v7;
                    if ((uint8_t)VCALL(v6, 5)(v6, a2, local_50)   == 0) {
                        return 0;
                    }
                } else {
                    *(uint32_u *)local_74 = v6->f0x8_32;
                    v8 = v6->f0xc_16;
                    *(uint64_u *)&local_74[12] = a3->f0x0_64;
                    v9 = *(ptr_u *)(*(uint64_u *)&local_74[4] + 80);
                    v10 = sub_1404e8550(v8);
                    sub_14481b0c0((uint32_t)v10, v9, *(uint64_u *)&local_74[12], local_74);
                }
                v5 = v5 + 8;
            } while ((uint64_t)v2 << 3 != v5);
            return v3;
        }
    }
    v11 = a1->f0x34_32;
    if (v11 == 0) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v12 = (void *)a1->f0x38_64;
    v13 = 0;
    for (;;) {
        v14 = a3->f0x8_32;
        v15 = *(ptr_u *)(v12 + v13);
        *(uint64_u *)local_60 = a3->f0x0_64;
        *(uint32_u *)&local_60[8] = v14;
        v16 = VCALL(v15, 5)(v15, a2, local_60);
        v3 = v16;
        if ((uint8_t)v16 == 0) {
            return v3;
        }
        if (((uint64_t)v11 << 3) - 8 != v13) {
            v13 = v13 + 8;
        } else {
            break;
        }
    }
    return v3;
}
