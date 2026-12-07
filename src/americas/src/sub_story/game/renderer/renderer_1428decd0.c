#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428decd0.h"

void sub_1428decd0(uint64_t a1, void *a2)
{
    uint64_t v1;
    void *v2;

    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x3f80000040800000;
        v1 = 32;
        do {
            v2 = a2 + v1;
            *(uint8_t *)(v2 - 24) = 0;
            *(uint64_u *)(v2 - 20) = 0x4348000040800000;
            *(uint64_u *)(v2 - 12) = 0x13f000000;
            *(uint64_u *)(v2 - 4) = 0xffffffff3f800000;
            v1 = v1 + 28;
        } while (v1 != 256);
    }
    return;
}
