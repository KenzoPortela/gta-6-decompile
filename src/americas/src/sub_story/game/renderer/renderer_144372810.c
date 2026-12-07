#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144372810.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_1407614a0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144fc23a0.h"

uint64_t sub_144372810(struct s_144372810_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v6, v9;
    struct s_1443728a0_2 *v2;
    struct s_1443728a0_0 *v3;
    uint8_t v4, v5;
    void *v7, *v8;
    uint128_t local_28;

    if (a1->f0x20_32 != a2) {
        return 0;
    }
    v1 = sub_144fc2800(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x50_8);
    if ((uint8_t)v1 != a3) {
        return 0;
    }
    v2 = (struct s_1443728a0_2 *)a5;
    v3 = (struct s_1443728a0_0 *)a1->f0x48_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = a4 == 0;
        v5 = v4 & (v2 == NULL);
        v6 = (v1 & 0xffffffffffffff00) | v4;
    } else {
        v6 = sub_1443728a0(v3, a4, v2);
        v5 = v6;
    }
    if (v5 != 0) {
        v7 = (void *)a1->f0x40_64;
        v8 = (void *)a6;
        if (__builtin_expect(!!(((v8 != NULL) & (v7 != NULL)) == 0), 0)) {
            return (v6 & 0xffffffffffffff00) | (uint8_t)(((uint64_t)v8 | (uint64_t)v7) == 0);
        }
        local_28 = u128(0x3400000034000000, 0x3400000034000000);
        v9 = sub_1407614a0(v7, v8, &local_28);
        return v9;
    }
    return 0;
}

int32_t sub_1443728a0(struct s_1443728a0_0 *a1, uint32_t a2, struct s_1443728a0_2 *a3)
{
    uint32_t v1;

    if (a1->f0x28_32 != a2) {
        return 0;
    }
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        return sub_144df8950(a1->f0x4_32);
    }
    v1 = a3->f0x4_32;
    return sub_1443728d0(v1, a3->f0x8_64, a1->f0x4_32, a1->f0x8_64);
}

int8_t sub_1443728d0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint32_t v4, v5;

    if (a1 != a3) {
        v1 = 0;
    } else {
        if (a1 != 0) {
            v2 = ((uint64_t)a1 << 2) - 4;
            v3 = 0;
            for (;;) {
                v4 = *(uint32_u *)(a2 + v3);
                v5 = *(uint32_u *)(a4 + v3);
                v1 = v4 == v5;
                if (v4 != v5) {
                    return v1;
                }
                if (v2 == v3) {
                    return v1;
                }
                v3 = v3 + 4;
            }
        }
        v1 = 1;
    }
    return v1;
}
