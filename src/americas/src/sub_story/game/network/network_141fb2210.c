#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141fb2210.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/network/network_1412c5630.h"

int32_t sub_141fb2210(struct s_141fb2210_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1412c5670(a2, a1, a1->f0x114_8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (a2 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = (uint32_t)strlen(a2) - 1;
    }
    a1->f0x110_32 = v2;
    return v1;
}
