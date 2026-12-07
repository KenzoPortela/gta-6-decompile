#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fe5830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5490.h"
#include "americas/src/sub_story/game/system/system_1454f4db0.h"

int8_t sub_140fe5830(void)
{
    sub_140fe5840();
    return 1;
}

void sub_140fe5840(void)
{
    struct s_140fe5840_32 *rax;
    uint64_t r8;
    uint16_t v1, v7, v8, v11, v13;
    uint64_t v2, v16, v17, v18, v19, v26, v27;
    int32_t v3, v6, v9, v14, v15, v21, v23, v24, v28, v33;
    uint128_t v4, v5, v29;
    void *v10, *v12, *v25, *v30, *v35;
    bool v20;
    struct s_140fe5840_33 *v22;
    uint8_t v31;
    struct s_140fe5840_34 *v32;
    struct s_140fe5840_32 *v34;
    uint8_t local_f9[29];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[24];
    uint8_t local_88[64];

    for (;;) {
        v1 = *(uint16_u *)&g_14958752a;
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(uint64_u *)&g_149587518 + v1 * *(uint32_u *)&g_149587524;
            v3 = *(uint32_u *)v2;
            *(uint128_t *)&local_f9[1] = *(uint128_u *)(v2 + 4);
            *(uint128_u *)&local_f9[13] = *(uint128_u *)(v2 + 16);
            v4 = *(uint128_t *)(v2 + 32);
            v5 = *(uint32_u *)(v2 + 52);
            v6 = *(uint32_u *)(v2 + 48);
            v7 = *(uint16_u *)(*(uint64_u *)&g_149587530 + ((uint64_t)v1 << 1));
            sub_1454b5490(&g_149587510, v1);
        } else {
            v8 = atomic_xchg16((uint64_t)&g_149587528, 0xffff);
            v9 = ((uint64_t)rax & 0xffffffffffff0000) | v8;
            if (v8 == 0xffff) break;
            v10 = *(ptr_u *)&g_149587530;
            v11 = 0xffff;
            for (;;) {
                v12 = v10 + ((uint64_t)(uint16_t)v9 << 1);
                *(uint16_u *)v12 = v11;
                v13 = *(uint16_u *)v12;
                if (v13 != 0xffff) {
                    v11 = v9;
                    v9 = v13;
                } else {
                    break;
                }
            }
            *(uint16_u *)&g_14958752a = v9;
            v14 = *(uint32_u *)&g_149587524;
            v15 = (uint16_t)v9 * v14;
            v16 = *(uint64_u *)&g_149587518 + v15;
            v3 = *(uint32_u *)v16;
            *(uint128_t *)&local_f9[1] = *(uint128_u *)(v16 + 4);
            *(uint128_u *)&local_f9[13] = *(uint128_u *)(v16 + 16);
            v7 = *(uint16_u *)v12;
            v4 = *(uint128_t *)(v16 + 32);
            v6 = *(uint32_u *)(v16 + 48);
            v5 = *(uint32_u *)(v16 + 52);
            v17 = (uint64_t)(uint16_t)(v15 / v14) << 32;
            v18 = *(uint64_u *)&g_149587510;
            for (;;) {
                *(uint16_u *)v16 = (uint16_t)(v18 >> 32);
                v19 = atomic_cas64((uint64_t)&g_149587510, v18, (uint32_t)(v18 + 1) | (((v18 & 0xffff000000000000) | v17) + 0x1000000000000));
                v20 = v18 == v19;
                if (__builtin_expect(!!(v18 != v19), 0)) {
                    v18 = v20 ? v18 : v19;
                } else {
                    break;
                }
            }
        }
        *(uint16_u *)&g_14958752a = v7;
        v21 = v3 & 0x1ffff;
        if (v21 == 0x1ffff) break;
        v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v22 == NULL) break;
        v23 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v21 << 2));
        if (((v23 >> 17) & 0x3ff) != v3 >> 22) break;
        v24 = v22->f0x30_32;
        if ((v23 & v24) != v24) break;
        v25 = (void *)v22->f0x0_64;
        if (v25 == NULL) break;
        v26 = v21 * v22->f0x8_32;
        v27 = sub_140fe5bc0();
        if (v27 == 0) break;
        v28 = *(uint32_u *)v27;
        if (v28 == 0) break;
        v29 = *(uint128_u *)&local_f9[13];
        v30 = v25 + v26;
        local_b8 = u128(0x3f800000, 0x0);
        local_c8 = v29;
        local_d8 = v4;
        sub_1454f4db0(local_88, &local_c8, &local_d8, &local_b8);
        v31 = *(uint8_t *)(v30 + 48);
        v32 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3));
        v33 = (uint32_t)(((uint64_t)v30 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_a0 = (((uint32_t)v31 & 0x1f) << 17) | v33 | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_a0[4] = 0;
        *(uint64_u *)&local_a0[8] = 0;
        *(uint64_u *)&local_a0[16] = 0x87e079cf;
        rax = (struct s_140fe5840_32 *)sub_140058310(local_a0, v28, local_f9, 0, 0, 0);
        if (rax == NULL) {
            r8 = __clobbered_r8;
            continue;
        }
        sub_144e90590(rax, v30, 0xffffffff, 0, 0);
        sub_140b6c670(rax, local_88);
        ((void * (*)(FD_ANYARGS))sub_144e90390)(rax, 0x8b2d8f05, v5,   &v34);
        v35 = (void *)rax + 768;
        *(uint128_t *)v35 = v_shuffle32x4(v_fmul32x4(v_sitof32x4(v_zext8to32x4(v6)), u128(0x3b8080813b808081, 0x3b8080813b808081)), *(uint128_u *)v35, 0, 1, 2, 7);
        rax->f0x30c_f32 = (float)(int32_t)(v6 >> 24) * 0.003921569f;
        if (*(uint8_t *)local_f9 != 1) {
            rax = v34;
            r8 = __clobbered_r8;
        } else {
            ((void * (*)(FD_ANYARGS))sub_140b6c9d0)(rax,   &rax);
            r8 = __clobbered_r8;
        }
    }
    return;
}

void *sub_140fe5bc0(void)
{
    int16_t v1;
    struct s_140fe5bc0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_1499a43e8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499a43e0;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 > 0xfedfecd6 ? v5 : ~v5 + v3;
        v4 = (struct s_140fe5bc0_32 *)(v7 < 0xfedfecd7 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == 0xfedfecd7) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}
