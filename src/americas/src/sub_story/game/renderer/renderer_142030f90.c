#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142030f90.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/physics/physics_14133c410.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd1f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142030f90(uint32_t a1)
{
    void *v1, *v4, *v7, *v8, *v12, *v14, *v16;
    uint64_t v2, v3, v5, v6, v13, v17, v18;
    v256_t v9, v10, v11;
    uint16_t v15;

    v1 = *(ptr_u *)&g_1492aef88;
    v2 = sub_144d9c140(16, 0x4800);
    v3 = a1;
    if (__builtin_expect(!!(a1 != 0), 0)) {
        v4 = v1 + 16;
        v5 = (v3 << 4) + (v3 << 7);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                *(ptr_u *)v7 = (void *)&g_14637adc8;
                v8 = v4 + v6;
                v9 = *(v256_u *)v8;
                v10 = *(v256_u *)(v8 + 32);
                v11 = *(v256_u *)(v8 + 84);
                *(v256_u *)(v7 + 80) = *(v256_u *)(v8 + 64);
                *(v256_u *)(v7 + 16) = v9;
                *(v256_u *)(v7 + 48) = v10;
                *(v256_u *)(v7 + 100) = v11;
            }
            v6 = v6 + 144;
        } while (v5 != v6);
        if (a1 == 128) goto L_b5;
    }
    v12 = (void *)(v2 + 128);
    v13 = (v3 << 4) + (v3 << 7);
    do {
        if (v2 != 0) {
            v14 = v12 + v13;
            *(ptr_u *)(v14 - 128) = (void *)&g_14637adc8;
            *(uint16_u *)(v14 - 56) = 257;
            *(uint128_t *)(v14 - 112) = 0;
            *(uint64_u *)(v14 - 96) = 0x3f8000003f800000;
            *(uint64_u *)(v14 - 88) = 0x3f8000003f800000;
            *(uint128_t *)(v14 - 80) = 0;
            *(uint64_u *)(v14 - 64) = 0x4120000041200000;
            *(uint32_u *)(v14 - 52) = 0x3f800000;
            *(uint128_t *)(v14 - 48) = 0;
            *(uint64_u *)(v14 - 32) = 0x3f80000000000000;
            *(uint16_u *)(v14 - 24) = 0;
            *(uint32_u *)(v14 - 20) = 0x1ffff;
            *(uint64_u *)(v14 - 16) = 0x3c23d70a00000000;
            *(uint64_u *)(v14 - 8) = 0x3f8000003f800000;
            *(uint32_u *)v14 = 0x3f800000;
        }
        v13 = v13 + 144;
    } while (v13 != 0x4800);
L_b5:
    v15 = *(uint16_u *)&g_1492aef92;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = v1;
        v17 = (uint64_t)((uint32_t)v15 << 4) * 9;
        for (;;) {
            VCALL(v16, 0)(v16, 0);
            v16 = v16 + 144;
            v18 = v17 - 144;
            if (v17 == 144) break;
            v17 = v18;
        }
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_1492aef92 = 128;
    *(uint64_u *)&g_1492aef88 = v2;
    return;
}
