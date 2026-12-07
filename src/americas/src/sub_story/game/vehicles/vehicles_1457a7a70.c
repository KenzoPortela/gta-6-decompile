#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7a70.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

uint64_t sub_1457a7a70(struct s_1457a7a70_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        v1 = (void *)VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        return VCALL(v2, 0)(v2, 1);
    }
    return (uint64_t)v1;
}
