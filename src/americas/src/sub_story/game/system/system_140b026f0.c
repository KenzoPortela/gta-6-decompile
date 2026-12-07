#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b026f0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"

void sub_140b026f0(uint32_t a1)
{
    void *v1;
    uint8_t local_18[16];

    v1 = (void *)sub_144d9fa60(a1);
    if (v1 != NULL) {
        VCALL(v1, 12)(v1, local_18);
    }
    return;
}
