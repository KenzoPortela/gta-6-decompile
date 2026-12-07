#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

struct s_1400554e0_0 *sub_1400554e0(struct s_1400554e0_0 *a1, int32_t a2)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t v4;
    uint8_t v5;

    if (*(uint8_t *)&g_1468b6cac == 1) {
        v1 = a2;
        v2 = (void *)g_14764e4f0 + (v1 << 5);
        sub_140004b40(v2);
        v3 = (v1 << 2) + (uint64_t)g_14764e630;
        v4 = atomic_add32(v3, 1);
        sub_144d9dab0(v2);
        a1->f0x0_32 = a2;
        v5 = 1;
    } else {
        v5 = 0;
    }
    a1->f0x4_8 = v5;
    return a1;
}
