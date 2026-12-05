#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14054adb0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_14054adb0(struct s_14054adb0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6;
    uint32_t v2;
    void *v3, *v5;

    v1 = sub_144d9c140(4, (uint64_t)a2 << 2);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = 0;
        for (;;) {
            v5 = (void *)(v1 + v4);
            if (v5 != NULL) {
                *(uint32_u *)v5 = *(uint32_u *)(v3 + v4);
            }
            v4 = v4 + 4;
            if ((uint64_t)v2 << 2 == v4) break;
        }
    }
    v6 = a1->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
