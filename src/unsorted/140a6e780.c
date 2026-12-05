#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a6e780.h"
#include "unsorted/140071d70.h"
#include "unsorted/140a6e7d0.h"
#include "unsorted/140a6e800.h"

void sub_140a6e780(struct s_140a6e780_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = (uint64_t)v1 << 3;
    while (*(uint64_u *)v2 != (uint64_t)a2) {
        if (v3 == 8) {
            return;
        }
        v2 = v2 + 8;
        v3 = v3 - 8;
    }
    sub_140a6e7d0(a1, v2);
    sub_140a6e800(a1, a2); return;
}
