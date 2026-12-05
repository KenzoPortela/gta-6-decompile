#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14044f670.h"
#include "unsorted/140073760.h"
#include "unsorted/14405d2c0.h"
#include "unsorted/145283330.h"

uint64_t sub_14044f670(void *a1, void *a2)
{
    return sub_14044f680(a1 + 8, a2);
}

struct s_14405d2c0_0 *sub_14044f680(struct s_145283330_0 *a1, void *a2)
{
    struct s_14405d2c0_0 *v1;

    v1 = (struct s_14405d2c0_0 *)sub_145283330(a1, a2);
    if (v1 == NULL) {
        return v1;
    }
    return sub_14405d2c0(v1);
}
