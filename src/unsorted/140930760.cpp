#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140930760.h"
#include "unsorted/140058f30.h"
#include "unsorted/1406068d0.h"
#include "unsorted/1406ec9c0.h"
#include "unsorted/14074c9c0.h"
#include "unsorted/140930820.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e4f060.h"
#include "unsorted/144f9f8e0.h"

void class_14659e830::vf5(uint64_t a2, uint64_t a3)
{
    sub_140930770(((struct s_1406eca30_0 *)(((char *)((void *)this)) + 40)), __noarg, a3); return;
}

int32_t sub_140930770(struct s_140930770_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_140930770_32 *v1;
    int32_t v2, v4, v9;
    uint32_t v3;
    struct s_140930770_33 *v5;
    uint64_t v6, v7, v10;
    void *v8;

    v1 = (struct s_140930770_32 *)a1->f0x0_64;
    v2 = v1->f0x0_32;
    if (__builtin_expect(!!(v2 > 0), 0)) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = (struct s_140930770_33 *)a1->f0x8_64;
            v6 = v1->f0x8_64;
            v7 = v5->f0x8_64;
            v8 = *(ptr_u *)(v5->f0x0_64 + 8);
            if ((uint8_t)sub_144f9f8e0(v6, *(uint8_t *)(((char *)(v8)) + 28), (a3 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v8)) + 29), v7, v3) == 0) {
                sub_140930820(v5, sub_144e4f060(((void *)(v6)), v7, v3));
                v1 = (struct s_140930770_32 *)a1->f0x0_64;
                v4 = v1->f0x0_32;
            }
            v9 = v3 + 1;
            if (v9 >= v4) break;
            a3 = __clobbered_r8;
            v3 = v9;
        }
    }
    v10 = v1->f0x8_64;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        sub_144d9c130(v10);
        v1 = (struct s_140930770_32 *)a1->f0x0_64;
    }
    v1->f0x8_64 = 0;
    *(uint64_u *)a1->f0x0_64 = 0;
    return 0;
}
