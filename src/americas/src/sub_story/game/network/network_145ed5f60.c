#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ed5f60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/audio/audio_1412cec70.h"
#include "americas/src/sub_story/game/audio/audio_141564910.h"

void sub_145ed5f60(struct s_145ed5f60_0 *a1, struct s_145ed5f60_1 *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;
    uint16_t v3;
    void *v4;

    sub_141564910(&g_1480101a0, a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = (uint64_t)(v1 >> 4) * 400 + a1->f0x0_64 + (uint64_t)(v1 & 0xf) * 24;
        *(uint64_u *)(v2 + 16) = a2->f0x0_64;
        v3 = *(uint16_u *)a4;
        *(uint64_u *)(v2 + 24) = *(uint64_u *)a3;
        *(uint16_u *)(v2 + 34) = v3;
        v4 = (void *)(v2 + 32);
        *(uint8_t *)v4 = *(uint8_t *)v4 & 0xc0;
    }
    return;
}
