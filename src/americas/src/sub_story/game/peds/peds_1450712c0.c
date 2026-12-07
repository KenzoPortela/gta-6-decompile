#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450712c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

int32_t sub_1450712c0(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_144d9fa40(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144f12550(v1, 0);
}
