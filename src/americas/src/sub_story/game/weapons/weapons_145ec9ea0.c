#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9ea0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/weapons/weapons_142cb96f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ec9ea0(struct s_145ec9ea0_0 *a1)
{
    uint16_t v1;
    struct s_142cb98c0_0 *v2, *v3;
    uint64_t v4, v5;

    v1 = a1->f0xa_16;
    v2 = (struct s_142cb98c0_0 *)a1->f0x0_64;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint32_t)v1 << 7;
        for (;;) {
            sub_142cb98c0(v3);
            v3 = (void *)v3 + 128;
            v5 = v4 - 128;
            if (v4 == 128) break;
            v4 = v5;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
