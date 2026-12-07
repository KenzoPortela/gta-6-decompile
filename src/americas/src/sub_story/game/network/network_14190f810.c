#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14190f810.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

void sub_14190f810(struct s_14190f810_0 *a1, struct s_14190f810_1 *a2)
{
    uint32_t v1;
    void *v2;

    v2 = (void *)a1->f0x8_64;
    v1 = a1->f0x4_32;
    a1->f0x4_32 = v1 + 1;
    *(ptr_u *)(v2 + ((uint64_t)v1 << 3)) = a2;
    a2->f0x1ba_16 = a1->f0x4_32 - 1;
    return;
}
