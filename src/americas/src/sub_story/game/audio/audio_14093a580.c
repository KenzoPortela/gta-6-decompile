#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14093a580.h"

void sub_14093a580(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(a1 + 665);
    if ((v1 & 1) == 0 || *(uint8_t *)(a1 + 269) != 1) {
        if ((v1 & 2) == 0 || *(uint8_t *)(a1 + 413) == 0) {
            if ((v1 & 4) == 0 || *(uint8_t *)(a1 + 557) == 0) {
                return;
            }
        }
    }
    return;
}
