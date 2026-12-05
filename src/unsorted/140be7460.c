#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140be7460.h"
#include "unsorted/140003730.h"

void *sub_140be7460(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_140be7460_32 *v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + v1);
        if (v2 != NULL && v2->f0x18_32 == a3) {
            return (void *)v2;
        }
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return NULL;
}
