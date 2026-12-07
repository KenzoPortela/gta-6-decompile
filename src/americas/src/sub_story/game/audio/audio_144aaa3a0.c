#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aaa3a0.h"
#include "americas/src/sub_story/game/peds/peds_140e49db0.h"

void sub_144aaa3a0(uint32_t a1, void *a2, void *a3)
{
    void *v1;

    *(uint128_t *)a2 = 0;
    *(uint128_t *)a3 = 0;
    v1 = (void *)sub_140e49db0(a1);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 12)(v1, a2, a3); return;
}
