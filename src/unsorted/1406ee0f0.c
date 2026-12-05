#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406ee0f0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/1406ee160.h"
#include "unsorted/144eb6c10.h"

int32_t sub_1406ee0f0(struct s_1406ee0f0_0 *a1, int32_t a2)
{
    uint64_t v1;
    void *v2;

    if ((int32_t)((uint32_t)sub_144eb6c10(a1) - 1) <= a2) {
        v1 = a2;
        *(uint16_u *)((void *)a1 + (v1 << 3) + 4) = 0xffff;
    } else {
        v2 = (void *)a1 + ((int64_t)a2 << 3);
        v1 = sub_1406ee160(*(uint64_u *)&g_14a9e88c0, *(uint32_u *)v2, *(uint32_u *)(v2 + 8));
        *(uint16_u *)(v2 + 4) = v1;
    }
    a1->f0x11c_64 = 0;
    a1->f0x124_32 = 0x7f7fffff;
    a1->f0x12c_32 = 0xffffffff;
    return v1;
}
