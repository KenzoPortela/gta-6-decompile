#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455c97e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_1400f18a0.h"

void sub_1455c97e0(struct s_1455c97e0_0 *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 288) = *(v256_u *)(a2 + 16);
    *(v256_u *)((void *)a1 + 272) = v1;
    a1->f0x190_32 = *(uint32_u *)&g_14abbef44;
    return;
}
