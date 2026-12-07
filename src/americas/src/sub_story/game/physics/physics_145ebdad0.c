#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ebdad0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"

struct s_145ebdad0_0 *sub_145ebdad0(struct s_145ebdad0_0 *a1, uint32_t a2, uint16_t a3, void *a4)
{
    void *v1;

    a1->f0x0_32 = a2;
    a1->f0x4_16 = a3;
    v1 = (void *)a1 + 6;
    *(uint128_u *)v1 = 0;
    *(uint128_u *)v1 = *(uint128_u *)a4;
    return a1;
}
