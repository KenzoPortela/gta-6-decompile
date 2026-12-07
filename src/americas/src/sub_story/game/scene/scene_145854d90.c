#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145854d90.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_144e70390.h"

void sub_145854d90(struct s_145854d90_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v4;
    uint32_t v2;
    uint8_t local_40[8];
    uint8_t local_38[16];

    v1 = (void *)a5;
    v2 = *(uint32_u *)a4;
    v3 = a4 + 16;
    sub_144e70390(local_38, a2, a3);
    v4 = (void *)a1->f0x70_64;
    sub_140051860(VCALL(v4, 12)(v4), local_38, v2, v3, local_40, 1);
    memcpy(v1 + 4, local_40, *(uint32_u *)v1);
    return;
}
