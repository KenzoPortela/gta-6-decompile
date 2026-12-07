#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140625e40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14253df80.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_140625e40(struct s_140625e40_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x1133_8 != 0), 0)) {
        return;
    }
    sub_140625e60(a1, a2, (void *)a1 + 4560, (void *)a1 + 5112); return;
}

void sub_140625e60(struct s_140625e60_0 *a1, uint32_t a2, struct s_140625e60_2 *a3, void *a4)
{
    uint128_t v1, v2;
    void *v3, *v9;
    uint64_t v4, v5, v6, v7, v10, v11, v13, v14, v15;
    uint16_t v8;
    uint32_t v12;
    struct s_145560970_0 *v16;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_134[4];
    uint8_t local_130[40];
    uint8_t local_108[32];
    uint8_t local_e8[40];
    uint8_t local_b8[32];
    uint8_t local_98[64];

    v1 = *(uint128_t *)((void *)a1 + 96);
    local_148 = (uint64_t)a4;
    v2 = v_fadd32x4(v1, *(uint128_u *)((void *)a1 + 144));
    sub_144e71130(a1->f0x10b8_32);
    a1->f0x10be_16 = 0;
    a1->f0x10c0_32 = 0;
    v3 = (void *)a1->f0x10a0_64;
    if (v3 != NULL) {
        memset(v3, 0, (uint32_t)a1->f0x10bc_16 << 6);
        if (a1->f0x10bc_16 != 0) {
            v4 = 0;
            v5 = 42;
            do {
                v4 = v4 + 1;
                v6 = a1->f0x10a0_64 + v5;
                *(uint64_u *)(v6 - 10) = 0xffffffff00000000;
                *(uint8_t *)v6 = 0;
                *(uint16_u *)(v6 - 2) = 0xffff;
                v5 = v5 + 64;
            } while (v4 < a1->f0x10bc_16);
        }
    }
    local_140 = (uint64_t)a1;
    *(uint64_u *)local_130 = 0;
    *(uint32_u *)&local_130[24] = 4;
    *(uint64_u *)&local_130[32] = 0;
    *(uint32_u *)&local_130[8] = 4;
    *(uint64_u *)&local_130[16] = 0x300000001;
    sub_145534890(local_98, "FindIntersectionsForOneFrame_%d", a2);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v7);
    *(uint32_u *)&local_130[12] = v7;
    v8 = a3->f0x10_16;
    if (v8 != 0) {
        v9 = (void *)a3->f0x8_64;
        v10 = (uint32_t)v8 << 3;
        v11 = 0;
        do {
            v12 = *(uint32_u *)(v9 + v11);
            v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v12 << 4);
            if (*(uint16_u *)(v13 + 8) != (uint16_t)(v12 >> 16)) {
                v14 = 0;
            } else {
                v14 = *(uint64_u *)v13;
            }
            v15 = local_148;
            v16 = *(ptr_u *)&g_14a210cb0;
            *(ptr_u *)local_e8 = a1;
            *(uint64_u *)&local_e8[8] = v14;
            *(uint128_t *)&local_e8[16] = v2;
            *(uint64_u *)&local_e8[32] = v15;
            *(ptr_u *)local_108 = local_e8;
            *(ptr_u *)&local_108[8] = (void *)sub_142540370;
            *(ptr_u *)&local_108[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_108[24] = (void *)sub_140004380;
            sub_1400548c0(v16, local_134, local_108, local_130);
            v11 = v11 + 8;
        } while (v10 != v11);
        v7 = *(uint32_u *)&local_130[12];
    }
    *(ptr_u *)local_b8 = &local_140;
    *(ptr_u *)&local_b8[8] = (void *)sub_14253fe50;
    *(ptr_u *)&local_b8[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
    sub_1400bc6f0((uint32_t)v7, local_b8, 0);
    return;
}
