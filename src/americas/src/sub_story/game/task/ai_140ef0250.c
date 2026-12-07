#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ef0250.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"

void sub_140ef0250(void *a1, uint64_t a2)
{
    if (a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 24))(a1)   != 0) {
            sub_140093420(a1, a2); return;
        }
    }
    return;
}
