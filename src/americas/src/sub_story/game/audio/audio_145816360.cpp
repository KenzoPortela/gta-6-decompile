#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145816360.h"
#include "americas/src/sub_story/game/network/network_141a741f0.h"

void class_146205e28::vf1(void *a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   == 0), 0)) {
        v1 = 12;
        v2 = 8;
    } else {
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   != 2), 0)) {
            return;
        }
        v1 = 20;
        v2 = 16;
    }
    sub_141a741f0(this, *(uint32_u *)(((char *)(a2)) + v2), *(uint8_t *)(((char *)(a2)) + v1)); return;
}
