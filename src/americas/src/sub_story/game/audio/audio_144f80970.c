#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f80970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"

uint64_t sub_144f80970(void *a1, struct s_144f80990_0 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != (uint64_t)sub_144f80990) {
        return ((fn_t)v1)(a2, a2);
    }
    return sub_144f80990(a2);
}

void *sub_144f80990(struct s_144f80990_0 *a1)
{
    void *v1;
    struct s_144f80990_32 *v2;
    uint64_t v3;

    if ((a1->f0x154_8 & 1) == 0) {
        v1 = NULL;
    } else {
        v2 = (struct s_144f80990_32 *)a1->f0x48_64;
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            v3 = sub_144e525d0(v2->f0x9c_32);
            v1 = (void *)(v3 == 0 ? v3 : v3 + 16);
        }
    }
    return v1;
}
