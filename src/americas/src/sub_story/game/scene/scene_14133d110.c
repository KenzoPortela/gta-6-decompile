#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14133d110.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee7830.h"
#include "americas/src/sub_story/game/renderer/renderer_14111ba00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

uint64_t sub_14133d110(struct s_14133d200_1 *a1, uint64_t a2, uint64_t a3)
{
    return sub_14133d120(a1, 0, (a3 & 0xffffffffffffff00) | 3, 2);
}

uint64_t sub_14133d120(struct s_14133d200_1 *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    struct s_14133d120_32 *v1;

    v1 = *(ptr_u *)&g_149ab1468;
    if (__builtin_expect(!!(v1->f0xc_32 != v1->f0x10_32), 0)) {
        return sub_14133d140(a1, a2, a3, a4);
    }
    return 0;
}

struct s_14133d200_0 *sub_14133d140(struct s_14133d200_1 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    struct s_14133d140_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_14133d200_0 *v10;

    v1 = *(ptr_u *)&g_149ab1468;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_14133d200(v10, a1, a2, a3, a4);
            sub_14133d370(v10);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct s_14133d200_0 *sub_14133d200(struct s_14133d200_0 *a1, struct s_14133d200_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v6;
    void *v2, *v4, *v7, *v9;
    uint64_t v3, v8;
    uint8_t v5;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;

    a1->f0x0_64 = a2->f0x8_64;
    *(uint128_u *)&a1->f0x8_32 = 0;
    v1 = a2->f0x14_32;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 3;
        v2 = (void *)a2->f0x18_64;
        v4 = (void *)sub_144d9c140(8, v3);
        a1->f0x10_64 = (uint64_t)v4;
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            __trap("bp");
        }
        a1->f0x8_32 = v1;
        if (__builtin_expect(!!(v1 != 2), 0)) {
            memcpy(v4, v2, v3);
        } else {
            *(uint128_u *)v4 = *(uint128_u *)v2;
        }
        a1->f0xc_32 = v1;
    }
    *(uint128_u *)&a1->f0x18_32 = 0;
    v5 = a5;
    v6 = a2->f0x24_32;
    if (v6 != 0) {
        v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
        v7 = (void *)a2->f0x28_64;
        v9 = (void *)sub_144d9c140(8, v8);
        a1->f0x20_64 = (uint64_t)v9;
        if (v9 == NULL) {
            __trap("bp");
        }
        a1->f0x18_32 = v6;
        memcpy(v9, v7, v8);
        a1->f0x1c_32 = v6;
    }
    a1->f0x28_64 = a3;
    a1->f0x30_8 = a4;
    a1->f0x31_8 = v5;
    a1->f0x32_8 = a2->f0x1_8;
    a1->f0x33_8 = a2->f0x0_8;
    a1->f0x34_16 = 0;
    if (__builtin_expect(!!(a1->f0x0_64 == 0), 0)) {
        sub_140ee7830(&local_68, a4, v5);
        local_78 = local_68;
        sub_145335670(&local_78, &local_80);
        a1->f0x0_64 = local_80;
    }
    return a1;
}

void sub_14133d370(void *a1)
{
    uint64_t v1, v17, v27;
    uint8_t v2;
    uint32_t v3, v4, v6, v7, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    void *v5, *v8, *v11;
    uint128_t v9;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint64_u *)a1;
    if (__builtin_expect(!!(sub_14057b270(v1) != 0), 0)) {
        return;
    }
    v2 = (uint8_t)v1 & 0x7f;
    v3 = (uint32_t)v1 >> 7;
    v4 = *(uint32_u *)&g_1499fef40;
    if (v4 == 0) {
        __trap("bp");
    }
    v5 = *(ptr_u *)&g_1499fef48;
    v6 = v4 - 1;
    v7 = v3 & v6;
    for (;;) {
        v8 = v5 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v11 + (v13 << 4)) == v1) {
                    v14 = v4 << 4;
                    v15 = v13 | (v7 << 4);
                    if (v15 == v14) {
                        return;
                    }
                    v16 = v14 - 1;
                    v17 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)((uint32_t)v17 >> 4) * 272 + ((uint32_t)v17 & 0xf)))) {
                            return;
                        }
                        if (v16 != (uint32_t)v17) {
                            v17 = (uint32_t)(v17 + 1);
                        } else {
                            break;
                        }
                    }
                    return;
                }
                v18 = (v12 - 1) & v12;
                if (v18 == 0) break;
                v12 = v18;
            }
        }
        v19 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        if (v19 == 0) goto continue_14133d4ee;
        v20 = *(uint32_u *)&g_1499fef44;
        if (v20 == v4 * 1392 / 100) break;
        v21 = ctz32(v19);
        v22 = v4 << 4;
        v23 = (v7 << 4) | v21;
        *(uint8_t *)(v8 + v21) = v2;
        *(uint32_u *)&g_1499fef44 = v20 + 1;
        if (v23 == v22) {
            v24 = v22;
        } else {
            v25 = v23;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) {
                    v24 = v25;
                    goto L_b11;
                }
                v26 = v25 + 1;
                v25 = v26;
            } while (v22 != v25);
            v24 = v22;
        }
    L_b11:
        v27 = ((v24 & 0xf) << 4) + ((uint64_t)v5 + (uint64_t)(v24 >> 4) * 272);
        *(uint64_u *)(v27 + 16) = v1;
        *(ptr_u *)(v27 + 24) = a1;
        return;
    continue_14133d4ee:
        v7 = (v7 + 1) & v6;
    }
    __trap("bp");
}
