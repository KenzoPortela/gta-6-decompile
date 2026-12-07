#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fae4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"

uint64_t sub_141fae4f0(void *a1, void *a2, void *a3)
{
    uint64_t v1;

    *(ptr_u *)a3 = a1;
    *(ptr_u *)a2 = a1 + 56;
    v1 = sub_145073ad0(1, 1, 0);
    if ((uint8_t)v1 != 0) {
        v1 = sub_144f874e0(*(uint32_u *)(*(uint64_u *)(a1 + 272) + 156));
        if ((uint8_t)v1 == 0) {
            v1 = (uint64_t)a1 + 112;
            *(uint64_u *)a3 = v1;
            *(ptr_u *)a2 = a1 + 168;
        }
    }
    return v1;
}
