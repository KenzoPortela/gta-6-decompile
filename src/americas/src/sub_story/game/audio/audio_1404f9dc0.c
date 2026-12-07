#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404f9dc0.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

uint64_t sub_1404f9dc0(void *a1, struct s_1404f9dd0_1 *a2)
{
    return sub_1404f9dd0(a1, a2);
}

void *sub_1404f9dd0(void *a1, struct s_1404f9dd0_1 *a2)
{
    uint64_t v1, v3, v4, v5;
    struct s_1404f9dd0_1 *v2;

    if (a2 == NULL) {
        return NULL;
    }
    v1 = *(uint64_u *)&g_149e1dad0;
    if (v1 > (uint64_t)a2 || *(uint64_u *)&g_149e1dac8 + v1 <= (uint64_t)a2) {
        v2 = a2;
    } else {
        v2 = (void *)a2 - v1 + *(uint64_u *)&g_149e1dac0;
    }
    v3 = v2->f0x20_64;
    v4 = v2->f0x28_64;
    v5 = v3 >= v4 ? v3 - v4 : 56;
    if ((*(uint8_t *)((void *)v2 + v5 + 2) & 8) == 0) {
        *(uint64_u *)a1 = (v4 + 255) & 0xffffffffffffff00;
        return (void *)a2 + v5;
    }
    return NULL;
}
