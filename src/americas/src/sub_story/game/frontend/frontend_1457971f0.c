#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1457971f0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168bd30.h"
#include "americas/src/sub_story/game/frontend/frontend_14168c4c0.h"

void sub_1457971f0(struct s_1457971f0_0 *a1)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint32_t local_4c;
    uint8_t local_48[16];

    if (a1->f0x48_16 != 0) {
        v1 = (void *)a1 + 296;
        v2 = 0;
        v3 = 0;
        do {
            local_4c = *(uint32_u *)(a1->f0x40_64 + v2);
            sub_14168c4c0(v1, local_48, &local_4c);
            v4 = *(uint32_u *)&local_48[12];
            sub_14168bd30((v4 & 0xf) * 48 + ((uint64_t)(v4 >> 4) * 784 + *(uint64_u *)local_48) + 24, a1->f0x40_64 + v2);
            v3 = v3 + 1;
            v2 = v2 + 64;
        } while (v3 < a1->f0x48_16);
    }
    return;
}
