#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411902d0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002d460.h"
#include "unsorted/141190320.h"
#include "unsorted/141190330.h"

void sub_1411902d0(struct s_1411902d0_0 *a1, struct s_1411902d0_1 *a2, uint32_t a3)
{
    void *v1;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        local_38 = *(uint128_t *)(v1 + 880);
        sub_141190320(&local_38, local_28);
        sub_141190330(a1->f0x10_64, a3, local_28);
    }
    return;
}
