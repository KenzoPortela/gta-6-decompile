#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410a9ae0.h"
#include "unsorted/140358c00.h"

int32_t sub_1410a9ae0(struct s_1410a9ae0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x240_8 == 1), 0)) {
        while (a1->f0x234_32 != 0) {
            a1 = (struct s_1410a9ae0_0 *)a1->f0x238_64;
            if (a1->f0x240_8 == 0) break;
        }
    }
    return a1->f0x244_32;
}
