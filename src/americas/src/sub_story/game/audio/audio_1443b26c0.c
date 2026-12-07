#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b26c0.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1443b26c0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    struct s_1443b26c0_32 *v4, *v5;

    v1 = *(uint32_u *)&g_14aa31a18;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14aa31a10 + (v2 << 3));
            if (v4 == NULL) goto continue_b8;
            do {
                v5 = (struct s_1443b26c0_32 *)v4->f0xa0_64;
                if (v4->f0x12_16 == 0) goto continue_b6;
                v6 = v4->f0x8_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            continue_b6:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 168);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_14aa31a18;
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = *(uint64_u *)&g_14aa31a10;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_14aa31a10 = 0;
    *(uint32_u *)&g_14aa31a20 = 0;
    *(uint32_u *)&g_14aa31a18 = 0;
    return;
}
