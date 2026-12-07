#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b20890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141b20890(struct s_141b20890_0 *a1, struct s_141b20980_1 *a2)
{
    void *v1, *v5, *v6;
    int32_t v2;
    struct s_141b20890_32 *v3;
    uint64_t v4;
    uint32_t v7;
    uint128_t local_58;

    v1 = (void *)a1 + 3224;
    sub_140004b40(v1);
    v2 = a1->f0xc10_32;
    if (v2 >= 1) {
        v3 = (void *)a1 + 80;
        v4 = (uint32_t)v2;
        do {
            if ((uint8_t)sub_1451ab600(v3, a2, 1.1920929e-7f) == 0) goto continue_141b208e6;
            v5 = (void *)v3 - 64;
            v3->f0x60_32 = 1;
            sub_144fa06a0(a2, &local_58);
            *(uint128_t *)v5 = local_58;
            v6 = (void *)v3 - 48;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) == 0) {
                *(uint128_t *)v6 = *(uint128_t *)v5;
            }
            v7 = 0;
            sub_144d9dab0(v1);
            return v7;
        continue_141b208e6:
            v3 = (void *)v3 + 192;
            v4 = v4 - 1;
        } while (v4 != 0);
        if (v2 == 16) {
            v7 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(v1);
            return v7;
        }
    }
    sub_141b20980(a1, a2);
    v7 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(v1);
    return v7;
}

void sub_141b20980(struct s_141b20980_0 *a1, struct s_141b20980_1 *a2)
{
    int32_t v1;
    v256_t v2, v5;
    void *v3, *v4, *v10, *v16, *v17;
    uint32_t v6, v8, v9, v11, v14, v15, v20, v22;
    struct s_141b20980_32 *v7;
    uint64_t v12, v18, v19;
    struct s_141b20980_33 *v13;
    struct s_141b20980_34 *v21;
    uint8_t local_e8[48];
    uint8_t local_a8[21];
    uint8_t local_90[92];

    sub_141b20b90(local_e8, a2);
    v1 = a1->f0xc10_32;
    a1->f0xc10_32 = v1 + 1;
    v2 = *(v256_u *)local_e8;
    v3 = (void *)a1 + (int64_t)v1 * 192;
    v4 = v3 + 80;
    *(v256_u *)(v3 + 32) = *(v256_u *)&local_e8[16];
    *(v256_u *)(v3 + 16) = v2;
    if ((uint8_t)sub_1451ab600(local_a8, v4, 1.1920929e-7f) == 0) {
        *(uint64_u *)(v3 + 93) = *(uint64_u *)&local_a8[13];
        *(uint128_t *)v4 = *(uint128_t *)local_a8;
        sub_1453c60b0(v3 + 104, local_90);
        *(uint64_u *)(v3 + 128) = *(uint64_u *)&local_90[24];
    }
    v5 = *(v256_u *)&local_90[40];
    *(v256_u *)(v3 + 156) = *(v256_u *)&local_90[52];
    *(v256_u *)(v3 + 144) = v5;
    *(uint64_u *)(v3 + 188) = *(uint64_u *)&local_90[84];
    v6 = a1->f0xc30_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = *(ptr_u *)&g_14a943ce0;
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return;
    }
    v11 = a2->f0x28_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        return;
    }
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
    if (v13 == NULL) {
        return;
    }
    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
    if (((v14 >> 17) & 0x3ff) != v11 >> 22 || (v15 = v13->f0x30_32, (v14 & v15) != v15)) {
        return;
    }
    v16 = (void *)v13->f0x0_64;
    if (v16 == NULL) {
        return;
    }
    v17 = (void *)a1 + 16;
    v18 = sub_140faae50(v10 + v8 * v7->f0x8_32, v16 + (uint32_t)v12 * v13->f0x8_32);
    v19 = (uint64_t)v17 + (uint64_t)(a1->f0xc10_32 - 1) * 192 + 128;
    if (v18 == 0) {
        v20 = 0x1ffff;
    } else {
        v21 = *(ptr_u *)&g_14a943c70;
        v22 = (uint32_t)((v18 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        v20 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
    }
    *(uint32_u *)v19 = v20;
    return;
}

struct s_141b20b90_0 *sub_141b20b90(struct s_141b20b90_0 *a1, struct s_141b20b90_1 *a2)
{
    uint64_t v1;
    void *v2;
    uint128_t local_38;

    v1 = sub_144fd53c0();
    v2 = (void *)a1 + 64;
    a1->f0x20_32 = (uint32_t)v1 + 0xdbf37bff;
    *(uint128_u *)((void *)a1 + 40) = 0;
    a1->f0x38_64 = 0;
    sub_145071840(v2);
    *(uint128_t *)v2 = *(uint128_t *)a2;
    a1->f0x4d_64 = a2->f0xd_64;
    sub_1453c60b0((void *)a1 + 88, (void *)a2 + 24);
    a1->f0x70_64 = a2->f0x30_64;
    a1->f0x80_32 = 0x1ffff;
    *(uint128_t *)((void *)a1 + 144) = 0;
    a1->f0xa0_64 = 0x200000001;
    a1->f0xa8_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xac_32 = 0;
    }
    a1->f0xb0_32 = 0;
    sub_144fa06a0(a2, &local_38);
    *(uint128_t *)a1 = local_38;
    *(uint128_t *)((void *)a1 + 16) = local_38;
    a1->f0x24_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x24_32 = (uint32_t)sub_144fd53c0();
    return a1;
}
