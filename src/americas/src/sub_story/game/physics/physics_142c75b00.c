#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c75b00.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/peds/peds_144313760.h"

int8_t sub_142c75b00(struct class_146344fb0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    if ((a1->f0x3aa_8 & 0x10) != 0) {
        return 0;
    }
    v1 = sub_144313760(a1->f0x10_64);
    if (v1 == 0 || (*(uint8_t *)v1 & 0x40) == 0) {
        v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
        if (v2 - 8 < 2) {
            return 1;
        }
        if (v2 == 11) {
            return a1->f0x958_32 == 0;
        }
    }
    return 0;
}
