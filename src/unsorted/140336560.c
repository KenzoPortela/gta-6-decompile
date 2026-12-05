#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140336560.h"
#include "unsorted/140014c60.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14016cf40.h"
#include "unsorted/1403365b0.h"
#include "unsorted/144f1f060.h"

void sub_140336560(struct s_144f1f360_0 *a1, struct s_140336560_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_1403365b0(v1, &local_18);
        }
    }
    return;
}
