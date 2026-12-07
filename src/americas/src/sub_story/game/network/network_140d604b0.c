#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d604b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140d605b0.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"

void *sub_140d604b0(void *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_29;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_29;
    *(ptr_u *)&local_28[8] = (void *)sub_140d605b0;
    *(ptr_u *)&local_28[16] = (void *)sub_1422b2820;
    local_29 = 1;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    v1 = VCALL(a1, 14)(a1, local_28, sub_140004380, sub_1422b2820);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, 0x7785f26)   != 0 ? v1 : 0);
    } else {
        v2 = NULL;
    }
    return v2;
}
