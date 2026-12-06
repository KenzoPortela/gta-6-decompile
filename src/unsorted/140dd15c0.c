#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dd15c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/1405ec300.h"

struct s_140dd15c0_16 *sub_140dd15c0(struct s_140dd15c0_0 *a1)
{
    uint32_t v1;
    struct s_140dd15c0_16 *v2;
    void *v3;

    v1 = a1->f0x9c_32;
    if (*(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 50) << 1)) != 0xffff) {
        v2 = *(ptr_u *)&g_14abbeee8;
        if (v2->f0x320_64 != 0) {
            return v2;
        }
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 400);
    return VCALL(v3, 1)(v3, a1, v1, 0);
}
