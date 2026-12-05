#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c89300.h"
#include "unsorted/14014bac0.h"
#include "unsorted/141589d40.h"
#include "unsorted/14363f0a0.h"

void sub_140c89300(struct s_140c89300_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_140c89300_32 *v4;

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x48_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + v3);
        if (v4->f0x30_32 == a2) break;
        v3 = v3 + 8;
        if ((uint64_t)v1 << 3 == v3) {
            return;
        }
    }
    sub_14363f0a0(v4, a2);
    sub_14158eb00((void *)a1 + 80); return;
}
