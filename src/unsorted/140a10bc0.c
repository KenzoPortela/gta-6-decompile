#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a10bc0.h"
#include "unsorted/140001000.h"
#include "unsorted/1450bc930.h"

void sub_140a10bc0(struct s_140a10bc0_0 *a1, void *a2)
{
    struct s_140a10bc0_32 *v1;

    if (*(uint8_t *)a2 == 0) {
        return;
    }
    if (a1 != NULL) {
        v1 = (struct s_140a10bc0_32 *)sub_1450bcca0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x580_16 = v1->f0x580_16 - 1;
        }
    }
    *(uint8_t *)a2 = 0;
    return;
}
