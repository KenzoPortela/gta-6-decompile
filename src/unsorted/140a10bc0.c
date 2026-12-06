#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a10bc0.h"
#include "unsorted/140001000.h"
#include "unsorted/1450bc930.h"

void sub_140a10bc0(struct s_140a10bc0_0 *a1, void *a2)
{
    struct s_140a10bc0_32 *v1;
    uint16_t v2;

    if (*(uint8_t *)a2 == 0) {
        return;
    }
    if (a1 != NULL) {
        v1 = (struct s_140a10bc0_32 *)sub_1450bcca0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = atomic_add16((uint64_t)&v1->f0x580_16, 0xffff);
        }
    }
    *(uint8_t *)a2 = 0;
    return;
}
