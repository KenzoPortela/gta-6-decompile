#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406b6000.h"
#include "unsorted/140066af0.h"
#include "unsorted/1404a2380.h"
#include "unsorted/1406b6070.h"
#include "unsorted/14115aa20.h"
#include "unsorted/1414ddc10.h"

void sub_1406b6000(struct s_1414ddc10_0 *a1, void *a2, struct s_1406b6000_2 *a3, struct s_1414ddc10_3 *a4)
{
    void *v1;
    uint64_t local_30;
    uint8_t local_28[32];

    local_30 = 0;
    *(uint128_u *)&local_28[8] = *(uint128_u *)((void *)a3 + 8);
    *(ptr_u *)local_28 = &local_30;
    *(uint64_u *)&local_28[24] = a3->f0x18_64;
    sub_1406b6070(a1, a2, local_28, a4);
    if (a3->f0x0_64 != 0) {
        v1 = (void *)local_30;
        if (v1 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xdc4c43fa)   != 0) {
                *(uint64_u *)a3->f0x0_64 = local_30;
            }
        }
    }
    return;
}
