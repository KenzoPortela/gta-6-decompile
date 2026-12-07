#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d3c80.h"

void *sub_1451d3c80(void *a1, uint16_t a2)
{
    void *v1;

    if (a2 <= 204) {
        v1 = a1 + (uint64_t)a2 * 1128;
        if (*(uint8_t *)(v1 + 0x3490) != 0) {
            return v1 + 0x3030;
        }
    }
    return NULL;
}
