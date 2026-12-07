#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c20f30.h"

void sub_140c20f30(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4;
    void *v5, *v6, *v7, *v8;

    v1 = a2 - 1;
    v2 = a2 >> 1;
    if (__builtin_expect(!!(a2 > 40), 0)) {
        v3 = a2 >> 3;
        v4 = v3 << 1;
        v5 = a1 + v4;
        sub_140c20ff0(a1, v5, a1 + (v3 << 2), *(uint64_u *)a3);
        v6 = a1 + (a2 & 0xfffffffffffffffe);
        sub_140c20ff0(a1 + ((v2 - v3) << 1), v6, v6 + v4, *(uint64_u *)a3);
        v7 = a1 + ((v1 - v3) << 1);
        sub_140c20ff0(a1 + ((v1 - v4) << 1), v7, a1 + (v1 << 1), *(uint64_u *)a3);
        a1 = v5;
        v8 = *(ptr_u *)a3;
    } else {
        v6 = a1 + (a2 & 0xfffffffffffffffe);
        v7 = a1 + (v1 << 1);
        v8 = *(ptr_u *)a3;
    }
    sub_140c20ff0(a1, v6, v7, v8); return;
}

void sub_140c20ff0(void *a1, void *a2, void *a3, void *a4)
{
    uint16_t v1, v2, v6, v8;
    float v3, v4, v7;
    uint64_t v5;

    v1 = *(uint16_u *)a3;
    v2 = *(uint16_u *)a1;
    v3 = *(float_u *)(a4 + ((uint64_t)v1 << 2));
    if (!(v3 > *(float_u *)(a4 + ((uint64_t)v2 << 2)))) {
        v4 = v3;
        v5 = v1;
    } else {
        *(uint16_u *)a3 = v2;
        *(uint16_u *)a1 = v1;
        v5 = *(uint16_u *)a3;
        v4 = *(float_u *)(a4 + (v5 << 2));
    }
    v6 = *(uint16_u *)a2;
    v7 = *(float_u *)(a4 + ((uint64_t)v6 << 2));
    if (!(v4 > v7)) {
        *(uint16_u *)a2 = v5;
        *(uint16_u *)a3 = v6;
        v8 = *(uint16_u *)a1;
        if (v7 > *(float_u *)(a4 + ((uint64_t)v8 << 2))) {
            *(uint16_u *)a3 = v8;
            *(uint16_u *)a1 = v6;
        }
    }
    return;
}
