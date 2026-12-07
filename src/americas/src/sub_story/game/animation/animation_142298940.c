#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142298940.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/scene/scene_142273160.h"
#include "americas/src/sub_story/game/animation/animation_14227bba0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3a180.h"

int32_t sub_142298940(struct s_142298940_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v3;
    struct s_142298940_32 *v4;

    sub_140004b40(&g_14ab44300);
    if (a1->f0x8_8 != 1) {
        v1 = 0;
        sub_144d9dab0(&g_14ab44300);
        return v1;
    }
    if (*(uint32_u *)&g_14ab442cc > *(uint32_u *)&g_14ab442c8) {
        v1 = 0;
        sub_144d9dab0(&g_14ab44300);
        return v1;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a1->f0x0_64,   &v2);
    v3 = sub_14227d010((uint32_t)v2);
    if (v3 == ((uint64_t)*(uint32_u *)&g_14ab442cc << 3) + (uint64_t)&g_14ab442d0) {
        v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1422989e0)(a1, 192);
        sub_144d9dab0(&g_14ab44300);
        return v1;
    }
    v4 = *(ptr_u *)v3;
    v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    v4->f0x51_8 = v4->f0x51_8 + 1;
    if (v4->f0x28_8 != 4) {
        sub_144d9dab0(&g_14ab44300);
        return v1;
    }
    v5 = v4->f0x0_32;
    if ((int8_t)v5 > -1) {
        sub_144d9dab0(&g_14ab44300);
        return v1;
    }
    v4->f0x28_8 = (uint64_t)((v5 & 0xc00) != 0) * 3;
    sub_144d9dab0(&g_14ab44300);
    return v1;
}

int32_t sub_1422989e0(struct s_1422989e0_0 *a1)
{
    void *v1, *v4, *v6;
    uint32_t v2, v3, v5, v7, v8, v9, v10, v12, v15;
    struct s_1422989e0_32 *v11;
    uint64_t v13, v14;
    uint32_t local_2c;

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)sub_144fc21d0(v1, 0);
    v3 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v2 % *(uint32_u *)&g_14abcc550) << 2));
    if (v3 == -1) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14abcc538;
    v5 = v3;
    for (;;) {
        v6 = v4 + (uint64_t)v5 * 12;
        if (*(uint32_u *)v6 == v2) break;
        v7 = *(uint32_u *)(v6 + 8);
        if (v7 == -1) {
            return 0;
        }
        v5 = v7;
    }
    v8 = *(uint32_u *)(v6 + 4);
    if (v8 != -1) {
        v9 = v8 & 0x3fffff;
        if (v9 != 0x3fffff) {
            if (*(uint32_u *)&g_14ab442cc == *(uint32_u *)&g_14ab442c8) {
                return 0;
            }
            v10 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v9;
            sub_145b3a210(v1);
            sub_145b3a290("Prestream Metadata");
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_2c, v10);
            v11 = (struct s_1422989e0_32 *)sub_144f97130(88);
            v11->f0x0_32 = 0;
            v12 = local_2c;
            v11->f0x4_32 = a1->f0xc_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a1->f0x18_64,   &v13);
            v11->f0x8_32 = v13;
            v11->f0xc_32 = 0;
            v11->f0x10_32 = a1->f0x10_32;
            v11->f0x14_32 = a1->f0x24_32;
            v11->f0x18_32 = 0xfffffff;
            sub_144fefc40((void *)v11 + 24, v12, (__clobbered_r8 & 0xffffffffffff0000) | 16);
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a1->f0x0_64,   &v14);
            v11->f0x1c_32 = v14;
            v11->f0x20_64 = 0;
            v11->f0x28_8 = 3;
            v11->f0x50_16 = 0;
            *(v256_u *)((void *)v11 + 48) = v256(0, 0, 0, 0);
            v15 = *(uint32_u *)&g_14ab442cc;
            v11->f0x0_32 = ((uint32_t)a1->f0x21_8 << 8) | (((uint32_t)a1->f0x8_8 ^ 1) << 14) | (((uint32_t)a1->f0x20_8 << 12) | (((uint32_t)a1->f0x16_8 << 11) | (((uint32_t)a1->f0x15_8 << 10) | ((v11->f0x0_32 & 0xffffa2fb) | (((uint32_t)a1->f0x14_8 << 2) ^ 4)))));
            v11->f0x51_8 = 1;
            *(uint32_u *)&g_14ab442cc = v15 + 1;
            *(ptr_u *)(g_14ab442d0 + ((uint64_t)v15 << 3)) = v11;
            return 1;
        }
    }
    return 0;
}
