#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f678a0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

void sub_141f678a0(void *a1, void *a2)
{
    if (a1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        a2 = (void *)sub_144fc99c0(0, 0);
    }
    sub_140093420(a2, a1); return;
}
