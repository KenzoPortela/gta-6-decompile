#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bbfc0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"

uint64_t sub_1417bbfc0(struct s_1417bbfc0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1->f0x208_64 & 0xfffffffffffffdff;
    a1->f0x208_64 = ((uint32_t)a2 << 9) | v1;
    return v1;
}
