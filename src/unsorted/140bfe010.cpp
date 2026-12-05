#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bfe010.h"
#include "unsorted/140004b40.h"
#include "unsorted/140096e60.h"
#include "unsorted/140100770.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fd5ee0.h"

void class_146393b60::vf6(struct s_140096f50_48 *a2)
{
    void *v1, *v2, *v7, *v9, *v12, *v16;
    uint64_t v3, v5, v6, v11, v14, v15;
    int32_t v4, v13;
    uint8_t v8;
    uint32_t v10;

    v1 = ((char *)((void *)this)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_144fd5ee0(this) != 0) {
        v2 = (void *)a2->f0x50_64;
        v3 = VCALL(v2, 1)(v2);
        if ((uint32_t)v3 != (uint32_t)this->vt->vf1__purecall(this)) {
            v4 = this->f0x1c_32;
            if (v4 < 1) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            }
            v5 = 0;
            for (;;) {
                v6 = this->f0x20_64 + v5;
                v7 = *(ptr_u *)v6;
                v8 = (v7 != NULL) & *(uint8_t *)(v6 + 8);
                if (v8 != 1) goto continue_b16;
                if ((uint8_t)VCALL(v7, 15)(v7, v8)   != 0) {
                    v9 = *(ptr_u *)(this->f0x20_64 + v5);
                    VCALL(v9, 8)(v9, a2);
                }
            continue_b16:
                v5 = v5 + 16;
                if ((uint64_t)((int64_t)v4 << 4) == v5) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
                }
            }
        }
    }
    v10 = this->f0xe4_32;
    if (v10 != 0) {
        v11 = 0;
        do {
            v12 = *(ptr_u *)(((char *)((void *)this)) + v11 + 232);
            VCALL(v12, 8)(v12, a2);
            v11 = v11 + 8;
        } while ((uint64_t)v10 << 3 != v11);
    }
    v13 = this->f0x1c_32;
    if (v13 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v14 = 0;
    do {
        v15 = this->f0x20_64 + v14;
        v16 = *(ptr_u *)v15;
        if (((v16 != NULL) & *(uint8_t *)(v15 + 8)) == 1) {
            VCALL(v16, 8)(v16, a2);
        }
        v14 = v14 + 16;
    } while ((uint64_t)((int64_t)v13 << 4) != v14);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}
