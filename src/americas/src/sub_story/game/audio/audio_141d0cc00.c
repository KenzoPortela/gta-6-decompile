#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0cc00.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/audio/audio_145a899c0.h"

void sub_141d0cc00(void)
{
    v256_t v1, v2, v4, v5, v6;
    struct s_144079490_0 *v3;
    uint64_t v7, v9, v11, v13, v15, v17, v18, v19, v20;
    uint8_t v8, v12, v16;
    struct s_144079490_0 *v10;
    struct s_144079490_0 *v14;
    uint8_t local_178[84];
    uint8_t local_124[115];
    uint8_t local_b1[112];
    uint8_t local_41[65];

    v1 = *(v256_u *)&g_146528418;
    v2 = *(v256_u *)&g_146528461;
    v3 = *(ptr_u *)&g_14abcd240;
    *(v256_u *)&local_b1[79] = *(v256_u *)&g_14652842e;
    *(v256_u *)&local_b1[57] = v1;
    v4 = *(v256_u *)&g_14652844e;
    *(v256_u *)&local_178[51] = v2;
    v5 = *(v256_u *)&g_146528497;
    *(uint8_t *)&local_b1[111] = 1;
    *(v256_u *)&local_178[32] = v4;
    v6 = *(v256_u *)&g_146528481;
    *(v256_u *)&local_124[82] = v5;
    *(uint8_t *)&local_178[83] = 0;
    *(v256_u *)&local_124[60] = v6;
    *(uint8_t *)&local_124[114] = 0;
    v7 = 0;
    v8 = 93;
    do {
        v9 = (uint64_t)local_178 + v7;
        *(uint8_t *)(v9 + 311) = *(uint8_t *)(v9 + 256) + v8;
        v7 = v7 + 1;
        v8 = v8 - 1;
    } while (v7 != 54);
    sub_145a899c0(v3, local_41, &g_149250430);
    v10 = *(ptr_u *)&g_14abcd240;
    *(uint8_t *)&local_178[83] = 1;
    v11 = 0;
    v12 = 101;
    do {
        v13 = (uint64_t)local_178 + v11;
        *(uint8_t *)(v13 + 84) = *(uint8_t *)(v13 + 32) + v12;
        v11 = v11 + 1;
        v12 = v12 - 1;
    } while (v11 != 51);
    sub_145a899c0(v10, local_124, &g_149250784);
    v14 = *(ptr_u *)&g_14abcd240;
    *(uint8_t *)&local_124[114] = 1;
    v15 = 0;
    v16 = 41;
    do {
        v17 = (uint64_t)local_178 + v15;
        *(uint8_t *)(v17 + 199) = *(uint8_t *)(v17 + 144) + v16;
        v15 = v15 + 1;
        v16 = v16 - 1;
    } while (v15 != 54);
    sub_145a899c0(v14, local_b1, &g_149250ad8);
    if (*(uint8_t *)&local_124[114] == 1) {
        v18 = 0xffffffffffffffca;
        do {
            *(uint8_t *)(local_178 + v18 + 253) = 0;
            v18 = v18 + 1;
        } while (v18 != 0);
    }
    if (*(uint8_t *)&local_178[83] == 1) {
        v19 = 0xffffffffffffffcd;
        do {
            *(uint8_t *)(local_178 + v19 + 135) = 0;
            v19 = v19 + 1;
        } while (v19 != 0);
    }
    if (*(uint8_t *)&local_b1[111] == 1) {
        v20 = 0xffffffffffffffca;
        do {
            *(uint8_t *)(local_178 + v20 + 365) = 0;
            v20 = v20 + 1;
        } while (v20 != 0);
    }
    return;
}
