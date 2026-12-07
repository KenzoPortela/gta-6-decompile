#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14006add0.h"

int32_t sub_14006add0(struct s_14006add0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;

    v1 = -(uint32_t)a3;
    a1->f0x164_32 = (a1->f0x164_32 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & v1);
    return v1;
}
