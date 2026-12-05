#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c00cc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140068c00.h"
#include "unsorted/140100770.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fd5ee0.h"

void class_146393b60::vf7(struct s_140c00cc0_1 *a2)
{
    void *v1, *v4, *v8, *v13, *v15, *v18, *v22;
    uint32_t v2, v5, v6, v16;
    struct s_140c00cc0_33 *v3;
    uint64_t v7, v9, v11, v12, v17, v20, v21;
    int32_t v10, v19;
    uint8_t v14;
    uint8_t local_40[16];

    v1 = ((char *)((void *)this)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = *(uint32_u *)(VCALL(a2, 13)(a2)   + 16);
    v3 = (struct s_140c00cc0_33 *)sub_14001cef0(a2);
    v4 = (void *)a2->f0x50_64;
    v5 = v3->f0x2c_32;
    v6 = a2->f0x8_32;
    v7 = VCALL(v4, 1)(v4);
    *(uint32_u *)local_40 = v6;
    *(uint32_u *)&local_40[4] = v5;
    *(uint32_u *)&local_40[8] = v7;
    *(uint32_u *)&local_40[12] = v2;
    if ((uint8_t)sub_144fd5ee0(this) != 0) {
        v8 = (void *)a2->f0x50_64;
        v9 = VCALL(v8, 1)(v8);
        if ((uint32_t)v9 != (uint32_t)this->vt->vf1__purecall(this)) {
            v10 = this->f0x1c_32;
            if (v10 < 1) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return;
            }
            v11 = 0;
            for (;;) {
                v12 = this->f0x20_64 + v11;
                v13 = *(ptr_u *)v12;
                v14 = (v13 != NULL) & *(uint8_t *)(v12 + 8);
                if (v14 != 1) goto continue_b16;
                if ((uint8_t)VCALL(v13, 15)(v13, v14)   != 0) {
                    v15 = *(ptr_u *)(this->f0x20_64 + v11);
                    VCALL(v15, 6)(v15, local_40);
                }
            continue_b16:
                v11 = v11 + 16;
                if ((uint64_t)((int64_t)v10 << 4) == v11) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                    return;
                }
            }
        }
    }
    v16 = this->f0xe4_32;
    if (v16 != 0) {
        v17 = 0;
        do {
            v18 = *(ptr_u *)(((char *)((void *)this)) + v17 + 232);
            VCALL(v18, 6)(v18, local_40);
            v17 = v17 + 8;
        } while ((uint64_t)v16 << 3 != v17);
    }
    v19 = this->f0x1c_32;
    if (v19 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return;
    }
    v20 = 0;
    do {
        v21 = this->f0x20_64 + v20;
        v22 = *(ptr_u *)v21;
        if (((v22 != NULL) & *(uint8_t *)(v21 + 8)) == 1) {
            VCALL(v22, 6)(v22, local_40);
        }
        v20 = v20 + 16;
    } while ((uint64_t)((int64_t)v19 << 4) != v20);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return;
}
