#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14191d310.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"

void sub_14191d310(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    if ((a2 & 0xffffffc0) == 0) {
        v1 = (uint64_t)(a2 & 0x3f) * 24;
        v2 = *(ptr_u *)(g_1478f6280 + v1);
        if (v2 != NULL) {
            memset(v2, 0, (int64_t)*(int32_u *)(g_1478f6288 + v1)); return;
        }
    }
    return;
}
