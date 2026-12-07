#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429ea380.h"
#include "americas/src/sub_story/game/peds/peds_140437210.h"

void *sub_1429ea380(struct s_1404372d0_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)sub_1404372d0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x33ba0025)   != 0 ? (uint64_t)v1 - 304 : 0);
    }
    return v2;
}
