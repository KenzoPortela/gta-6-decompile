#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d02b80.h"

int32_t sub_141d02b80(void *a1)
{
    uint32_t v1;
    uint8_t v2;

    if (a1 != NULL) {
        v1 = 1;
        for (;;) {
            v2 = *(uint8_t *)a1;
            if (__builtin_expect(!!(v2 == 32), 0)) {
                v1 = v1 + 1;
            } else if (v2 == 0) {
                return v1;
            }
            a1 = a1 + 1;
        }
    }
    return 0;
}
