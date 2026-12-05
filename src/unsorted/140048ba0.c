#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140048ba0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140358c00.h"
#include "unsorted/140643cd0.h"
#include "unsorted/14128b5a0.h"
#include "unsorted/1420cde40.h"
#include "unsorted/144fcb2d0.h"

void sub_140048ba0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    void *v2;
    struct s_14128ba10_0 *v3;
    uint8_t local_128[256];

    v1 = sub_1420cde40(a3);
    v2 = *(ptr_u *)(v1 != 0 ? v1 : (uint64_t)&g_14a9240c0);
    v3 = (struct s_14128ba10_0 *)sub_140643cd0();
    sub_14128ba10(v3, local_128, 256, v2, &g_14678d1bb, 0);
    sub_144fcb2d0(a1, a2, "%s%s.awc", local_128, a3);
    return;
}
