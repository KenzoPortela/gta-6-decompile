#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355b060.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"

int32_t sub_14355b060(struct s_14355b060_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v3;
    uint32_t v4;

    v1 = sub_144db6ef0(a2);
    v2 = (void *)a1->f0x8_64;
    v3 = (void *)a1->f0x0_64;
    v4 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v4 + 1;
    *(uint16_u *)(v3 + ((uint64_t)v4 << 1)) = v1;
    return v1;
}
