#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142031160.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/physics/physics_14133c410.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd1f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142031160(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v7, v8, v14, v16;
    void *v2, *v6, *v9, *v10;
    v256_t v11, v12, v13;
    struct s_142031160_32 *v15;

    v1 = a1;
    v2 = *(ptr_u *)&g_1492aefa0;
    v3 = (v1 << 5) + (v1 << 7);
    v4 = sub_144d9c140(16, v3);
    v5 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v6 = v2 + 32;
        v7 = (v5 << 5) + (v5 << 7);
        v8 = 0;
        for (;;) {
            v9 = (void *)(v4 + v8);
            if (v9 != NULL) {
                v10 = v6 + v8;
                *(uint32_u *)v9 = *(uint32_u *)(v10 - 32);
                *(ptr_u *)(v9 + 16) = (void *)&g_14637adc8;
                v11 = *(v256_u *)v10;
                v12 = *(v256_u *)(v10 + 32);
                v13 = *(v256_u *)(v10 + 84);
                *(v256_u *)(v9 + 96) = *(v256_u *)(v10 + 64);
                *(v256_u *)(v9 + 32) = v11;
                *(v256_u *)(v9 + 64) = v12;
                *(v256_u *)(v9 + 116) = v13;
            }
            v8 = v8 + 160;
            if (v7 == v8) break;
        }
    }
    if (a2 != a1) {
        v14 = (v5 << 5) + (v5 << 7);
        v15 = (struct s_142031160_32 *)(v4 + v14);
        v16 = v3 - v14;
        do {
            if (v15 != NULL) {
                v15->f0x10_64 = (uint64_t)&g_14637adc8;
                v15->f0x58_16 = 257;
                *(uint128_t *)((void *)v15 + 32) = 0;
                *(uint64_u *)((void *)v15 + 48) = 0x3f8000003f800000;
                *(uint64_u *)((void *)v15 + 56) = 0x3f8000003f800000;
                *(uint128_t *)((void *)v15 + 64) = 0;
                v15->f0x50_64 = 0x4120000041200000;
                v15->f0x5c_32 = 0x3f800000;
                *(uint128_t *)((void *)v15 + 96) = 0;
                v15->f0x70_64 = 0x3f80000000000000;
                v15->f0x78_16 = 0;
                v15->f0x7c_32 = 0x1ffff;
                *(uint64_u *)((void *)v15 + 128) = 0x3c23d70a00000000;
                *(uint64_u *)((void *)v15 + 136) = 0x3f8000003f800000;
                v15->f0x90_32 = 0x3f800000;
            }
            v15 = (void *)v15 + 160;
            v16 = v16 - 160;
        } while (v16 != 0);
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    *(uint16_u *)&g_1492aefaa = a1;
    *(uint64_u *)&g_1492aefa0 = v4;
    return;
}
