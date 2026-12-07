#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14322cf90.h"
#include "americas/src/sub_story/game/network/network_14587a3e0.h"

uint64_t sub_14322cf90(void *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_14587a4c0(a1) != 0 ? (uint64_t)a1 + 8 : 0;
    }
    return v1;
}
