#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14043a730.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"

void *sub_14043a730(void *a1, uint8_t a2)
{
    void *v1;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = a1 + (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 480 + 3280;
    } else {
        v1 = a1 + 4128;
    }
    return *(ptr_u *)v1;
}
