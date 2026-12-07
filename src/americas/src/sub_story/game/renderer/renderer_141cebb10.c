#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141cebb10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fdfb0.h"
#include "americas/src/sub_story/game/network/network_145ab6d70.h"

void sub_141cebb10(void)
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[58];
    uint8_t local_1e[30];

    sub_145ab6d70();
    *(uint64_u *)&local_58[41] = 0x192b1719e3ed1523;
    *(uint64_u *)&local_58[49] = 0xc0322a22322026e8;
    *(uint64_u *)&local_58[32] = 0x1c201c121f0b1518;
    *(uint64_u *)&local_58[40] = 0x2b1719e3ed152313;
    *(uint8_t *)&local_58[57] = 1;
    v1 = 0;
    v2 = 88;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 58) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 25);
    sub_1458fdfb0(local_1e);
    if (*(uint8_t *)&local_58[57] == 1) {
        v4 = 0xffffffffffffffe7;
        do {
            *(uint8_t *)(local_58 + v4 + 83) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    return;
}
