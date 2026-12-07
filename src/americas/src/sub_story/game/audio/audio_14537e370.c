#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14537e370.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/network/network_140865670.h"

uint64_t sub_14537e370(struct s_14537e370_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (void *)a1->f0x0_64;
    if (((uint8_t)a2 & 1) != 0) {
        return VTCALL(v1, 5)(a1, a2);
    }
    v2 = *(uint64_u *)(v1 + 32);
    if (v2 != (uint64_t)sub_140767470) {
        return ((fn_t)v2)(a1, sub_140767470);
    }
    return a1->f0x14_32;
}
