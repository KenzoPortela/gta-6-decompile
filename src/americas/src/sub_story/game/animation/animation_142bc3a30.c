#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc3a30.h"
#include "americas/src/sub_story/game/network/network_145b2ca40.h"
#include "americas/src/sub_story/game/network/network_145b2cac0.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

void sub_142bc3a30(void)
{
    v256_t v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint8_t local_98[92];
    uint8_t local_3c[60];

    sub_142bc3ab0();
    sub_145ec4070();
    v1 = *(v256_u *)&g_14633cc98;
    *(v256_u *)&local_98[59] = *(v256_u *)&g_14633ccb3;
    *(v256_u *)&local_98[32] = v1;
    *(uint8_t *)&local_98[91] = 1;
    v2 = 0;
    v3 = 12;
    do {
        v4 = (uint64_t)local_98 + v2;
        *(uint8_t *)(v4 + 92) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 59);
    sub_145b2ca40(local_3c);
    if (*(uint8_t *)&local_98[91] == 1) {
        v5 = 0xffffffffffffffc5;
        do {
            *(uint8_t *)(local_98 + v5 + 151) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    return;
}

void sub_142bc3ab0(void)
{
    v256_t v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint8_t local_88[82];
    uint8_t local_36[54];

    v1 = *(v256_u *)&g_14633ccd3;
    *(v256_u *)&local_88[49] = *(v256_u *)&g_14633cce4;
    *(v256_u *)&local_88[32] = v1;
    *(uint8_t *)&local_88[81] = 1;
    v2 = 0;
    v3 = 213;
    do {
        v4 = (uint64_t)local_88 + v2;
        *(uint8_t *)(v4 + 82) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 49);
    sub_145b2cac0(local_36);
    if (*(uint8_t *)&local_88[81] == 1) {
        v5 = 0xffffffffffffffcf;
        do {
            *(uint8_t *)(local_88 + v5 + 131) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    return;
}
