#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455c93b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"

void sub_1455c93b0(struct s_1455c93b0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint16_t v1;
    void *v2, *v3;

    v1 = a1->f0x20_16;
    v2 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v1 + 1;
    v3 = v2 + ((uint32_t)v1 << 4);
    *(uint32_u *)(v3 + 8) = a2;
    *(uint64_u *)v3 = a3;
    return;
}
