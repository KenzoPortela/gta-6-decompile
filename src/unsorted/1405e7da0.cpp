#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405e7da0.h"
#include "unsorted/14002c9d0.h"
#include "unsorted/144fefc30.h"

void class_1465210e0::vf18(int32_t a2)
{
    void *v1, *v2;
    uint64_t v3, v4;

    v1 = ((char *)((void *)this)) + ((int64_t)a2 << 4);
    v2 = ((char *)(v1)) + 216;
    if (*(uint16_u *)v2 != 0) {
        v3 = 0;
        v4 = 0;
        do {
            sub_144fefc30(((void *)(*(uint64_u *)(((char *)(v1)) + 208) + v3)));
            v4 = v4 + 1;
            v3 = v3 + 4;
        } while (v4 < *(uint16_u *)v2);
    }
    *(uint16_u *)v2 = 0;
    return;
}
