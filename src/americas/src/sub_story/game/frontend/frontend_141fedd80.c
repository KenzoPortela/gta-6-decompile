#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141fedd80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"

void *sub_141fedd80(void *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_29;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_29;
    *(ptr_u *)&local_28[8] = (void *)sub_142fdcd60;
    *(ptr_u *)&local_28[16] = (void *)sub_1422b2820;
    local_29 = 1;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    v1 = VCALL(a1, 14)(a1, local_28, sub_140004380, sub_1422b2820);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, 0xde3218ab)   != 0 ? v1 : 0);
    }
    return v2;
}
