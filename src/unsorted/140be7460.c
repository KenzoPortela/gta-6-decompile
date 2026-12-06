#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140be7460.h"
#include "unsorted/140003730.h"

void *sub_140be7460(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_140be7460_32 *v3;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3 != NULL && v3->f0x18_32 == a3) {
            return (void *)v3;
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return NULL;
}
