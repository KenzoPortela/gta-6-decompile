#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d46a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/scene/scene_1405eabd0.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/camera/camera_140808870.h"
#include "americas/src/sub_story/game/camera/camera_140808b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1410125d0.h"
#include "americas/src/sub_story/game/audio/audio_1411c0020.h"
#include "americas/src/sub_story/game/system/system_141cf43e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522e0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1410d46a0(struct s_1410d4700_1 *a1)
{
    if (__builtin_expect(!!((uint32_t)sub_140808b80() != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1410d4700(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), a1); return;
}

void sub_1410d4700(struct s_1410d4700_0 *a1, struct s_1410d4700_1 *a2)
{
    uint64_t v1, v5, v10, v11, v13, v14, v16, v17, v19, v20, v21, v22;
    struct s_1410d4700_34 *v2;
    struct s_1410d4700_36 *v3;
    int8_t v4, v8, v9;
    void *v6;
    struct s_1410d4700_37 *v7;
    uint16_t v12, v18;
    uint32_t v15;
    struct s_1411c0020_0 *v23;
    uint8_t local_180[56];
    uint8_t local_148[20];

    if (*(uint8_t *)&g_147b95860 != 1) {
        return;
    }
    if ((*(uint8_t *)&g_147b95861 & 1) == 0) {
        return;
    }
    sub_1410125d0(a1, a2);
    sub_1406fe260(&g_147b95878, a1, 0x3f59fd49, a2->f0xf8_64);
    v1 = *(uint64_u *)&g_147b95850;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)local_148 = v1;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    sub_1453b60f0(v2->f0x12a8_64, v1 != 0, local_148, 0, 0, 0, 0);
    v3 = *(ptr_u *)&g_147b95868;
    v4 = (uint8_t)sub_141cf43e0(&g_147b95878, 0x9c7f5bb2);
    sub_14517acd0(v3->f0xc68_64, v3->f0xc70_64, a1, *(uint64_u *)&g_147b95870, v4, 0);
    v5 = sub_1400c4de0(0);
    if (a1->f0x12320_64 != 0) {
        a1->f0x12320_64 = 0;
        a1->f0x12522_8 = a1->f0x12522_8 | 0x80;
    }
    if (a1->f0x12530_32 != 0) {
        *(v256_t *)((void *)a1 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x12618) = v256(0, 0, 0, 0);
        a1->f0x12523_8 = a1->f0x12523_8 | 0x20;
    }
    a1->f0x12530_32 = 0;
    sub_14517acc0(a1, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)a1->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(a1) != 0) {
            v6 = (void *)a1->f0x12198_64;
            while ((*(uint32_u *)v6 & 0xe000000) != 0x2000000) {
                sub_140037a50(v6, 0, 1);
            }
            sub_140056cb0(a1, __noarg, __noarg);
        }
    }
    sub_144f5da20((uint32_t)v5);
    v7 = (struct s_1410d4700_37 *)a1->f0x12748_64;
    if (v7 != NULL) {
        v8 = v7->f0xa_8;
        if ((v8 & 0xf) != 0) {
            if ((v8 & 1) != 0) {
                v9 = a1->f0x12750_8;
                if (a1->f0x1236c_8 != v9) {
                    a1->f0x1236c_8 = v9;
                    v10 = a1->f0x12520_64;
                    if (__builtin_expect(!!(a1->f0x123ec_8 == v9), 0)) {
                        v11 = v10 & 0xfffffffffff7ffff;
                    } else {
                        v11 = v10 | 0x80000;
                    }
                    a1->f0x12520_64 = v11;
                }
            }
            if (__builtin_expect(!!((v8 & 2) != 0), 0)) {
                v12 = a1->f0x12752_16;
                if (a1->f0x1236e_16 != v12) {
                    a1->f0x1236e_16 = v12;
                    v13 = a1->f0x12520_64;
                    if (__builtin_expect(!!(a1->f0x123ee_16 == v12), 0)) {
                        v14 = v13 & 0xffffffffffefffff;
                    } else {
                        v14 = v13 | 0x100000;
                    }
                    a1->f0x12520_64 = v14;
                }
            }
            if ((v8 & 8) != 0) {
                v15 = a1->f0x12758_32;
                if (a1->f0x12368_32 != v15) {
                    a1->f0x12368_32 = v15;
                    v16 = a1->f0x12520_64;
                    if (__builtin_expect(!!(a1->f0x123e8_32 == v15), 0)) {
                        v17 = v16 & 0xfffffffffdffffff;
                    } else {
                        v17 = v16 | 0x2000000;
                    }
                    a1->f0x12520_64 = v17;
                }
            }
            if ((v8 & 4) != 0) {
                v18 = a1->f0x12754_16;
                if (a1->f0x12378_16 != v18) {
                    a1->f0x12378_16 = v18;
                    a1->f0x12522_8 = a1->f0x12522_8 | 0x20;
                }
            }
        }
    }
    a1->f0x12748_64 = 0;
    if (a1->f0x12330_64 != 0) {
        a1->f0x12330_64 = 0;
        v19 = a1->f0x12520_64;
        a1->f0x12520_64 = a1->f0x123b0_64 == 0 ? v19 & 0xfffffff37f46ffff : v19 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = v2->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v20 == 1) {
        *(uint8_t *)v20 = 0;
    }
    v21 = *(uint64_u *)&g_147b95850;
    v22 = *(uint64_u *)&g_147b95858;
    *(v256_u *)&local_180[24] = v256(0, 0, 0, 0);
    *(v256_u *)&local_180[8] = v256(0, 0, 0, 0);
    *(uint64_u *)local_180 = v21;
    *(uint64_u *)&local_180[24] = v22;
    sub_14522e0b0(local_148);
    v23 = *(ptr_u *)&g_149188c60;
    *(uint32_u *)&local_148[4] = 0x3f800000;
    *(uint32_u *)&local_148[16] = 1;
    sub_1411c0020(v23, 0, local_180, 0, 0, local_148, &g_147b958e8, 0);
    sub_1411c0020(*(uint64_u *)&g_149188c60, 0, local_180, 0, 0, local_148, &g_147b958e8, 0);
    return;
}
