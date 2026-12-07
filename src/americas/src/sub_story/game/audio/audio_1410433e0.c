#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410433e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/animation/animation_141043640.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void *sub_1410433e0(struct s_141043520_1 *a1, struct s_141043640_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v4;
    uint32_t v2, v3, v11;
    struct s_1410433e0_32 *v5;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;
    void *v13, *v14;

    v1 = a8;
    v2 = a5;
    v3 = a6;
    v4 = a7;
    sub_140004b40(&g_147c2e738);
    if ((uint8_t)sub_141043500() != 0) {
        v5 = *(ptr_u *)&g_14a02e2d0;
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 == v9) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                v14 = v13 + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v14);
                }
                sub_141043520(v14, a1, a2, a3, a4, v2, v3, v4, v1);
                sub_144d9dab0(&g_147c2e738);
                return v14;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
    v14 = NULL;
    sub_144d9dab0(&g_147c2e738);
    return v14;
}

int8_t sub_141043500(void)
{
    struct s_141043500_32 *v1;

    v1 = *(ptr_u *)&g_14a02e2d0;
    return v1->f0xc_32 != v1->f0x10_32;
}

struct s_141043520_0 *sub_141043520(struct s_141043520_0 *a1, struct s_141043520_1 *a2, struct s_141043640_1 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9)
{
    uint8_t v1, v2;
    uint32_t v3, v4, v5;
    void *v6, *v7, *v9;
    struct s_141043520_1 *v8, *v10;

    v1 = a8;
    v2 = a9;
    v3 = a5;
    v4 = a6;
    v5 = a7;
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, (void *)a1 + 16);
    }
    a1->f0x18_16 = 0xffff;
    sub_141043640((void *)a1 + 32, a3);
    a1->f0x98_32 = a4;
    a1->f0x9c_32 = v3;
    a1->f0xa0_32 = v4;
    a1->f0xa4_32 = v5;
    a1->f0xa8_8 = 0;
    a1->f0xa9_8 = v1;
    a1->f0xac_64 = 0xbf800000bf800000;
    v6 = (void *)a1 + 192;
    *(v256_u *)v6 = v256(0, 0, 0, 0);
    v7 = (void *)a1 + 224;
    *(v256_u *)v7 = v256(0, 0, 0, 0);
    a1->f0x100_8 = v2;
    v8 = (struct s_141043520_1 *)a1->f0x10_64;
    if (v8 != NULL) {
        v9 = (void *)a1 + 208;
        VCALL(v8, 17)(v8, v6);
        v10 = (struct s_141043520_1 *)a1->f0x10_64;
        VCALL(v10, 12)(v10, v9, v7);
    }
    return a1;
}
