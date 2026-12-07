#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142419f70.h"

void *sub_142419f70(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (!(a2 == 0x64e8decd)) {
        if (a2 == 0xd6733adb) {
            v1 = 12;
        } else {
            if (a2 != 0xca1ccc2d) {
                return NULL;
            }
            v1 = 8;
        }
        v2 = 3;
    } else {
        v1 = 4;
        v2 = 12;
    }
    *(uint32_u *)a3 = v2;
    return a1 + v1;
}
