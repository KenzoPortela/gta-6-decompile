#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ae28a0.h"

void sub_140ae28a0(void *a1)
{
    void *v1;

    v1 = a1 + 417;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 1), 0)) {
        *(uint8_t *)(a1 + 416) = 1;
    }
    *(uint8_t *)v1 = 0;
    return;
}
