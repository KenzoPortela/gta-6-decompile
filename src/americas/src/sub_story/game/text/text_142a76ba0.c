#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142a76ba0.h"
#include "americas/src/sub_story/game/peds/peds_14130f000.h"

void sub_142a76ba0(struct s_142a76ba0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v6;
    struct s_142a76ba0_32 *v2;
    uint64_t v3;
    void *v4;
    struct s_142a76ba0_33 *v5;
    uint32_t local_54;
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = a1->f0x128_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x120_64 + ((uint64_t)(a2 % v1) << 3));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint128_t *)a3;
    while (v2->f0x0_32 != a2) {
        v2 = (struct s_142a76ba0_32 *)v2->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v4 = (void *)a1->f0x20_64;
    v5 = (struct s_142a76ba0_33 *)v2->f0x8_64;
    local_50 = v3;
    VCALL(v4, 8)(v4, &local_54, &local_50, v1);
    v6 = local_54;
    if (v6 != 0) {
        v5->f0x60_32 = v6;
        sub_14130f670(a1, v5, a2, v6, 2, 1, local_38, local_48);
    }
    return;
}
