#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402169a0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/14519f120.h"

int32_t sub_1402169a0(struct s_1402169a0_0 *a1, struct class_14647f600 *a2)
{
    struct s_1402169a0_32 *v1;
    uint32_t v2, v7;
    void *v3;
    uint64_t v4;
    struct s_1402169a0_33 *v5;
    struct class_146600350 *v6;

    if ((uint8_t)a2->vt->vf0(a2, 0xa2e57123)   == 0) {
        return 0;
    }
    if (a2->f0xc0_64 == 0) {
        return 0;
    }
    v1 = (struct s_1402169a0_32 *)a2->f0x20_64;
    do {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b12;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            if (v5 == NULL) goto continue_b11;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x24e7293a)   == 0) goto continue_b11;
            v6 = (struct class_146600350 *)a1->f0x8_64;
            v7 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if (v6 == NULL) {
                return v7;
            }
            if ((uint8_t)sub_14519fae0(v6, v5->f0x20_64) != 0) {
                return v7;
            }
            return 0;
        continue_b11:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b12:
        v1 = (struct s_1402169a0_32 *)v1->f0x28_64;
    } while (v1 != NULL);
    return 0;
}
