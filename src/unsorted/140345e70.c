#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140345e70.h"
#include "unsorted/140253860.h"
#include "unsorted/140345ed0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"

int32_t sub_140345e70(uint64_t a1, void *a2)
{
    struct s_144dd3550_0 *v1;
    uint32_t local_3c;
    uint128_t local_38;

    local_38 = *(uint128_t *)a2;
    v1 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330((uint32_t)a1, &local_3c);
    return sub_140345ed0(sub_144dd3550(v1, local_3c, 170), &local_38);
}
