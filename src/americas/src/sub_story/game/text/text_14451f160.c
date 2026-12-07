#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451f160.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"

int32_t sub_14451f160(void)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_140bf1b30();
    if (v1 == NULL) {
        v2 = (uint64_t)v1;
    } else {
        v2 = VCALL(v1, 16)(v1);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v2);
}
