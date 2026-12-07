#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140271390.h"
#include "americas/src/sub_story/game/audio/audio_14513a7f0.h"

int8_t sub_140271390(void *a1, uint32_t a2, void *a3)
{
    if (__builtin_expect(!!((uint8_t)sub_14513a7f0(a1 + 288, a2, a3) != 0), 0)) {
        return 1;
    }
    return sub_14513a7f0(a1 + 208, a2, a3);
}
