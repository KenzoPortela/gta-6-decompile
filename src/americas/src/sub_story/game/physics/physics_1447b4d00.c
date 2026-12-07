#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b4d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1447b4d00_16 *sub_1447b4d00(void)
{
    struct s_1447b4d00_16 *v1;
    v256_t v2, v3, v4, v5;

    v1 = (struct s_1447b4d00_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 4);
    if (v1 != NULL) {
        v2 = *(v256_t *)&g_146180cc0;
        v3 = *(v256_t *)&g_146180ce0;
        v1->f0x0_32 = 0;
        v4 = *(v256_t *)&g_146180d00;
        *(v256_u *)((void *)v1 + 4) = v2;
        *(v256_u *)((void *)v1 + 36) = v3;
        v5 = *(v256_t *)&g_146180d20;
        *(v256_u *)((void *)v1 + 68) = v4;
        *(v256_u *)((void *)v1 + 100) = v5;
        v1->f0x84_64 = 0x3f8000003d4ccccd;
        v1->f0x8c_32 = 0;
    }
    return v1;
}
