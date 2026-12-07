#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141697c80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

void *sub_141697c80(struct s_141697c80_0 *a1)
{
    return (void *)a1 + (uint32_t)sub_141697ca0(a1->f0x5_8);
}

int32_t sub_141697ca0(uint8_t a1)
{
    uint32_t v1;

    if (a1 > 7) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1465b5d34 + ((uint64_t)a1 << 2));
    }
    return v1;
}
