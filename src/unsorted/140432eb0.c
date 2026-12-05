#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140432eb0.h"
#include "unsorted/140003ab0.h"

int16_t sub_140432eb0(struct s_140432eb0_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (void *)a1 + 24;
    } else {
        v2 = v1 + 8;
    }
    return *(uint16_u *)v2;
}
