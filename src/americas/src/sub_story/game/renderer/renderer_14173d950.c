#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14173d950.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1407696f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552e6d0.h"

void sub_14173d950(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    if ((uint8_t)sub_14173d9d0(a1) != 0) {
        return;
    }
    sub_140004b40(&g_149df7948);
    v1 = *(uint32_u *)&g_149df796c;
    if (v1 == *(uint32_u *)&g_149df7968) {
        sub_14552e6d0(&g_149df7968, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_149df796c;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_149df7970;
    *(uint32_u *)&g_149df796c = v2 + 1;
    *(uint32_u *)(v3 + ((uint64_t)(uint32_t)v2 << 2)) = a1;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149df7948, __noarg); return;
}

int32_t sub_14173d9d0(uint32_t a1)
{
    uint32_t v1, v3, v7, v8, v9;
    void *v2;
    uint64_t v4, v6;
    uint8_t v5;

    sub_140004b40(&g_149df7948);
    v1 = *(uint32_u *)&g_149df796c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149df7970;
        v3 = a1 & 0x3fffff;
        v4 = ((uint64_t)v1 << 2) - 4;
        v5 = v3 != 0x3fffff;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v2 + v6) & 0x3fffff;
            v8 = v7 != 0x3fffff ? (uint32_t)((v3 == v7) & v5) : (uint32_t)(v3 == 0x3fffff);
            if ((uint8_t)v8 != 0) {
                v9 = v8;
                sub_144d9dab0(&g_149df7948);
                return v9;
            }
            if (v4 == v6) {
                v9 = v8;
                sub_144d9dab0(&g_149df7948);
                return v9;
            }
            v6 = v6 + 4;
        }
    }
    v9 = 0;
    sub_144d9dab0(&g_149df7948);
    return v9;
}
