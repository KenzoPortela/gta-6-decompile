#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ec80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c14f90.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1b1f0.h"
#include "americas/src/sub_story/game/audio/audio_142054e70.h"
#include "americas/src/sub_story/game/audio/audio_142054f20.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9ea0.h"
#include "americas/src/sub_story/game/audio/audio_145d8cbb0.h"

int8_t sub_1409b30d0(struct s_1409b30d0_0 *a1, uint64_t a2, uint8_t a3)
{
    int64_t v1;
    uint32_t v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x0_64;
    local_48 = v1;
    local_38 = a2;
    if (__builtin_expect(!!((uint8_t)sub_1409b3160(&local_38, &local_48) != 0), 0)) {
        v2 = a2 >> 32;
        sub_1409b31b0(a1);
        a1->f0x0_64 = a2;
        if ((uint8_t)sub_1453e9ea0((uint32_t)a2, (uint32_t)(a2 >> 32)) != 0) {
            sub_1409b3230(a2, a3);
            a2 = a1->f0x0_32;
            v2 = a1->f0x4_32;
        }
    } else {
        a2 = (uint32_t)v1;
        v2 = v1 >> 32;
    }
    return sub_1453e9ea0((uint32_t)a2, v2);
}

int8_t sub_1409b3160(void *a1, void *a2)
{
    uint128_t v1;
    int8_t v2;
    uint128_t local_28;
    uint128_t local_18;

    local_28 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    local_18 = v1;
    v2 = (uint8_t)sub_1409b3190(&local_18, &local_28) ^ 1;
    return v2;
}

int8_t sub_1409b3190(void *a1, void *a2)
{
    uint128_t xmm1;

    return (~v_sext32to64x2((uint64_t)v_eq32x4(*(uint128_t *)a2, *(uint128_u *)a1)) & v_eq32x4(xmm1, xmm1) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
}

uint64_t sub_1409b31b0(struct s_1409b31b0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1453e9ea0(a1->f0x0_32, a1->f0x4_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        sub_1409b3200(a1->f0x0_64);
        return sub_1409b31f0(a1);
    }
    return v1;
}

uint64_t sub_1409b31f0(void *a1)
{
    *(uint64_u *)a1 = 0xffffffff00000000;
    return 0xffffffff00000000;
}

void sub_1409b3200(uint64_t a1)
{
    sub_140004b40(&g_14ab444b8);
    sub_1409b3430(a1);
    sub_144d9dab0(&g_14ab444b8); return;
}

uint64_t sub_1409b3230(uint64_t a1, uint8_t a2)
{
    sub_140004b40(&g_14ab444b8);
    sub_1409b3270(a1, a2);
    return sub_144d9dab0(&g_14ab444b8);
}

void sub_1409b3270(uint64_t a1, uint8_t a2)
{
    uint64_t v1, v4, v5, v6, v7, v10, v13, v14, v19;
    struct s_142054f20_0 *v2;
    struct s_1409b3270_32 *v3;
    bool v8;
    uint32_t v9, v16, v17, v18;
    void *v11, *v20;
    struct s_141c14f90_0 *v12;
    struct s_141c14f90_0 *v15;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1 >> 32;
    if ((uint8_t)sub_1453e9ea0(a1, (uint32_t)(a1 >> 32)) == 0) {
        return;
    }
    local_48 = *(uint64_u *)&g_14ab444d8;
    local_38 = a1;
    if (__builtin_expect(!!((uint8_t)sub_1409b3190(&local_38, &local_48) != 0), 0)) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14ab44480 + (v1 << 3));
    if (v2 == NULL) {
        v3 = *(ptr_u *)&g_148fdcd78;
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0xfffffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (__builtin_expect(!!(v4 == v7), 0)) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = v11 + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                *(ptr_u *)((void *)v12 + 8) = (void *)v12 + 16;
                *(uint64_u *)v12 = 2;
                *(uint32_u *)((void *)v12 + 32) = 0x2d0000;
                *(uint8_t *)((void *)v12 + 36) = 0;
                v13 = (uint64_t)(uint32_t)(a1 >> 32) << 3;
                v14 = *(uint64_u *)&g_14ab44480 + v13;
                v15 = *(ptr_u *)v14;
                if ((void *)v15 != v12) {
                    *(ptr_u *)v14 = v12;
                    sub_141c14f90(v15);
                    v12 = NULL;
                }
                sub_141c14f90(v12);
                sub_143758580(&local_4c, (uint32_t)a1);
                v16 = local_4c;
                if ((~v16 & 0xfffffff) != 0) {
                    sub_141d1b1f0(*(uint64_u *)(*(uint64_u *)&g_14ab44480 + v13), v16);
                }
                v2 = *(ptr_u *)(*(uint64_u *)&g_14ab44480 + v13);
                goto L_b15;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
L_b15:
    if ((uint8_t)sub_142054f20(v2, a2) == 0) {
        return;
    }
    if ((uint8_t)sub_143756270((uint32_t)a1) != 0) {
        v17 = *(uint32_u *)&g_14ab4449c;
        if (__builtin_expect(!!(v17 == *(uint32_u *)&g_14ab44498), 0)) {
            v18 = v17 >> 1;
            ((void (*)(FD_ANYARGS))sub_145d8cbb0)((v17 > 1 ? v18 : 1) + v17, (uint8_t)v18);
            v19 = *(uint32_u *)&g_14ab4449c;
        } else {
            v19 = v17;
        }
        v20 = *(ptr_u *)&g_14ab444a0;
        *(uint32_u *)&g_14ab4449c = v19 + 1;
        *(uint64_u *)(v20 + ((uint64_t)(uint32_t)v19 << 3)) = a1;
    }
    return;
}

void sub_1409b3430(uint64_t a1)
{
    uint64_t v1, v2, v4, v9, v10, v11, v13, v14;
    struct s_142054e70_0 *v3;
    struct s_1409b3430_32 *v5;
    void *v6, *v8, *v15;
    uint32_t v7;
    uint128_t v12;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1 >> 32;
    if ((uint8_t)sub_1453e9ea0(a1, (uint32_t)(a1 >> 32)) == 0) {
        return;
    }
    local_78 = *(uint64_u *)&g_14ab444d8;
    local_68 = a1;
    if (__builtin_expect(!!((uint8_t)sub_1409b3190(&local_68, &local_78) != 0), 1)) {
        return;
    }
    v2 = v1 << 3;
    v3 = *(ptr_u *)(*(uint64_u *)&g_14ab44480 + v2);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_142054e70(v3) == 0) {
        return;
    }
    v4 = *(uint64_u *)&g_14ab44480 + v2;
    v5 = *(ptr_u *)v4;
    if (v5->f0x24_8 == 0) {
        sub_141c14f90(v5);
        *(uint64_u *)v4 = 0;
    }
    if ((uint8_t)sub_143756270((uint32_t)a1) == 0) {
        return;
    }
    v6 = *(ptr_u *)&g_14ab444a0;
    v7 = *(uint32_u *)&g_14ab4449c;
    if (v7 == 0) {
        v8 = v6;
    } else {
        v9 = (uint64_t)v7 << 3;
        v10 = v9 - 8;
        v11 = 0;
        for (;;) {
            v8 = v6 + v11;
            v12 = *(uint64_u *)v8;
            local_98 = a1;
            local_88 = v12;
            if ((uint8_t)sub_1409b3190(&local_88, &local_98) != 0) break;
            v11 = v11 + 8;
            if (v9 == v11) {
                return;
            }
        }
        if (__builtin_expect(!!(v10 != v11), 1)) {
            v13 = v11 + 8;
            do {
                v14 = *(uint64_u *)(v6 + v13);
                local_b8 = a1;
                local_a8 = v14;
                if ((uint8_t)sub_1409b3190(&local_a8, &local_b8) == 0) {
                    *(uint64_u *)v8 = v14;
                    v8 = v8 + 8;
                }
                v13 = v13 + 8;
            } while (v9 != v13);
        }
    }
    v15 = v6 + ((uint64_t)v7 << 3);
    if (v8 != v15) {
        memmove(v8, v15, ((uint64_t)*(uint32_u *)&g_14ab4449c << 3) + *(uint64_u *)&g_14ab444a0 - (uint64_t)v15);
        *(uint32_u *)&g_14ab4449c = *(uint32_u *)&g_14ab4449c - (uint32_t)(((uint64_t)v15 - (uint64_t)v8) >> 3);
    }
    return;
}
