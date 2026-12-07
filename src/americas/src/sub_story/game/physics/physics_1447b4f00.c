#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b4f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1447b4f00_16 *sub_1447b4f00(void)
{
    struct s_1447b4f00_16 *v1;

    v1 = (struct s_1447b4f00_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(44, 4);
    if (v1 != NULL) {
        *(v256_u *)v1 = *(v256_t *)&g_146180d80;
        v1->f0x20_64 = 0x3f8000003d4ccccd;
        v1->f0x28_32 = 0;
    }
    return v1;
}

uint128_t sub_1447b4f40(uint128_t a1, struct s_1447b4f40_1 *a2)
{
    v256_t v1;

    if (a2 != NULL) {
        v1 = *(v256_t *)&g_146180d80;
        *(v256_u *)a2 = v1;
        a2->f0x20_64 = 0x3f8000003d4ccccd;
        a2->f0x28_32 = 0;
        a1 = trunc128_256(v1);
    }
    return a1;
}
