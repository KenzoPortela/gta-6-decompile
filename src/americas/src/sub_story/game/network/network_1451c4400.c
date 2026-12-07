#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451c4400.h"
#include "americas/src/sub_story/game/peds/peds_1450af310.h"
#include "americas/src/sub_story/game/network/network_1451c44a0.h"

void sub_1451c4400(struct s_1451c4400_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v5;
    uint32_t v2, v4;
    uint16_t v3;
    void *v6;

    v1 = a2 >> 5;
    v2 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    do {
        if ((*(uint32_u *)(sub_1450af430(a1) + (v1 << 2)) & v2) == 0) goto continue_b9;
        v3 = a1->f0x10_16;
        v4 = (uint32_t)sub_1451c44a0(a1->f0x8_64, v3, a2);
        if ((int32_t)v4 < 0) goto continue_b9;
        if (v4 >= v3) goto continue_b9;
        v5 = v4;
        do {
            if (*(uint32_u *)(a1->f0x8_64 + (v5 << 2)) != a2) break;
            v6 = *(ptr_u *)(a1->f0x18_64 + (v5 << 3));
            if (v6 != NULL) {
                VCALL(v6, 3)(v6, a3, a4);
            }
            v5 = v5 + 1;
        } while ((int32_t)v5 < v3);
    continue_b9:
        a1 = (struct s_1451c4400_0 *)a1->f0x0_64;
    } while (a1 != NULL);
    return;
}
