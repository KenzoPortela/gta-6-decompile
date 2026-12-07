#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407baa90.h"
#include "americas/src/sub_story/game/physics/physics_1437e2e60.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/system/system_1456a7b80.h"

void sub_1407baa90(struct s_1407baaa0_0 *a1, uint32_t a2)
{
    sub_1407baaa0(a1, a2); return;
}

void sub_1407baaa0(struct s_1407baaa0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if ((uint8_t)sub_144ef4040(a1->f0x8_64 & 0xfffffffffffffff0) == 0) {
        v1 = sub_1437e2e60(a1->f0x10_64, (a2 & 0xffffffffffffff00) | a1->f0x20_8, a1->f0x21_8, a1->f0x22_8, 0, 1);
        a1->f0x20_16 = 0;
        a1->f0x22_8 = 0;
        if ((uint8_t)v1 != 0) {
            if (__builtin_expect(!!(*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 48) == 2), 0)) {
                sub_1456a7b80(a1, 0); return;
            }
        }
    }
    return;
}
