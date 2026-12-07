#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443ad500.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

int32_t sub_1443ad500(struct s_1443ad500_0 *a1)
{
    uint32_t v1, v2;
    void *v3;

    v1 = atomic_add32((uint64_t)&a1->f0x28_32, 0xffffffff);
    v2 = v1 - 1;
    if (v1 == 1) {
        v3 = (void *)((uint64_t)a1 + 0xfffffffffffc31e0);
        VCALL(v3, 0)(v3, 1);
    }
    return v2;
}
