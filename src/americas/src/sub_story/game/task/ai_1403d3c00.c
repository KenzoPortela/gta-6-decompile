#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403d3c00.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

uint64_t sub_1403d3c00(struct s_1403d3c00_0 *a1, uint32_t a2)
{
    struct s_1403d3c00_32 *v1;
    uint64_t v2;
    uint32_t v3;
    void *v4, *v5;

    v1 = *(ptr_u *)sub_144da24a0(a1, a2);
    v2 = a2;
    v3 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    v4 = (void *)a1->f0xb0_64;
    VCALL(v4, 1)(v4, v2, v1);
    v5 = (void *)a1->f0xb0_64;
    return VCALL(v5, 2)(v5, v2);
}
