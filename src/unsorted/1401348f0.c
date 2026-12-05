#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401348f0.h"
#include "unsorted/14004ca20.h"

void *sub_1401348f0(struct s_1401348f0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1401348f0_32 *v3;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)((void *)a1 + v2 + 24);
        if ((int32_t)v3->f0x54_32 >= 0 && v3->f0x4c_32 == a2) {
            return (void *)v3;
        }
        v2 = v2 + 8;
    } while ((uint64_t)v1 << 3 != v2);
    return NULL;
}
