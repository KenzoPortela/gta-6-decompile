#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14240d800.h"

void *sub_14240d800(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 < 128923157) {
        if (a2 == -1893955317) {
            v1 = 12;
            v2 = 12;
        } else {
            if (a2 != -1795553253) {
                return NULL;
            }
            v1 = 4;
            v2 = 13;
        }
    } else if (a2 == 128923157) {
        v1 = 16;
        v2 = 9;
    } else {
        if (a2 == 1540074483) {
            v1 = 20;
        } else {
            if (a2 != 1572254502) {
                return NULL;
            }
            v1 = 24;
        }
        v2 = 6;
    }
    *(uint32_u *)a3 = v2;
    return a1 + v1;
}
