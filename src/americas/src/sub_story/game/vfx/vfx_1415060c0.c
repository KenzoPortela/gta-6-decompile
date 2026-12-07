#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1415060c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/weapons/weapons_1415063e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c54610.h"
#include "americas/src/sub_story/game/vfx/vfx_141c547d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/task/ai_145765f20.h"
#include "americas/src/sub_story/game/network/network_145937d20.h"
#include "americas/src/sub_story/game/renderer/LocalExposure.h"

void sub_1415060c0(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    struct s_1415060c0_32 *v6;
    uint8_t local_68[54];
    uint8_t local_32[34];

    if (*(uint64_u *)&g_147b977a8 != 0) {
        *(uint64_u *)&g_147b977a8 = 0;
    }
    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_68[32] = 0xe7ebe7ddead6e0e3;
    *(uint64_u *)&local_68[40] = 0xf4e6e4e0e6f0abb5;
    *(uint64_u *)&local_68[45] = 0x87b8fbb3f6f4e6e4;
    *(uint8_t *)&local_68[53] = 1;
    v2 = 0;
    v3 = 141;
    do {
        v4 = (uint64_t)local_68 + v2;
        *(uint8_t *)(v4 + 54) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_32);
    if (*(uint8_t *)&local_68[53] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_68 + v5 + 75) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    *(uint64_u *)&g_147b977a8 = sub_141adcc20("postfx", 0);
    sub_145765f20(&g_147b974c0);
    v6 = *(ptr_u *)&g_147b977a8;
    *(uint8_t *)&g_14693ff88 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v6->f0xcf8_16, 0x6e413d11);
    ((int8_t (*)(FD_ANYARGS))sub_145a58a70)(&g_147b974c0, v6, 17);
    sub_141c547d0(&g_147b974c0, 0x6e413d11, 1);
    sub_1415063e0(&g_147b974c0, 0x8af09953, 0);
    sub_145937d20(&g_147b974c0, 0x4ee7c63f, 1);
    sub_145937d20(&g_147b974c0, 0x67716450, 1);
    sub_145937d20(&g_147b974c0, 0x319c667f, 1);
    sub_1415063e0(&g_147b974c0, 0x264ae937, 1);
    sub_1415063e0(&g_147b974c0, 0xf1c91ae3, 1);
    sub_141c54610(&g_147b974c0, 0xe9ad7a01, 1);
    sub_1415063e0(&g_147b974c0, 0x4453e49c, 1);
    sub_1415063e0(&g_147b974c0, 0xbf940e94, 1);
    sub_1415063e0(&g_147b974c0, 0xe2184fed, 1);
    sub_1415063e0(&g_147b974c0, 0xa7b35b24, 1);
    sub_1415063e0(&g_147b974c0, 0x16880484, 1);
    sub_1415063e0(&g_147b974c0, 0xd5b8a0fd, 1);
    sub_1415063e0(&g_147b974c0, 0x3800876f, 0);
    sub_1415063e0(&g_147b974c0, 0x7d7406a6, 1);
    sub_1415063e0(&g_147b974c0, 0x87e044c1, 1);
    sub_1415063e0(&g_147b974c0, 0xe84c85a0, 1);
    sub_1415063e0(&g_147b974c0, 0x18f666f3, 1);
    sub_1415063e0(&g_147b974c0, 0x8457cde9, 1);
    sub_1415063e0(&g_147b974c0, 0xc90a574d, 1);
    sub_1415063e0(&g_147b974c0, 0x77b734a8, 1);
    sub_141c54610(&g_147b974c0, 0x512c4be0, 1);
    sub_1415063e0(&g_147b974c0, 0x8c7dcc95, 1);
    sub_1415063e0(&g_147b974c0, 0x76d7e92b, 1);
    sub_1415063e0(&g_147b974c0, 0x723a07e6, 1);
    sub_1415063e0(&g_147b974c0, 0x336e3612, 1);
    sub_1415063e0(&g_147b974c0, 0xe34dd70e, 1);
    sub_1415063e0(&g_147b974c0, 0xadfa3735, 0);
    sub_1415063e0(&g_147b974c0, 0xeaaca5df, 0);
    sub_1415063e0(&g_147b974c0, 0xe8676fc2, 0);
    sub_1415063e0(&g_147b974c0, 0xc2e06eb, 0);
    sub_1415063e0(&g_147b974c0, 0xd06be418, 0);
    sub_141c54610(&g_147b974c0, 0xc22275c3, 0);
    sub_145a58a50(&g_147b974c0);
    sub_140704900(((struct s_140643d60_0 * (*)(FD_ANYARGS))sub_140643cd0)(192));
    return;
}
