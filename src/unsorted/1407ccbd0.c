#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407ccbd0.h"

void *sub_1407ccbd0(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint32_u *)&g_148fef204;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148fef208;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            if (*(uint32_u *)v4 == a1) {
                return v4;
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    return NULL;
}
