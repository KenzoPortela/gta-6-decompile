#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140471680.h"
#include "americas/src/sub_story/game/system/system_145122010.h"

void sub_140471680(void *a1, uint16_t a2, void *a3, void *a4)
{
    uint64_t v1, v3, v5;
    struct s_140471680_32 *v2;
    uint16_t v4;
    void *v6;

    if (a2 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1 + (v1 << 3));
            v3 = *(int32_u *)(a3 + (v1 << 2));
            v4 = v2->f0x10_16;
            v5 = sub_145122470(v2->f0x8_64, v4);
            v1 = v1 + 1;
            v6 = a4 + v3 * 12;
            *(uint64_u *)v6 = v_add32x4((uint128_t)*(uint64_u *)v6, insert128((uint128_t)(uint32_t)v5, (uint32_t)v4, 32, 32));
            *(uint32_u *)(v6 + 8) = v2->f0x38_32;
        } while (a2 != v1);
    }
    return;
}
