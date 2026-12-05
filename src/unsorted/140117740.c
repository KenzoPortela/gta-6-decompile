#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140117740.h"

void sub_140117740(struct s_140117740_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;
    uint32_t v4;
    bool v5;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = *(uint32_u *)a1->f0x10_64;
        for (;;) {
            *(uint32_u *)v1 = v2;
            v3 = (void *)a1->f0x10_64;
            v4 = *(uint32_u *)v3;
            v5 = (uint32_t)v2 == v4;
            *(uint32_u *)v3 = v5 ? a1->f0x8_32 : v4;
            if ((uint32_t)v2 != v4) {
                v2 = v5 ? v2 : (uint64_t)v4;
            } else {
                break;
            }
        }
    }
    return;
}
