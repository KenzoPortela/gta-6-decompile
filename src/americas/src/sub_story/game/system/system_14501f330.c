#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14501f330.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14501f330(struct s_14501f330_0 *a1, uint64_t a2)
{
    struct s_14501f330_32 *v1, *v3;
    uint64_t v2;

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_14501f330_32 *)a1->f0x30_64;
    if (v1 != NULL) {
        for (;;) {
            v2 = v1->f0x0_64;
            if (((uint32_t)v2 & 7) == 5) {
                return;
            }
            v1 = (struct s_14501f330_32 *)(v2 & 0xfffffffffffffff8);
            if (v1 == NULL) break;
        }
    }
    v3 = (struct s_14501f330_32 *)sub_14501f380();
    v3->f0x0_64 = a1->f0x30_64 | 5;
    v3->f0x8_64 = a2;
    a1->f0x30_64 = (uint64_t)v3;
    return;
}

uint64_t sub_14501f380(void)
{
    return sub_144f97130(16);
}
