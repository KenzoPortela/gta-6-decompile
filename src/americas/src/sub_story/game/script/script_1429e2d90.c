#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e2d90.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4eb0.h"

void sub_1429e2d90(struct s_1429e2d90_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1;
    struct s_1429e2d90_32 *v2;
    uint64_t v3;
    uint8_t local_28[32];

    v1 = a1->f0x2c_32;
    *(uint128_t *)local_28 = *(uint128_t *)((void *)a1 + 48);
    *(uint128_t *)&local_28[16] = *(uint128_t *)((void *)a1 + 64);
    v2 = (struct s_1429e2d90_32 *)a1->f0x8_64;
    if (v2 != NULL) {
        v3 = v2->f0x20_64;
        if (v3 != 0) {
            sub_141aa4eb0(a2, v1, local_28, v3, (a1->f0x99_8 & 7) == 5, a3, 0);
        }
    }
    return;
}
