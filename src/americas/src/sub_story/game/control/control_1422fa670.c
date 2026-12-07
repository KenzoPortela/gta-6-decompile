#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422fa670.h"
#include "americas/src/sub_story/game/audio/audio_1422f9850.h"

uint64_t sub_1422fa670(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 != 0x8c6aad3a) {
        local_4 = v1;
        v2 = sub_1422f9850(a1, &local_4);
    } else {
        v2 = a1 + 64;
    }
    return v2;
}
