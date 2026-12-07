#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141adbd10.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"

void sub_141adbd10(struct s_1433a9b50_0 *a1, struct s_141adbd10_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = 0;
    do {
        v2 = *(uint32_u *)(g_1463fa6c0 + v1);
        if (v2 - 3 > 19) goto continue_b4;
        if ((((uint64_t)1 << ((uint8_t)v2 & 0x3f)) & *(uint64_u *)((void *)a2 + ((uint64_t)(v2 >> 6) << 3) + 96)) != 0) {
            sub_1433a9b50(a1, v2, a2, a2->f0x68_32);
        }
    continue_b4:
        v1 = v1 + 4;
    } while (v1 != 96);
    return;
}
