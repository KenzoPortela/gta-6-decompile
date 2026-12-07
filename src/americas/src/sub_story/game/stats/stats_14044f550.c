#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14044f550.h"
#include "americas/src/sub_story/game/physics/physics_1429cc1d0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1453171d0.h"

void sub_14044f550(struct s_14044f550_0 *a1, uint8_t a2)
{
    if (a1->f0x51_8 == 1 && a1->f0x50_8 == 1) {
        if ((*(uint8_t *)(sub_144f61f30(a1->f0x48_32) + 926) & a2) == 0) {
            sub_14044f5a0(a1, 1); return;
        }
    }
    return;
}

void sub_14044f5a0(struct s_14044f5a0_0 *a1, uint32_t a2)
{
    uint64_t r14;
    uint32_t v1;
    uint64_t v2;
    void *v3;

    a1->f0x44_32 = 0;
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        if (a2 != 1) {
            return;
        }
        sub_1429d0dc0(a1); return;
    }
    v2 = (r14 & 0xffffffffffff0000) | 1;
    for (;;) {
        v3 = (void *)(a1->f0x10_64 + ((uint32_t)((uint64_t)(uint16_t)(v2 - 1) * 5) << 4));
        if (*(uint8_t *)(v3 + 70) == 1 && *(uint64_u *)(v3 + 40) != 0) {
            sub_1453171d0(a1, v3, 1);
        }
        if (v1 > (uint16_t)v2) {
            v2 = (uint32_t)v2 + 1;
        } else {
            break;
        }
    }
    if (a2 != 1) {
        return;
    }
    sub_1429d0dc0(a1); return;
}
