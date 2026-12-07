#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7400.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"

uint64_t sub_141ff7400(struct s_141ff7400_0 *a1, struct s_141ff7400_1 *a2)
{
    void *v1;
    uint64_t v2;
    v256_t v3, v4;

    v1 = (void *)a1 + 192;
    if (v1 != a2) {
        sub_140792c10(v1, a2->f0x0_64);
    }
    v2 = a2->f0x68_64;
    a1->f0x128_64 = v2;
    v3 = *(v256_u *)((void *)a2 + 8);
    v4 = *(v256_u *)((void *)a2 + 40);
    *(v256_u *)((void *)a1 + 264) = *(v256_u *)((void *)a2 + 72);
    *(v256_u *)((void *)a1 + 232) = v4;
    *(v256_u *)((void *)a1 + 200) = v3;
    return v2;
}
