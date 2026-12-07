#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456b5060.h"

void sub_14036b070(void)
{
    v256_t v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint8_t local_68[67];
    uint8_t local_25[37];

    v1 = *(v256_u *)&g_146516490;
    *(uint16_u *)&local_68[64] = 0x67d8;
    *(v256_u *)&local_68[32] = v1;
    *(uint8_t *)&local_68[66] = 1;
    v2 = 0;
    v3 = 186;
    do {
        v4 = (uint64_t)local_68 + v2;
        *(uint8_t *)(v4 + 67) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 34);
    sub_1456b50a0(local_25);
    if (*(uint8_t *)&local_68[66] == 1) {
        v5 = 0xffffffffffffffde;
        do {
            *(uint8_t *)(local_68 + v5 + 101) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    return;
}
