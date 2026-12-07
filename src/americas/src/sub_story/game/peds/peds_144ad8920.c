#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ad8920.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"

void sub_144ad8920(void *a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = *(uint64_u *)a2;
    if (v1 != 0) {
        v2 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 304))(*(uint64_u *)&g_14a92da40, v1, 0);
        v3 = *(ptr_u *)a1;
        *(uint8_t *)v3 = *(uint8_t *)v3 & (v2 != 0);
    }
    return;
}
