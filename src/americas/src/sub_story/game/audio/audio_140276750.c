#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140276750.h"

uint64_t sub_140276750(void *a1, uint64_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 19)(a1, a2);
}
