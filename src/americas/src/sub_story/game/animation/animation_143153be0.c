#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143153be0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

int8_t sub_143153be0(struct s_143153be0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if ((a1->f0x101_8 & 0x20) != 0) {
        v1 = a1->f0x104_32;
        if (v1 != 0) {
            v2 = sub_145228e90(*(uint8_t *)(a1->f0x48_64 + 1175));
            return v1 < (uint32_t)v2;
        }
    }
    return 0;
}
