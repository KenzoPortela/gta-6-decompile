#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14002c9d0.h"
#include "unsorted/144e77710.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1454b5ec0.h"

int32_t class_1465210e0::vf16(int32_t a2)
{
    uint64_t rbx;
    void *v1, *v2;
    uint64_t v3, v4, v5;
    uint32_t v6;
    uint8_t local_2c[4];

    v1 = ((char *)((void *)this)) + ((int64_t)a2 << 4);
    v2 = ((char *)(v1)) + 216;
    if (*(uint16_u *)v2 != 0) {
        v3 = 0;
        v4 = 0;
        for (;;) {
            sub_1454b5ec0(local_2c, ((void *)(*(uint64_u *)(((char *)(v1)) + 208) + v3)));
            v5 = sub_144e7ac10(local_2c);
            v6 = v5;
            sub_144fefc30(local_2c);
            if ((uint8_t)v5 == 0) {
                return v6;
            }
            v4 = v4 + 1;
            if (v4 >= *(uint16_u *)v2) {
                return v6;
            }
            v3 = v3 + 4;
        }
    }
    return (rbx & 0xffffffffffffff00) | 1;
}
