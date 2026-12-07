#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401885c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/network/network_141213000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dd5810.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/system/system_144e3f340.h"
#include "americas/src/sub_story/game/audio/audio_144eb7710.h"
#include "americas/src/sub_story/game/audio/audio_144f83d90.h"
#include "americas/src/sub_story/game/animation/animation_145040430.h"
#include "americas/src/sub_story/game/animation/animation_145040440.h"
#include "americas/src/sub_story/game/task/ai_145041b10.h"

void sub_1401885c0(struct s_1401885c0_0 *a1)
{
    uint64_t r14;
    uint64_t r8;
    uint8_t v1, v7;
    uint32_t v2, v12, v14, v15, v17;
    uint64_t v3, v4, v5, v6, v8, v10, v19;
    float v9;
    void *v11, *v13, *v16;
    struct s_144e3f340_0 *v18;
    uint64_t local_40;

    v1 = a1->f0x5f4_8;
    if (v1 == 1) {
        QueryPerformanceCounter(&local_40);
        r8 = __clobbered_r8;
        r14 = local_40;
    }
    v2 = a1->f0x1c4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            sub_1401887d0(*(uint64_u *)((void *)a1 + v4 + 456));
            v4 = v4 + 8;
        } while (v3 != v4);
        r8 = __clobbered_r8;
    }
    if (v1 != 0) {
        QueryPerformanceCounter(&local_40);
        v5 = local_40 - r14;
        v6 = atomic_add64((uint64_t)&a1->f0x5e8_64, v5);
        r8 = __clobbered_r8;
    }
    sub_144eb7710((void *)a1 + 1512);
    v7 = a1->f0x608_8;
    v8 = (r8 & 0xffffffffffffff00) | v7;
    if (v7 != 0) {
        v9 = a1->f0x5f0_f32 / (float)(int32_t)(uint32_t)v7;
        v10 = 0;
        do {
            sub_145040430(*(uint64_u *)((void *)a1 + (v10 << 3) + 456), v9, v8);
            v8 = a1->f0x608_8;
            v10 = v10 + 1;
        } while (v10 < v8);
    }
    sub_1400f25f0((void *)a1 + 1096);
    v11 = (void *)a1->f0x460_64;
    v12 = a1->f0x45c_32;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = v11;
        v14 = v12;
        for (;;) {
            if (*(uint32_u *)v13 != 0) {
                *(uint32_u *)v13 = 0;
                v15 = a1->f0x45c_32 - 1;
                a1->f0x45c_32 = v15;
                v14 = v15;
            }
            v13 = v13 + 48;
            if (v14 == 0) break;
        }
    }
    if (__builtin_expect(!!((uint64_t)a1 + 1128 != (uint64_t)v11 && v11 != NULL), 0)) {
        sub_144d9c130(v11);
    }
    a1->f0x458_32 = 8;
    a1->f0x460_64 = 0;
    a1->f0x234_32 = 0;
    v16 = (void *)a1->f0x238_64;
    if (__builtin_expect(!!((uint64_t)a1 + 576 != (uint64_t)v16 && v16 != NULL), 0)) {
        sub_144d9c130(v16);
    }
    a1->f0x230_32 = 128;
    a1->f0x238_64 = 0;
    a1->f0x1f8_64 = 6;
    a1->f0x1c0_64 = 6;
    a1->f0x188_64 = 6;
    v17 = a1->f0x4_32;
    if (v17 != 0) {
        v18 = (void *)a1 + 8;
        v19 = (uint64_t)v17 << 6;
        do {
            sub_144e3f340(v18);
            v18 = (void *)v18 + 64;
            v19 = v19 - 64;
        } while (v19 != 0);
    }
    a1->f0x0_64 = 6;
    sub_144dd5ae0(a1->f0x5f8_64);
    sub_144dd5ae0(a1->f0x600_64);
    sub_144dd5ae0(a1);
    return;
}

void sub_1401887d0(struct s_1401887d0_0 *a1)
{
    void *v1, *v2;
    int64_t v3;
    uint64_t v4;
    uint8_t local_2c[4];

    a1->f0x6c0_8 = a1->f0x6c0_8 | 4;
    v1 = (void *)a1 + 376;
    sub_144f83d90(sub_144df8960(v1));
    v2 = (void *)a1->f0x690_64;
    VCALL(v2, 9)(v2);
    sub_141213130(local_2c);
    if ((int32_t)a1->f0x184_32 >= 1) {
        v3 = 0;
        do {
            v4 = *(uint64_u *)(a1->f0x188_64 + (v3 << 3)) + 8;
            if ((uint8_t)sub_140188880(*(uint64_u *)v4) != 0) {
                sub_1400266a0(*(uint64_u *)v4);
            }
            v3 = v3 + 1;
        } while (v3 < (int32_t)a1->f0x184_32);
    }
    sub_145040440((void *)a1 + 136);
    sub_145041b10(v1);
    return;
}

uint64_t sub_140188880(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 11)(a1);
}
