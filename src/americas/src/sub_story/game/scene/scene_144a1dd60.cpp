#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a1dd60.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/system/system_140b21a00.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/network/network_1419e6300.h"
#include "americas/src/sub_story/game/camera/camera_141ab00b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/camera/camera_141c80a00.h"
#include "americas/src/sub_story/game/stats/stats_143ddc230.h"
#include "americas/src/sub_story/game/camera/camera_14415f830.h"
#include "americas/src/sub_story/game/camera/camera_1441603a0.h"
#include "americas/src/sub_story/game/camera/camera_144161180.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/scene/scene_14419c670.h"
#include "americas/src/sub_story/game/weapons/weapons_1442192d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"

void *sub_144a1dd60(uint32_t a1, struct s_144a1dd60_1 *a2)
{
    struct s_144a1dd60_32 *v1;
    struct s_144a1dd60_33 *v2;
    v256_t v3;
    uint128_t v4, v5, v6, v7, v8, v10, v11;
    uint64_t v9, v15;
    uint32_t v12, v18, v19;
    struct s_141c80a00_1 *v13;
    struct class_14655f2f0 *v14, *v17;
    struct s_144a1dd60_34 *v16;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = (struct s_144a1dd60_32 *)sub_144ed2680();
    v2 = (struct s_144a1dd60_33 *)sub_144a1df30(a1, ((struct s_144a1df30_1 *)(a2)));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)&local_68[16] = *(v256_u *)(((char *)((void *)a2)) + 48);
    *(v256_u *)local_68 = v3;
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_68[48] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    sub_141b93fe0(((struct class_14655f2f0 *)(a2->f0x90_64)), local_68);
    v6 = *(uint128_t *)&local_68[48];
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v6));
    v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    v10 = v_shuffle32x4(0, *(uint128_u *)&local_68[16], 4, 5, 6, 3);
    v11 = v_shuffle32x4(0, *(uint128_u *)&local_68[32], 4, 5, 6, 3);
    *(uint128_t *)(((char *)((void *)v2)) + 736) = *(uint128_t *)local_68;
    *(uint128_t *)(((char *)((void *)v2)) + 752) = v10;
    *(uint128_t *)(((char *)((void *)v2)) + 768) = v11;
    *(uint128_t *)(((char *)((void *)v2)) + 784) = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), ((uint128_t)v9 << 64) | v9, 0, 1, 2, 4);
    v2->f0x4a7_8 = a2->f0x78_8;
    v12 = a2->f0xc_32;
    if (v12 != 0) {
        v13 = (struct s_141c80a00_1 *)sub_1411c5ea0(v12, ((struct class_14659e650 *)(*(uint64_u *)&g_146dc8e38)));
        if (v13 != NULL) {
            sub_141c80a00(((struct s_1400016d0_33 *)(v2)), v13, a2->f0x10_32, 1, 0);
        }
    }
    v14 = (struct class_14655f2f0 *)a2->f0x90_64;
    v15 = a2->f0x88_32;
    if (a1 != 0x397ed48c) {
        v16 = (struct s_144a1dd60_34 *)a2->f0x80_64;
        if (v16 != NULL) {
            v17 = (struct class_14655f2f0 *)sub_14421cb00(((struct s_14026bf10_0 *)(v1)), *(uint32_u *)(v16->f0x118_64 + 12));
            if (v17 != NULL) {
                v15 = v1->f0x274_32;
                v14 = v17;
            }
        }
    }
    v18 = a2->f0x64_32;
    v19 = a2->f0x6c_32;
    local_78 = 0;
    if ((uint8_t)sub_144165060(((struct s_144165060_0 *)(v2)), &local_78, v15, v14, v18, v19) != 0) {
        return (void *)v2;
    }
    return NULL;
}

struct s_144a1df30_16 *sub_144a1df30(uint32_t a1, struct s_144a1df30_1 *a2)
{
    struct s_144a1df30_16 *v1;
    v256_t v2;
    struct s_14415fa10_1 *v3;
    struct class_1465adc00 *v4;
    uint32_t v5, v8, v9, v12, v15, v16;
    uint64_t v6, v10, v13, v17;
    void *v7, *v14;
    struct class_1465adbf0 *v11;

    v1 = (struct s_144a1df30_16 *)sub_141ab00b0(a1, 0x913fbc61);
    if (v1 == NULL) {
        return v1;
    }
    if ((uint8_t)sub_144a1e140() != 0) {
        v1->f0xc4_8 = v1->f0xc4_8 | 1;
    }
    v1->f0x3cc_32 = a2->f0x8_32;
    sub_144161390(((struct class_1465adc20 *)(v1)));
    v1->f0x4a4_8 = 1;
    v2 = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)(((char *)((void *)v1)) + 736) = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)((void *)v1)) + 768) = v2;
    v1->f0x474_32 = a2->f0x68_32;
    v3 = (struct s_14415fa10_1 *)a2->f0x0_64;
    if (v3 == NULL) {
        return v1;
    }
    if (sub_143ddc230() != 0) {
        v4 = (struct class_1465adc00 *)sub_144f97130(2544);
        if (v4 != NULL) {
            ((struct class_1465adc00 *)(v4))->ctor(v3, 0);
        }
        v5 = v1->f0x3ac_32;
        if (v5 != v1->f0x3a8_32) {
            v6 = v5;
            v7 = (void *)v1->f0x3b0_64;
        } else {
            v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
            v9 = v1->f0x3ac_32;
            if (v9 != 0) {
                memcpy(v7, ((void *)(v1->f0x3b0_64)), (uint64_t)v9 << 3);
            }
            v10 = v1->f0x3b0_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v1->f0x3b0_64 = (uint64_t)v7;
            v1->f0x3a8_32 = v8;
            v6 = v1->f0x3ac_32;
        }
        v1->f0x3ac_32 = v6 + 1;
        *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = v4;
    }
    v11 = (struct class_1465adbf0 *)sub_144f97130(32);
    if (v11 != NULL) {
        ((struct class_1465adbf0 *)(v11))->ctor(v3);
    }
    v12 = v1->f0x3ac_32;
    if (v12 != v1->f0x3a8_32) {
        v13 = v12;
        v14 = (void *)v1->f0x3b0_64;
    } else {
        v15 = (v12 > 1 ? v12 >> 1 : 1) + v12;
        v14 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
        v16 = v1->f0x3ac_32;
        if (v16 != 0) {
            memcpy(v14, ((void *)(v1->f0x3b0_64)), (uint64_t)v16 << 3);
        }
        v17 = v1->f0x3b0_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        v1->f0x3b0_64 = (uint64_t)v14;
        v1->f0x3a8_32 = v15;
        v13 = v1->f0x3ac_32;
    }
    v1->f0x3ac_32 = v13 + 1;
    *(ptr_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v11;
    return v1;
}

int8_t sub_144a1e140(void)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1451ed070() ^ 1;
    return v1;
}

void *sub_144a1e150(uint32_t a1, struct s_144a1e150_1 *a2)
{
    struct s_1441651d0_0 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    uint128_t local_18;

    v1 = (struct s_1441651d0_0 *)sub_144a1df30(a1, ((struct s_144a1df30_1 *)(a2)));
    if (v1 != NULL) {
        v2 = a2->f0x64_32;
        v3 = a2->f0x88_32;
        v4 = a2->f0x6c_32;
        v5 = a2->f0x80_64;
        local_18 = 0;
        if ((uint8_t)sub_1441651d0(v1, &local_18, v5, v3, v2, v4) != 0) {
            return (void *)v1;
        }
    }
    return NULL;
}
