#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140734810.h"
#include "unsorted/140014c20.h"

void *sub_140734810(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_140734810_32 *v2;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a2 + v1);
            if (v2->f0x8_32 == a3) {
                return (void *)v2;
            }
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    return NULL;
}
