#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401360e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"

int32_t sub_1401360e0(struct s_1401360e0_0 *a1)
{
    uint32_t v1, v2, v3;
    void *v4, *v5;

    v1 = a1->f0x24_32;
    v2 = v1 + 1;
    v3 = v1 & 1;
    v4 = (void *)a1 + (v3 << 2);
    v5 = (void *)a1 + ((v3 ^ 1) << 2);
    *(uint32_u *)(v5 + 16) = *(uint32_u *)(v4 + 16);
    *(uint32_u *)(v5 + 24) = *(uint32_u *)(v4 + 24);
    a1->f0x24_32 = v2;
    return v2;
}
