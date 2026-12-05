#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a11d80.h"
#include "unsorted/1408d8530.h"

int8_t sub_140a11d80(struct s_140a11d80_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x28_32 != 2) & (*(uint64_u *)(a1->f0x10_64 + 80) != 0);
}
