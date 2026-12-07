#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d588b0.h"
#include "americas/src/sub_story/game/text/text_141ac9e80.h"
#include "americas/src/sub_story/game/weapons/weapons_145b20cb0.h"

void sub_141d588b0(void)
{
    uint64_t v1, v3, v4, v6;
    uint8_t v2, v5;
    uint8_t local_68[64];
    uint8_t local_28[40];

    sub_141ac9e80();
    *(uint64_u *)&local_68[47] = 0x63645d7061675963;
    *(uint64_u *)&local_68[55] = 0x67878686769735e;
    *(uint64_u *)&local_68[32] = 0x5c605c525f4b5558;
    *(uint64_u *)&local_68[40] = 0x632556685456202a;
    *(uint8_t *)&local_68[63] = 1;
    v1 = 0xffffffffffffffe1;
    v2 = 24;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 95) = *(uint8_t *)(v3 + 63) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 0);
    v4 = sub_145b20cb0(local_28);
    v5 = *(uint8_t *)&local_68[63];
    *(uint8_t *)&g_147453ac8 = v4;
    if (v5 == 1) {
        v6 = 0xffffffffffffffe1;
        do {
            *(uint8_t *)(local_68 + v6 + 95) = 0;
            v6 = v6 + 1;
        } while (v6 != 0);
    }
    return;
}
