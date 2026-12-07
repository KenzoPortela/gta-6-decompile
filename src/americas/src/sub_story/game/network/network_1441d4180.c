#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441d4180.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1441d4180(void *a1, uint64_t a2)
{
    if (a2 == 0) {
        return;
    }
    if (a1 != NULL) {
        sub_140093420(a1, a2); return;
    }
    sub_144d9c130(a2); return;
}
