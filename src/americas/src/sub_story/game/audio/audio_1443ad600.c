#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443ad600.h"

void sub_1443ad600(void *a1)
{
    if ((*(uint8_t *)(a1 + 0x3cebb) & 1) == 0) {
        if ((*(uint8_t *)(a1 + 0x3cebc) & 1) != 0) {
            *(uint8_t *)(a1 + 0x3ceba) = 1;
        }
    }
    return;
}
