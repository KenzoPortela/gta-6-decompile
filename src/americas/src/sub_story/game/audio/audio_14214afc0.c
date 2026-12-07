#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14214afc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/stats/stats_1413c6b20.h"

uint64_t sub_14214afc0(void *a1, struct s_14214afc0_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    ((void (*)(FD_ANYARGS))sub_1413c6b70)(v1, &local_18,   &v2);
    return v2;
}
