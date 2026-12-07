#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144690750.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_140632430.h"

uint64_t sub_144690750(struct s_144690750_0 *a1)
{
    v256_t v1;
    void *v2;
    uint8_t local_48[64];

    v1 = *(v256_u *)a1;
    v2 = (void *)(a1->f0x40_64 + 0x7680);
    *(v256_u *)&local_48[32] = *(v256_u *)((void *)a1 + 32);
    *(v256_u *)local_48 = v1;
    return sub_140632430(v2, local_48);
}
