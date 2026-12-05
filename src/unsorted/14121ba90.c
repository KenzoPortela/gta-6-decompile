#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14121ba90.h"
#include "unsorted/140005030.h"
#include "unsorted/140014c60.h"
#include "unsorted/14016cf40.h"
#include "unsorted/144f1f060.h"

void sub_14121ba90(struct s_144f1f360_0 *a1, struct s_14121ba90_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14121bae0_0 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_14121bae0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_14121bae0(v1, &local_18);
        }
    }
    return;
}

float sub_14121bae0(struct s_14121bae0_0 *a1, struct s_14121bae0_1 *a2)
{
    uint32_t v1;

    a1->f0x16c_32 = a2->f0x0_32;
    v1 = a2->f0x4_32;
    a1->f0x170_32 = v1;
    return as_f32(v1);
}
