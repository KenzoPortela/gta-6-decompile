#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206a9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void sub_14206a9b0(struct s_14206a9b0_0 *a1, struct s_1450bcc40_1 *a2)
{
    uint64_t v1;
    struct s_1450bcc00_0 *v2;

    v1 = a1->f0x0_64;
    v2 = (struct s_1450bcc00_0 *)a1->f0x10_64;
    if (v1 == (uint64_t)sub_1450bcc40) {
        ((void (*)(FD_ANYARGS))sub_1450bcc40)(v2, a2, 64); return;
    }
    if (v1 == (uint64_t)sub_1450bcc00) {
        ((void (*)(FD_ANYARGS))sub_1450bcc00)(v2, a2, 0); return;
    }
    if (v1 == (uint64_t)sub_1450be640) {
        ((void (*)(FD_ANYARGS))sub_1450be640)(v2, a2, 64); return;
    }
    ((fn_t)v1)(v2, a2, sub_1450be640); return;
}
