#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a1c1d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14530eff0.h"
#include "unsorted/14530f020.h"
#include "unsorted/14530f130.h"

int32_t sub_140a1c1d0(struct s_14530f130_1 *a1, struct s_14530f020_1 *a2)
{
    uint64_t v1;

    v1 = sub_14530eff0(a2, 43);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_14530f130(a2, a1, 0);
}
