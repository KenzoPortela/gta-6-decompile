#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553a440.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"

uint64_t class_1462fc810__vf48(struct class_1462fc810 *self)
{
    uint64_t rdx;
    void *v1;
    uint64_t v2;

    v1 = (void *)self->f0x8_64;
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 384);
    if (v2 != (uint64_t)sub_140426320) {
        return ((fn_t)v2)(v1, rdx, sub_140426320);
    }
    return 1;
}
