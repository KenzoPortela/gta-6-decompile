#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407c3820.h"
#include "unsorted/140014c20.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144deb740.h"
#include "unsorted/144e3b430.h"

int32_t sub_1407c3820(void *a1)
{
    struct s_144debad0_0 *v1;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;

    local_24 = 0;
    sub_144debac0(&local_18, sub_144d9e2f0(*(uint64_u *)a1, 0x927ac428));
    v1 = (struct s_144debad0_0 *)local_18;
    if ((uint8_t)sub_144e3b950(v1) == 0) {
        sub_144debac0(&local_20, sub_144d9e2f0(*(uint64_u *)a1, 0x439ad969));
        v1 = (struct s_144debad0_0 *)local_20;
    }
    sub_144debad0(v1, &local_24);
    return local_24;
}
