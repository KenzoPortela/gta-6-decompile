#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140660160.h"
#include "unsorted/140001000.h"
#include "unsorted/140067d10.h"
#include "unsorted/14013d190.h"
#include "unsorted/1406602a0.h"
#include "unsorted/141044ef0.h"
#include "unsorted/141044f30.h"
#include "unsorted/140067880.h"

void class_146376da0::vf19(struct s_140660160_1 *a2, struct s_1406604a0_0 *a3)
{
    struct s_140660160_32 *v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4, v11, v12;
    uint32_t v6, v8, v9, v10;
    struct s_140660160_33 *v7;
    uint128_t v13;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a8[104];

    v1 = (struct s_140660160_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_e8 = 0x3f800000;
    *(uint32_u *)&local_e8[20] = 0x3f800000;
    *(uint32_u *)&local_e8[40] = 0x3f800000;
    sub_141044f30(((struct s_140082520_32 *)(local_a8)));
    v2 = v1->f0x30_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        v6 = *(uint32_u *)v5;
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_b8;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v7->f0x30_32, (v9 & v10) != v10)) goto continue_b8;
        v11 = v7->f0x0_64;
        if (v11 != 0) {
            v12 = v11 + v8 * v7->f0x8_32;
            *(uint128_t *)&local_e8[48] = *(uint128_t *)(((char *)(v5)) + 16);
            v13 = this->f0x40_32;
            local_f8 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            sub_141044ef0(((struct s_140082520_32 *)(local_a8)), local_e8, &local_f8, 0);
            ((struct class_1463720d0 *)(this))->sub_1406602a0(((struct s_140660330_0 *)(local_a8)), v12, a3);
        }
    continue_b8:
        v4 = v4 + 64;
    } while ((uint32_t)v2 << 6 != v4);
    return;
}
