#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ab480.h"
#include "americas/src/sub_story/game/audio/audio_1443b2830.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"

int32_t sub_1425ab480(uint64_t a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144dccaf0((uint32_t)a1);
    if (v1 == NULL) {
        v2 = (uint64_t)v1;
    } else {
        v2 = sub_1443b4040(v1, a2);
        a1 = __clobbered_rcx;
    }
    return (a1 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v2);
}
