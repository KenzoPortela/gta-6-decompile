#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14194e550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1404d7ea0.h"
#include "americas/src/sub_story/game/camera/camera_140f09090.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/stats/stats_1457e1fa0.h"

int8_t sub_14194e550(struct s_14194e550_0 *a1)
{
    uint8_t v1, v5, v11, v13, v20;
    uint64_t v2, v8, v9, v17, v19;
    uint16_t v3, v12;
    uint32_t v4, v6, v14, v15, v18, v22;
    void *v7, *v10, *v16;
    struct s_14194e550_32 *v21;
    uint8_t local_48[16];

    v1 = a1->f0x20_8;
    v2 = sub_1404d7ea0();
    v3 = a1->f0x18_16;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = (uint32_t)v2 + a1->f0x28_32;
        v7 = (void *)a1->f0x10_64;
        v8 = (uint32_t)v3 << 2;
        v9 = 0;
        v5 = 0;
        for (;;) {
            v10 = v7 + v9;
            if (v6 < *(uint16_u *)v10) {
                v11 = 0;
            } else {
                v12 = *(uint16_u *)(v10 + 2);
                v11 = v6 <= v12;
            }
            v13 = v5 | v11;
            v5 = v13;
            v9 = v9 + 4;
            if (v8 == v9) break;
        }
        v4 = ((uint32_t)v13 & 1) << 1;
    }
    v14 = a1->f0x2c_32 & 3;
    if (v4 == v14) {
        v15 = v4;
        return v4 != v15;
    }
    v16 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_144f8c5c0(local_48);
    v17 = sub_140f090b0(v16, local_48);
    if (__builtin_expect(!!(((uint8_t)v17 & (v1 ^ 1)) != 0), 0)) {
        return 1;
    }
    if (__builtin_expect(!!((v5 & 1) != 0), 0)) {
        if (__builtin_expect(!!(v1 == 0), 0)) {
            if (v14 == 1) {
                if ((a1->f0x2c_8 & 4) != 0) {
                    v18 = a1->f0x2c_32;
                    a1->f0x2c_32 = v18 & 0xfffffffb;
                    v15 = v18 & 3;
                    return v4 != v15;
                }
                sub_14194e6f0(a1, 2);
                v18 = a1->f0x2c_32;
                a1->f0x2c_32 = v18 & 0xfffffffb;
                v15 = v18 & 3;
                return v4 != v15;
            }
            v19 = 1;
        } else {
            v19 = 2;
        }
        sub_14194e6f0(a1, v19);
        sub_1457e1fa0(a1->f0x8_64, __noarg, __noarg, __noarg);
    } else {
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v20 = *(uint8_t *)(v16 + 48);
            v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3));
            v22 = (uint32_t)(((uint64_t)v16 - v21->f0x0_64) / v21->f0x8_32) << 2;
            if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v20 << 4)) + ((uint64_t)(v22 >> 5) << 2)) >> (v22 & 0x1f)) & 1) {
                v18 = a1->f0x2c_32;
                a1->f0x2c_32 = v18 & 0xfffffffb;
                v15 = v18 & 3;
                return v4 != v15;
            }
        }
        sub_14194e6f0(a1, 0);
        sub_14194e6d0(a1->f0x8_64, __noarg, __noarg, __noarg);
    }
    v18 = a1->f0x2c_32;
    a1->f0x2c_32 = v18 & 0xfffffffb;
    v15 = v18 & 3;
    return v4 != v15;
}

void sub_14194e6d0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    VCALL(v1, 60)(v1, 21, 0, 1); return;
}

void sub_14194e6f0(struct s_14194e6f0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x2c_32;
    if (__builtin_expect(!!((v1 & 3) == a2), 0)) {
        return;
    }
    a1->f0x2c_32 = (v1 & 0xfffffffc) | (a2 & 3);
    sub_1400b9180(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 164), 512, a2 == 1); return;
}
