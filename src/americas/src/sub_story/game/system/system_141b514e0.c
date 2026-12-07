#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b514e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_141b51600.h"

void sub_141b514e0(void *a1, struct s_141b514e0_1 *a2, void *a3, uint16_t a4)
{
    uint64_t v1, v2, v3, v4, v5;
    uint128_t local_58;
    uint8_t local_48[8];

    if (a2->f0x8_32 == 0) {
        return;
    }
    if (__builtin_expect(!!(a2->f0x34_32 - 15 < 8), 0)) {
        sub_141b51600(a2); return;
    }
    if (a4 == 0) {
        return;
    }
    v1 = (uint32_t)a4 << 3;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(a3 + v2);
        v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
        if (*(uint16_u *)(v4 + 8) == (uint16_t)(v3 >> 16)) {
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                VCALL(a1, 34)(a1, &local_58, v5, v3);
                *(uint128_u *)&a2->f0x40_64 = local_58;
                local_58 = *(uint128_u *)&a2->f0x40_64;
                VCALL(a1, 33)(a1, local_48, &local_58);
                goto continue_b7;
            }
        }
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0xffffff;
    continue_b7:
        a2->f0x50_16 = (uint16_t)(v3 >> 48);
        sub_141b51600(a2);
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}
