#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140755020.h"
#include "unsorted/140004b40.h"
#include "unsorted/140100770.h"
#include "unsorted/1401035c0.h"
#include "unsorted/1407bab10.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/141046ed0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fd5ee0.h"

void class_146393b60::vf2(struct s_140755030_1 *a2)
{
    sub_140755030(this, a2); return;
}

void sub_140755030(struct class_146393b60 *a1, struct s_140755030_1 *a2)
{
    struct s_1407bab10_1 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v9, v10;
    void *v6, *v7, *v11;
    int32_t v8;
    uint32_t local_34;

    if ((uint8_t)sub_144fd5ee0(a1) == 0) {
        v1 = (struct s_1407bab10_1 *)a2->f0x8_64;
    } else {
        v1 = (struct s_1407bab10_1 *)a2->f0x8_64;
        sub_1408fa480(v1, &local_34);
        v2 = local_34;
        if ((uint8_t)sub_141046ed0(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v2) != 0) {
            v3 = a1->f0xc_32;
            if (v3 != v2 && v3 != 0 && v3 != 0xa1212100) {
                return;
            }
        }
    }
    sub_1407bab10(((struct s_1407bab10_0 *)(((char *)((void *)a1)) + 112)), v1);
    v4 = a1->f0xe4_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)((void *)a1)) + v5 + 232);
            VCALL(v6, 1)(v6, a2);
            v5 = v5 + 8;
        } while ((uint64_t)v4 << 3 != v5);
    }
    v7 = ((char *)((void *)a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v7)));
    v8 = a1->f0x1c_32;
    if (v8 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v7))); return;
    }
    v9 = 0;
    do {
        v10 = a1->f0x20_64 + v9;
        v11 = *(ptr_u *)v10;
        if (((v11 != NULL) & *(uint8_t *)(v10 + 8)) == 1) {
            VCALL(v11, 1)(v11, a2);
        }
        v9 = v9 + 16;
    } while ((uint64_t)((int64_t)v8 << 4) != v9);
    sub_144d9dab0(((struct s_140004b40_0 *)(v7))); return;
}
