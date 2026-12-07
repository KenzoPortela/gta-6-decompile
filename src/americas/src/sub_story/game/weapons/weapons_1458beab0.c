#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1458beab0.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"

uint64_t sub_1458beab0(struct s_1458beab0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->f0x18_32 = a2;
    v1 = a1->f0x70_64;
    if (v1 == 0) {
        return v1;
    }
    return ((fn_t)v1)(((uint64_t)a1 + 47) & 0xfffffffffffffff0, a1->f0x8_32, a2, a1->f0x0_64);
}
