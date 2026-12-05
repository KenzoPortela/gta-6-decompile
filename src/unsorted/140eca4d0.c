#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140eca4d0.h"
#include "unsorted/140003a10.h"

void *sub_140eca4d0(struct s_140eca4d0_0 *a1)
{
    struct s_140eca4d0_32 *v1;

    if (__builtin_expect(!!(a1->f0x20_8 == 1), 0)) {
        return (void *)a1 + 24;
    }
    v1 = (struct s_140eca4d0_32 *)a1->f0x60_64;
    if (__builtin_expect(!!(v1 == NULL || v1->f0x8_8 == 0), 1)) {
        v1 = NULL;
    }
    return (void *)v1;
}
