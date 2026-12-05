#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141089f70.h"
#include "unsorted/140001000.h"
#include "unsorted/14004c9c0.h"

void sub_141089f70(struct s_141089f70_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 43) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 688) != 0) {
            return;
        }
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 344);
    VCALL(v2, 1)(v2, a1, v1, 0); return;
}
