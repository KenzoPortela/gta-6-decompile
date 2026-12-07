#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419928f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14002c8b0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff60.h"
#include "americas/src/sub_story/game/audio/audio_14180e9c0.h"
#include "americas/src/sub_story/game/audio/audio_141a9d240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1419928f0(void *a1)
{
    uint64_t v1;
    struct s_141992940_0 *v2;
    uint128_t local_28;

    if (*(uint16_u *)&g_1499aa7d8 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(*(uint64_u *)&g_1499aa7d0 + (v1 << 3));
            local_28 = *(uint128_t *)a1;
            sub_141992940(v2, &local_28);
            v1 = v1 + 1;
        } while (v1 < *(uint16_u *)&g_1499aa7d8);
    }
    return;
}

void sub_141992940(struct s_141992940_0 *a1, void *a2)
{
    uint16_t v1, v4;
    uint64_t v2, v6, v7, v10, v11, v15;
    void *v3, *v14;
    uint32_t v5, v8, v13;
    uint8_t v9;
    bool v12;
    uint32_t local_88;
    uint8_t local_84[28];
    uint8_t local_68[12];
    uint128_t local_58;

    sub_140004b40(&g_1499aa7e8);
    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0;
    local_58 = *(uint128_t *)a2;
    sub_141992b00(a1, &local_58, local_68);
    v1 = *(uint16_u *)&local_68[8];
    *(uint64_u *)&local_84[12] = v1;
    if (v1 != 0) {
        *(uint64_u *)&local_84[4] = *(uint64_u *)local_68;
        v2 = 0;
        do {
            v3 = *(ptr_u *)&local_84[4];
            v4 = a1->f0x158_16;
            *(uint64_u *)&local_84[20] = v2;
            v5 = *(uint32_u *)(v3 + (v2 << 2));
            if (v4 == 0) {
                v6 = 0;
                v7 = v5;
            } else {
                local_88 = v5;
                v8 = v5 & 0xfffffff;
                v9 = v8 != 0xfffffff;
                v10 = 0;
                v11 = 0;
                for (;;) {
                    v12 = v8 == 0xfffffff;
                    sub_144f16940(a1->f0x150_64 + v10, local_84);
                    v13 = *(uint32_u *)local_84 & 0xfffffff;
                    if ((uint8_t)(v13 == 0xfffffff ? (uint32_t)v12 : (uint32_t)((v8 == v13) & v9)) != 0) goto continue_b9;
                    v6 = a1->f0x158_16;
                    v11 = v11 + 1;
                    if (v11 >= v6) {
                        v7 = local_88;
                        break;
                    }
                    v10 = v10 + 4;
                }
            }
            if ((uint16_t)v6 == a1->f0x15a_16) {
                sub_141a9d240((void *)a1 + 336, (uint64_t)(uint16_t)v6 + 16, (uint16_t)v6);
                v6 = a1->f0x158_16;
                v7 = (uint32_t)v7;
            }
            a1->f0x158_16 = v6 + 1;
            v14 = (void *)(((uint32_t)(uint16_t)v6 << 2) + a1->f0x150_64);
            sub_144fefc40(v14, v7, (__clobbered_r8 & 0xffffffffffff0000) | 39);
            if (__builtin_expect(!!((uint8_t)sub_144e7ac10(v14) == 0), 0)) {
                sub_141992af0(a1);
            }
        continue_b9:
            v2 = *(uint64_u *)&local_84[20] + 1;
        } while (v2 != *(uint64_u *)&local_84[12]);
    }
    if (*(uint16_u *)&local_68[10] != 0) {
        v15 = *(uint64_u *)local_68;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    sub_144d9dab0(&g_1499aa7e8); return;
}

void sub_141992af0(struct s_141992af0_0 *a1)
{
    a1->f0x1bd_8 = 1;
    *(uint8_t *)&g_1499aa7e2 = 1;
    return;
}

void sub_141992b00(struct s_141992b00_0 *a1, void *a2, struct s_141992b00_2 *a3)
{
    uint128_t xmm6;
    int32_t v1, v10, v13;
    int32_t v2;
    uint64_t v3, v4, v9, v12, v14, v31, v32;
    struct s_141992b00_32 *v5;
    struct s_141992b00_33 *v6;
    void *v7, *v15, *v16, *v19, *v21;
    uint16_t v8;
    bool v11;
    v256_t v17, v18, v22, v23, v25, v26, v27, v28, v30;
    uint128_t v20, v24, v29;
    uint8_t local_1118[72];
    uint8_t local_10cc[36];
    uint128_t local_10a8;
    uint8_t local_1098[4160];

    __chkstk();
    memset(local_1098, 0, 4160);
    *(uint32_u *)local_10cc = 0;
    v1 = a1->f0x1b8_32;
    local_10a8 = *(uint128_t *)a2;
    sub_140654e70(a1, &local_10a8, v1, local_1098, local_10cc);
    v2 = *(uint32_u *)local_10cc;
    if (v2 < 1) {
        return;
    }
    *(ptr_u *)&local_1118[48] = a1;
    *(uint64_u *)&local_1118[40] = v2;
    *(v256_u *)&local_10cc[4] = v256(0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff);
    v3 = 0;
    v4 = v2;
    do {
        v5 = *(ptr_u *)(a1->f0x170_64 + ((uint64_t)*(uint32_u *)(local_1118 + (v3 << 2) + 128) << 3));
        if (v5 == NULL) goto continue_b10;
        v6 = (struct s_141992b00_33 *)v5->f0x30_64;
        v7 = (void *)a3->f0x0_64;
        v8 = a3->f0x8_16;
        if (__builtin_expect(!!(v8 != 0), 1)) {
            v10 = v6->f0x34_32 & 0xfffffff;
            v9 = (uint64_t)v8 << 2;
            v11 = v10 != 0xfffffff;
            v12 = 0;
            do {
                v13 = *(uint32_u *)(v7 + v12) & 0xfffffff;
                if ((uint8_t)(v13 != 0xfffffff ? (uint32_t)((v10 == v13) & v11) : (uint32_t)(v10 == 0xfffffff)) != 0) goto continue_b10;
                v12 = v12 + 4;
            } while (v9 != v12);
        }
        if (v8 == a3->f0xa_16) {
            v14 = (uint64_t)v8 << 2;
            v15 = (void *)sub_144d9c140(16, v14 + 64);
            memcpy(v15, v7, v14);
            v16 = v15 + v14;
            v17 = concat256_128(__clobbered_ymm6h, xmm6);
            v18 = v_eq32x8(v17, v17);
            *(ptr_u *)&local_1118[56] = v16 + 16;
            v19 = v16 + 28;
            v20 = *(uint64_u *)&local_1118[56];
            *(ptr_u *)&local_1118[64] = v19;
            v21 = v16 + 60;
            v22 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 24), (uint128_t)(uint64_t)v19, 0, 2), v_shuffle64x2(v20, (uint128_t)((uint64_t)v16 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 8), (uint128_t)((uint64_t)v16 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)((uint64_t)v16 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v18);
            v24 = ((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23));
            v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
            v26 = *(v256_u *)&local_10cc[4];
            v27 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 56), (uint128_t)(uint64_t)v21, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v16 + 48), (uint128_t)((uint64_t)v16 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 40), (uint128_t)((uint64_t)v16 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v16 + 32), (uint128_t)((uint64_t)v16 + 36), 0, 2)), v256(0, 0, 0, 0))));
            v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v18);
            v29 = ((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28));
            __unknown("unlifted vpmaskmovd mem=rw",   *(uint64_u *)&local_1118[64],   trunc128_256(v25),   trunc128_256(v26),   extract128_256(v25, 128),   extract128_256(v26, 128));
            v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v21,   trunc128_256(v30),   trunc128_256(v26),   extract128_256(v30, 128),   extract128_256(v26, 128));
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
            a1 = *(ptr_u *)&local_1118[48];
            a3->f0xa_16 = v8 + 16;
            a3->f0x0_64 = (uint64_t)v15;
            v31 = a3->f0x8_16;
            v7 = v15;
            v32 = v31;
            v4 = *(uint64_u *)&local_1118[40];
            xmm6 = trunc128_256(v18);
        } else {
            v31 = v8;
            v32 = v8;
        }
        a3->f0x8_16 = (uint32_t)v31 + 1;
        *(uint32_u *)(v7 + (v32 << 2)) = v6->f0x34_32;
    continue_b10:
        v3 = v3 + 1;
    } while (v3 != v4);
    return;
}
