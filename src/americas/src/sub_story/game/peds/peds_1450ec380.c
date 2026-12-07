#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450ec380.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"

void sub_1450ec380(struct s_1450ec380_0 *a1)
{
    v256_t v1;
    void *v2;

    v1 = *(v256_u *)((void *)a1 + 2688);
    v2 = (void *)a1 + (uint64_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 * 480;
    *(v256_u *)(v2 + 3200) = *(v256_u *)((void *)a1 + 2720);
    *(v256_u *)(v2 + 3168) = v1;
    *(uint128_t *)(v2 + 3232) = *(uint128_t *)((void *)a1 + 2752);
    *(uint128_t *)(v2 + 3248) = *(uint128_t *)((void *)a1 + 2768);
    *(uint128_t *)(v2 + 3264) = *(uint128_t *)((void *)a1 + 2784);
    memcpy(v2 + 3280, (void *)a1 + 2800, 362);
    *(uint8_t *)(v2 + 3642) = a1->f0xc5a_8;
    return;
}
