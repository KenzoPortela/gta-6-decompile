#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142115900.h"

int32_t sub_142115900(struct s_142115900_0 *a1)
{
    void *v1;
    uint32_t v2, v3;

    v1 = (void *)a1->f0x8_64;
    v2 = *(uint32_u *)(a1->f0x0_64 + 48);
    v3 = ((uint64_t)((v2 + 17) * ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)) << 2) + 36;
    return v3;
}
