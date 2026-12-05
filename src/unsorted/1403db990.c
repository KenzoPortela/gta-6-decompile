#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403db990.h"
#include "unsorted/140007b80.h"
#include "unsorted/140051f40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1450e0480.h"

void *class_146481d30__vf22(struct class_146481d30 *self, struct s_1403db990_1 *a2)
{
    struct s_1403db990_32 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4, v6, v7, v8;
    uint8_t local_58[32];

    v1 = (struct s_1403db990_32 *)self->f0x98_64;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v3 + v4);
            v6 = a2->f0x0_64;
            v7 = a2->f0x8_64;
            if (v6 == 0) {
                v8 = ((fn_t)v7)(v5);
            } else {
                v8 = ((fn_t)v7)(v6, v5);
            }
            if ((uint8_t)v8 != 0) {
                return v5;
            }
            v4 = v4 + 8;
            if ((uint64_t)v2 << 3 == v4) break;
        }
    }
    *(v256_u *)local_58 = *(v256_u *)a2;
    v5 = (void *)class_14647c600__vf22((struct class_14647c600 *)self, local_58);
    return v5;
}
