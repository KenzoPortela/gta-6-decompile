#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405e6ab0.h"
#include "unsorted/1405618f0.h"

void *sub_1405e6ab0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    struct s_1405e6ab0_32 *v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + v1);
        if (v2->f0x18_32 == a3 && v2->f0x1c_32 == a4) {
            return (void *)v2;
        }
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return NULL;
}
