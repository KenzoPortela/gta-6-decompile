#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e4c830.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"

void *sub_144e4c830(uint32_t a1, uint8_t a2)
{
    void *v1;

    v1 = (void *)sub_144e4c850(a1, a2);
    if (v1 == NULL) {
        __trap("bp");
    }
    return v1;
}
