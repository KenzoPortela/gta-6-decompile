#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/physics/physics_144d9deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"

void sub_144d9dcc0(void *a1, uint16_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    sub_144d9dcd0(a1 + 0x12780, a2, a3, a4, a5, a6); return;
}

void sub_144d9dcd0(void *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    sub_144d9dce0(a1, a2, a3, a4, a5, a6); return;
}

void sub_144d9dce0(void *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2, v8, v9, v10;
    uint32_t v3, v6, v7;
    void *v4, *v11, *v12;
    bool v5;
    uint8_t local_b0[64];
    uint8_t local_70[52];

    v1 = a6;
    v2 = a5;
    v3 = (uint32_t)a2 >> 2;
    v4 = a1 + (v3 << 5);
    *(ptr_u *)((uint64_t)a1 + ((uint64_t)v3 << 3) + 0xfffffffffffed8c0) = v4 + 0x1fa20;
    *(uint32_u *)local_70 = 1;
    *(uint64_u *)&local_70[8] = 0;
    *(uint64_u *)&local_70[16] = a4;
    *(uint64_u *)&local_70[24] = 0x1000100000001;
    *(uint64_u *)&local_70[32] = 0x100000000;
    *(uint64_u *)&local_70[40] = 0x100000000;
    *(uint32_u *)&local_70[48] = 0;
    v5 = v2 == 0;
    if (__builtin_expect(!!(v5), 0)) {
        v6 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144d9f3c0)(v1, 1);
        *(uint32_u *)local_b0 = v1;
        *(uint64_u *)&local_b0[4] = 0x168800000001;
        *(uint64_u *)&local_b0[16] = 0;
        if (v6 < 8) {
            v7 = 1;
            goto L_b3;
        }
        v8 = v6 >> 3;
    } else {
        *(uint32_u *)local_b0 = v1;
        *(uint64_u *)&local_b0[4] = 0x168800000001;
        *(uint64_u *)&local_b0[16] = 0;
        v8 = v2;
    }
    v7 = a4 / v8;
L_b3:
    *(uint32_u *)&local_b0[24] = v7;
    *(uint32_u *)&local_b0[28] = v2;
    *(uint32_u *)&local_b0[32] = (v1 == 39) & v5;
    v9 = *(uint64_u *)&g_149e1dac0;
    if (v9 <= a3) {
        if (*(uint64_u *)&g_149e1dac8 + v9 > a3) {
            a3 = a3 - v9 + *(uint64_u *)&g_149e1dad0;
        }
    }
    *(uint64_u *)&local_b0[40] = a3;
    v10 = sub_144d9deb0(v1);
    v11 = *(ptr_u *)&g_148759d00;
    *(uint32_u *)&local_b0[48] = v10;
    *(uint64_u *)&local_b0[52] = 0;
    *(uint32_u *)&local_b0[60] = 0;
    VCALL(v11, 70)(v11, local_70, local_b0, *(uint64_u *)(v4 + 0x1fa38));
    v12 = (void *)((uint64_t)a1 + 0xfffffffffffed8a0);
    *(uint64_u *)v12 = *(uint64_u *)v12 | ((uint64_t)1 << ((uint8_t)a2 & 3));
    return;
}
