#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1fe70.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void *class_14636b720::vf5(void *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)this->f0x20_64;
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        local_18 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_18, a2);
    }
    return a2;
}
