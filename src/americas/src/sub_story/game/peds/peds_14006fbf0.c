#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14006fbf0.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/peds/peds_140392420.h"

void sub_14006fbf0(void *a1, struct s_140391fc0_0 *a2, uint8_t a3)
{
    if ((a3 & 8) != 0) {
        sub_140392420(a2, a1); return;
    }
    if ((a3 & 4) != 0) {
        sub_140392160(a2, a1); return;
    }
    if ((a3 & 2) != 0) {
        sub_140392060(a2, a1); return;
    }
    sub_140391fc0(a2, a1); return;
}
