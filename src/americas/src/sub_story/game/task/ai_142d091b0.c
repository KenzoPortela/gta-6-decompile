#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d091b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b36290.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/task/ai_142d08cd0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/scene/scene_14573e450.h"
#include "americas/src/sub_story/game/script/script_1459b0130.h"
#include "americas/src/sub_story/game/script/script_1459b0300.h"

void sub_142d091b0(struct s_142d091b0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v11, v14, v15;
    struct s_142d091b0_32 *v2;
    void *v7, *v9, *v10, *v12;
    uint64_t v8;
    struct s_142d091b0_33 *v13;
    struct s_14573e450_0 *v16;
    uint8_t local_2a8[305];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_130[16];
    uint8_t local_120[212];

    v1 = a1->f0x20_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v2->f0x30_32;
    if (v5 != 0) {
        return;
    }
    v6 = v4 & 0x7fe0000;
    if (v6 != (v1 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v3 * v2->f0x8_32;
    v9 = (void *)a1->f0x0_64;
    *(uint32_u *)&local_2a8[40] = 0;
    *(v256_u *)&local_2a8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_2a8 = (void *)&g_146714218;
    *(uint128_t *)&local_2a8[48] = 0;
    *(uint32_u *)&local_2a8[64] = 0x104083;
    *(uint128_u *)&local_2a8[72] = 0;
    *(uint32_u *)&local_2a8[88] = 0;
    *(uint64_u *)&local_2a8[92] = 0xbf800000;
    *(uint8_t *)&local_2a8[100] = 0;
    *(v256_u *)&local_2a8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2a8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_2a8[168] = 0;
    *(uint8_t *)&local_2a8[184] = 0;
    *(uint128_t *)&local_2a8[192] = 0;
    *(uint32_u *)&local_2a8[208] = 0;
    *(uint64_u *)&local_2a8[212] = 0x42700000;
    *(uint8_t *)&local_2a8[220] = 0;
    *(uint128_t *)&local_2a8[224] = 0;
    *(uint32_u *)&local_2a8[244] = 0;
    *(v256_u *)&local_2a8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2a8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_2a8[92] = 0x40800000;
    *(uint32_u *)&local_2a8[212] = 0x42700000;
    *(uint32_u *)&local_2a8[240] = 0x1ffff;
    local_168 = 0;
    local_158 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_158, &local_168) == 0) {
        *(uint32_u *)&local_2a8[244] = 0;
    }
    v10 = v7 + v8;
    *(uint128_t *)&local_2a8[272] = 0;
    *(uint128_t *)&local_2a8[128] = 0;
    local_148 = *(uint128_t *)((void *)a1 + 16);
    sub_1452fe1a0(local_2a8, &local_148);
    *(uint32_u *)&local_2a8[92] = 0;
    v11 = *(uint32_u *)&local_2a8[64];
    if ((~v11 & 0x40001800) != 0) {
        *(uint32_u *)&local_2a8[64] = v11 | 0x40001800;
    }
    *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_120[40] = 0;
    *(ptr_u *)local_120 = (void *)&g_146714220;
    *(uint128_u *)&local_120[48] = 0;
    *(uint32_u *)&local_120[64] = 3;
    *(uint128_u *)&local_120[72] = 0;
    *(uint32_u *)&local_120[88] = 0;
    *(uint8_t *)&local_120[100] = 0;
    *(uint128_u *)&local_120[104] = 0;
    *(uint32_u *)&local_120[120] = 0;
    *(uint8_t *)&local_120[132] = 0;
    *(uint128_u *)&local_120[136] = 0;
    *(uint32_u *)&local_120[152] = 0;
    *(uint8_t *)&local_120[164] = 0;
    *(uint128_u *)&local_120[168] = 0;
    *(uint128_u *)&local_120[192] = 0;
    *(uint32_u *)&local_120[208] = 3;
    *(uint64_u *)&local_120[92] = 0x41a00000;
    *(uint64_u *)&local_120[124] = 0xbf800000;
    *(uint64_u *)&local_120[156] = 0x40800000;
    *(uint8_t *)&local_120[184] = 1;
    sub_141b7e470(local_120, 4);
    *(uint32_u *)&local_120[92] = 0x3f800000;
    v12 = v10 + 156;
    v13 = (struct s_142d091b0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144e24670)(*(uint32_u *)v12, 4);
    if (v13 != NULL) {
        v14 = v13->f0x10_32;
        if (!((v14 >> 14) & 1)) {
            v13->f0x10_32 = v14 | 0x4000;
            if ((v13->f0x30_64 | v13->f0x20_64) != 0) {
                ((fn_t)v13->f0x38_64)((void *)v13 + 32, 14, v6, v5);
            }
        }
        v15 = v13->f0x14_32;
        if (((uint8_t)v15 & 8) == 0) {
            v13->f0x14_32 = v15 | 8;
            if ((v13->f0x30_64 | v13->f0x20_64) != 0) {
                ((fn_t)v13->f0x38_64)((void *)v13 + 32, 35);
            }
        }
    }
    v16 = (struct s_14573e450_0 *)sub_144fe39f0(*(uint32_u *)v12);
    if (v16 != NULL) {
        sub_14573e450(v16, local_2a8, local_120);
    }
    if (a1->f0x24_32 != 0) {
        sub_1459b0300(local_130);
        sub_142d08cd0(local_130, (void *)a1 + 36);
        sub_1459b0130(v9 + 416, v10, local_130);
    }
    return;
}
