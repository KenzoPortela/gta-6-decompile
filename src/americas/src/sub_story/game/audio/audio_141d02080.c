#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d02080.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"
#include "americas/src/sub_story/game/peds/peds_145a782a0.h"

uint64_t sub_141d02080(void)
{
    v256_t v1;
    uint64_t v2, v4, v5, v6;
    uint8_t v3;
    uint8_t local_1c8[40];
    uint8_t local_1a0[54];
    uint8_t local_16a[58];
    uint8_t local_130[24];
    uint8_t local_118[264];

    sub_145a782f0();
    v1 = *(v256_u *)&g_146206b6e;
    *(v256_u *)&local_1a0[21] = *(v256_u *)&g_146206b7b;
    *(v256_u *)&local_1a0[8] = v1;
    *(uint8_t *)&local_1a0[53] = 1;
    v2 = 0;
    v3 = 152;
    do {
        v4 = (uint64_t)local_1c8 + v2;
        *(uint8_t *)(v4 + 94) = *(uint8_t *)(v4 + 48) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 45);
    sub_144fcb2d0(local_118, 256, "%s.%s", local_16a, "zmt");
    sub_145a782a0(local_130);
    sub_141621ae0(local_130, local_1a0, local_118, &g_1476d4d98);
    if (*(uint8_t *)&g_1476d4e10 != 0) {
        *(uint64_u *)&g_1476d4d90 = *(uint64_u *)&g_1476d4d98;
    }
    v5 = sub_141d02160();
    if (*(uint8_t *)&local_1a0[53] == 1) {
        v6 = 0xffffffffffffffd3;
        for (;;) {
            *(uint8_t *)(local_1c8 + v6 + 139) = 0;
            v5 = v6 + 1;
            if (v6 != -1) {
                v6 = v5;
            } else {
                break;
            }
        }
    }
    return v5;
}

uint64_t sub_141d02160(void)
{
    v256_t v1;
    uint64_t v2, v4, v5, v6;
    uint8_t v3;
    uint8_t local_1d8[40];
    uint8_t local_1b0[63];
    uint8_t local_171[65];
    uint8_t local_130[24];
    uint8_t local_118[264];

    v1 = *(v256_u *)&g_146206b38;
    *(v256_u *)&local_1b0[30] = *(v256_u *)&g_146206b4e;
    *(v256_u *)&local_1b0[8] = v1;
    *(uint8_t *)&local_1b0[62] = 1;
    v2 = 0;
    v3 = 16;
    do {
        v4 = (uint64_t)local_1d8 + v2;
        *(uint8_t *)(v4 + 103) = *(uint8_t *)(v4 + 48) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 54);
    sub_144fcb2d0(local_118, 256, "%s.%s", local_171, "zmt");
    sub_145a783d0(local_130);
    v5 = sub_141621ae0(local_130, local_1b0, local_118, &g_1476d4988);
    if (*(uint8_t *)&g_1476d4a00 != 0) {
        v5 = *(uint64_u *)&g_1476d4988;
        *(uint64_u *)&g_1476d4980 = v5;
    }
    if (*(uint8_t *)&local_1b0[62] == 1) {
        v6 = 0xffffffffffffffca;
        for (;;) {
            *(uint8_t *)(local_1d8 + v6 + 157) = 0;
            v5 = v6 + 1;
            if (v6 != -1) {
                v6 = v5;
            } else {
                break;
            }
        }
    }
    return v5;
}
