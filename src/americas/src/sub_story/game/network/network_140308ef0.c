#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140308ef0.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

int8_t sub_140308ef0(struct s_140308f00_0 *a1)
{
    return sub_140308f00(a1);
}

int8_t sub_140308f00(struct s_140308f00_0 *a1)
{
    uint64_t v1, v3, v4;
    void *v2;

    v1 = *(uint64_u *)&g_149e1dad0;
    v2 = (void *)a1 - v1;
    if ((uint64_t)a1 >= v1 && v1 + *(uint64_u *)&g_149e1dac8 > (uint64_t)a1) {
        a1 = v2 + *(uint64_u *)&g_149e1dac0;
    }
    v3 = a1->f0x20_64;
    v4 = a1->f0x28_64;
    return (*(uint32_u *)((void *)a1 + (v3 >= v4 ? v3 - v4 : 56)) & 0x1080000) == 0x1000000;
}
