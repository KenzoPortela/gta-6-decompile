#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"

struct s_144da28d0_16 *sub_144da28d0(uint32_t a1)
{
    struct s_144da28d0_16 *v1;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x12d8_32 = v1->f0x12d8_32 & ~a1;
    return v1;
}
