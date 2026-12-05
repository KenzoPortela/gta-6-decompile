#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14025e840.h"
#include "unsorted/140007210.h"

int8_t sub_14025e840(struct s_14025e840_0 *a1)
{
    struct s_14025e840_32 *v1;

    v1 = (struct s_14025e840_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    return v1->f0x8_64 <= a1->f0x28_32;
}
