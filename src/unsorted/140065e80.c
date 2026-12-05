#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140065e80.h"
#include "unsorted/144eab5e0.h"

int8_t sub_140065e80(struct s_140065e80_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x7c_32;
    v2 = v1 & 0x418;
    if (__builtin_expect(!!(v2 != 0 || (v1 & 0x180) == 256), 0)) {
        return v2 == 0;
    }
    return sub_144eab5e0(a1);
}
