#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443c7a80.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_1443c7a80(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint16_u *)&g_149ce0ffa;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149ce0ff0;
    v3 = (uint32_t)v1 << 1;
    v4 = 0;
    do {
        sub_144ddb0c0(*(uint16_u *)(v2 + v4));
        v4 = v4 + 2;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}

void sub_1443c7ad0(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint16_u *)&g_149ce100a;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149ce1000;
    v3 = (uint32_t)v1 << 1;
    v4 = 0;
    do {
        sub_144ddb0c0(*(uint16_u *)(v2 + v4));
        v4 = v4 + 2;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}

void sub_1443c7b20(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint16_u *)&g_149ce101a;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149ce1010;
    v3 = (uint32_t)v1 << 1;
    v4 = 0;
    do {
        sub_144ddb0c0(*(uint16_u *)(v2 + v4));
        v4 = v4 + 2;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
