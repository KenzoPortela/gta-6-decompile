#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14042a700.h"
#include "unsorted/140073f60.h"

int8_t sub_14042a700(uint64_t a1)
{
    struct s_14042a700_32 *v1;

    v1 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 32);
    if (v1 != NULL) {
        if (__builtin_expect(!!(v1->f0x1c8_32 == 0), 1)) {
            return 1;
        }
    }
    return 0;
}
