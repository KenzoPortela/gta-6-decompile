#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140272b70.h"

int8_t sub_140272b70(void *a1)
{
    if (*(uint8_t *)(a1 + 44) > 2) {
        return 0;
    }
    return *(uint8_t *)(a1 + 43) == 10;
}
