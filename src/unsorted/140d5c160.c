#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d5c160.h"
#include "unsorted/1400c8190.h"

void *sub_140d5c160(struct s_140d5c160_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x84_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    for (;;) {
        if (*(uint32_u *)(*(uint64_u *)((void *)a1 + v2 + 416) + 4) == a2) {
            v3 = (void *)a1 + 144 + v2;
            break;
        }
        v2 = v2 + 304;
        if ((uint64_t)v1 * 304 == v2) {
            v3 = NULL;
            break;
        }
    }
    return v3;
}
