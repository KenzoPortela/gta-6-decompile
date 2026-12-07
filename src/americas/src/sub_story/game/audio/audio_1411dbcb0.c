#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411dbcb0.h"

uint64_t sub_1411dbcb0(void *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2;

    v1 = a2;
    for (;;) {
        v2 = a2 - 1;
        if (a2 == 0) break;
        if (*(uint8_t *)(a1 + v1 - 1) == a3) {
            return v2;
        }
        a2 = v2;
        v1 = v2;
    }
    return 0xffffffffffffffff;
}
