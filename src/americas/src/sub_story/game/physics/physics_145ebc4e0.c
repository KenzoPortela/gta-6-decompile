#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ebc4e0.h"

int8_t sub_145ebc4e0(void *a1, uint64_t a2, struct s_145ebc4e0_2 *a3)
{
    uint8_t v1;

    *(uint8_t *)(a1 + 152) = a3->f0x348_32 == 1;
    v1 = a3->f0x3f1_8;
    *(uint8_t *)(a1 + 153) = v1;
    return v1;
}
