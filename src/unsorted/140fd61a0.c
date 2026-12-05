#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fd61a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140fd6200.h"
#include "unsorted/142d98d90.h"
#include "unsorted/145728420.h"

void sub_140fd61a0(struct s_140fd61a0_0 *a1, uint32_t a2)
{
    struct s_145728420_0 *v1;

    v1 = (struct s_145728420_0 *)sub_140fd6200(a1->f0x9c_32);
    if (((a2 == 0) | (v1 != NULL)) == 0) {
        v1 = (struct s_145728420_0 *)sub_142d9a5b0(*(uint64_u *)&g_14ab56e30, a1);
    }
    if (v1 != NULL) {
        sub_145728420(v1, a2); return;
    }
    return;
}
