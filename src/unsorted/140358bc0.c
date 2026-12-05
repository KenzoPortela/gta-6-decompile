#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140358bc0.h"
#include "unsorted/140067d10.h"
#include "unsorted/144ffa0a0.h"
#include "unsorted/1452115d0.h"

void sub_140358bc0(uint64_t a1, void *a2, void *a3)
{
    struct s_144ffa0a0_0 *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    v1 = (struct s_144ffa0a0_0 *)sub_1452115d0(a1, &local_18);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    sub_144ffa0a0(v1, a2); return;
}
