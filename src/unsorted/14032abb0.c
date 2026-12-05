#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14032abb0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1451e7c90.h"

void sub_14032abb0(struct s_14032abb0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    struct s_14032abb0_32 *v4;

    a1->f0xa8_8 = a1->f0xa8_8 + 1;
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        a1->f0xa8_8 = a1->f0xa8_8 - 1;
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x20_64 + (v2 << 3));
        if ((v4->f0xb72_8 & 0x10) == 0) {
            v5 = sub_1451e7c90(a1, v4);
            v4->f0xb72_16 = ((uint32_t)(uint8_t)v5 << 4) | ((uint32_t)v4->f0xb72_16 & 0xffffffef);
            v3 = a1->f0x1c_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    a1->f0xa8_8 = a1->f0xa8_8 - 1;
    return;
}
