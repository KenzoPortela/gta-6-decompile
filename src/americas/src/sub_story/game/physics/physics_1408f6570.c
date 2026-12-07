#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408f6570.h"
#include "americas/src/sub_story/game/physics/physics_1408f65b0.h"

void sub_1408f6570(struct s_1408f6570_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    sub_1408f65b0(a1, a2, a3, a4, (uint64_t)(uint32_t)(int16_t)a3 * 36 + *(uint64_u *)(a1->f0x1098_64 + ((uint64_t)(uint32_t)(int8_t)(uint8_t)(a3 >> 16) << 4) + 8));
    return;
}
