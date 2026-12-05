#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411e1340.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1431ac2c0.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144deb740.h"

int32_t sub_1411e1340(struct s_144d9e2f0_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint64_t local_18;

    if ((uint8_t)sub_1431ac2c0(a1, a2) == 0) {
        v1 = 0;
    } else {
        sub_144debac0(&local_18, sub_144d9e2f0(a1, 0x332d1df5));
        v1 = sub_144debad0(local_18, a3);
    }
    return v1;
}
