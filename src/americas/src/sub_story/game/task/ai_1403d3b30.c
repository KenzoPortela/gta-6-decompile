#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403d3b30.h"
#include "americas/src/sub_story/game/scene/scene_14031c8d0.h"
#include "americas/src/sub_story/game/network/network_1406afb50.h"
#include "americas/src/sub_story/game/physics/physics_140771450.h"

void *sub_1403d3b30(struct s_1403d3b30_0 *a1, struct s_140771450_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint8_t local_38[40];

    sub_140771450(local_38, a2);
    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v1 + 1;
    v3 = v2 + (uint64_t)v1 * 40;
    *(v256_u *)v3 = *(v256_u *)local_38;
    *(uint64_u *)(v3 + 32) = *(uint64_u *)&local_38[32];
    return v2;
}
