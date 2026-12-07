#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbfb80.h"

void sub_141fbfb80(struct s_141fbfb80_0 *a1)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a1->f0x1c8_64;
    if (v1 != NULL) {
        local_18 = *(uint128_t *)a1;
        VCALL(v1, 15)(v1, &local_18);
    }
    return;
}
