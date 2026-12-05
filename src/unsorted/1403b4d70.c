#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403b4d70.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140092750.h"
#include "unsorted/140092760.h"
#include "unsorted/144d9e2f0.h"

void sub_1403b4d70(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    uint32_t v2;
    uint32_t local_24;
    uint64_t local_20;

    sub_140092750(&local_20, sub_144d9e2f0(a1, 0x25b0fe0e));
    v1 = (struct s_140092760_0 *)local_20;
    local_24 = 0;
    if ((uint8_t)sub_140092760(v1, &local_24) == 0) {
        v2 = 0;
    } else {
        v2 = local_24;
    }
    *(uint32_u *)a2 = v2;
    return;
}
