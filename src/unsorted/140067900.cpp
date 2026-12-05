#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140067900.h"
#include "unsorted/140067750.h"

int32_t class_146370990::vf4(void *a2, struct s_140067900_2 *a3)
{
    struct s_140067900_32 *v1;
    int32_t v2, v8, v10;
    struct s_140067900_33 *v3;
    uint16_t v4;
    void *v5, *v9;
    uint32_t v6;
    uint64_t v7;

    v1 = ((struct s_140067900_32 *)(*(ptr_u *)a2));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 72;
    } else {
        v2 = f32_to_i32_trunc((float)(int32_t)v1->f0x9000_32 * 0.75f);
    }
    v3 = (struct s_140067900_33 *)a3->f0x8_64;
    v4 = v3->f0x20_16;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v5 = (void *)v3->f0x18_64;
        v6 = 2 - (uint32_t)this->f0x40_8;
        v7 = 0;
        v8 = 0;
        for (;;) {
            v9 = ((char *)(v5)) + v7;
            if (*(uint32_u *)(((char *)(v9)) + 72) == v6) {
                v10 = *(uint32_u *)(((char *)(v9)) + 48) - *(uint32_u *)(((char *)(v9)) + 52);
                v8 = v8 + (~(v10 >> 31) & v10);
            }
            v7 = v7 + 80;
            if ((uint64_t)((uint32_t)v4 << 4) * 5 == v7) {
                return v8 < v2 ? v8 : v2;
            }
        }
    }
    v8 = 0;
    return v8 < v2 ? v8 : v2;
}
