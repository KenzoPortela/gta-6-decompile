#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb8d00.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/vfx/vfx_140524960.h"
#include "americas/src/sub_story/game/physics/physics_1409f7070.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144f578f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451a26e0.h"
#include "americas/src/sub_story/game/peds/peds_1451adfc0.h"
#include "americas/src/sub_story/game/task/ai_1453b7e50.h"
#include "americas/src/sub_story/game/renderer/renderer_145448050.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_140cb8d00(void)
{
    sub_140cb8d10();
    return 1;
}

void sub_140cb8d10(void)
{
    if ((uint8_t)sub_1451adfc0() == 0) {
        return;
    }
    sub_140cb8d30(); return;
}

void sub_140cb8d30(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v2, v6, v9, v11, v15;
    struct s_140cb8d30_34 *v3;
    uint64_t v4, v12, v13, v17;
    struct s_140cb8d30_32 *v5, *v8;
    bool v7;
    uint16_t v10;
    uint128_t v14, v19;
    void *v16, *v20;
    float v18, v22;
    struct s_140cb8f80_0 *v21;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    *(uint32_u *)&g_149edd9a4 = 0x3f800000;
    sub_144ec37c0(&local_78);
    v1 = *(uint32_u *)&g_14aab8510;
    v2 = v1 >> 16;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v2) != 0) {
        sub_144d9d8a0((uint16_t)v2, local_88);
        if (*(uint32_u *)local_88 != 0) {
            v3 = *(ptr_u *)&g_14aab84f8;
            if (v3 == NULL) {
                v4 = 0;
                *(uint64_u *)&g_149e56d88 = v4;
                return;
            }
            v5 = (struct s_140cb8d30_32 *)v3->f0xc8_64;
            if (v5 == NULL || (v5->f0x3fc_8 & 0x10) == 0) {
                v4 = 0;
                *(uint64_u *)&g_149e56d88 = v4;
                return;
            }
            *(uint32_u *)local_88 = 0xffffffff;
            *(uint32_u *)local_a8 = 0x4cbebc20;
            sub_144d9d8a0((uint16_t)v2, &local_5c);
            v6 = local_5c;
            local_b8 = local_78;
            v7 = (uint8_t)sub_140cb8f80(v5, &local_b8, v6, local_88, local_a8) != 0;
            v8 = v7 ? v5 : NULL;
            v9 = v7 ? *(uint32_u *)local_88 : 0xffffffff;
            v10 = v6;
            goto L_b3;
        }
    }
    v11 = *(uint32_u *)&g_149edd988;
    v12 = (((uint64_t)v11 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v13 = (uint64_t)&local_b8 - v12;
    v14 = v_shuffle32x4(local_78, 0x40a00000, 0, 1, 2, 4);
    *(uint32_u *)&local_88[4] = 0;
    *(uint64_u *)&local_88[8] = v13;
    *(uint32_u *)local_88 = v11;
    *(uint128_t *)local_a8 = v14;
    sub_145448050(local_a8, local_88, 1);
    v15 = *(uint32_u *)&local_88[4];
    if (v15 != 0) {
        v16 = *(ptr_u *)&local_88[8];
        v17 = 0;
        v18 = 100000000.0f;
        v8 = NULL;
        v9 = 0xffffffff;
        for (;;) {
            v19 = local_78;
            local_5c = 0xffffffff;
            local_60 = 0x4cbebc20;
            local_98 = v19;
            v20 = v16 + (v17 << 3);
            v21 = *(ptr_u *)v20;
            *(ptr_u *)(v13 - 16) = &local_60;
            if ((uint8_t)sub_140cb8f80(v21, &local_98, 0, &local_5c, __unset(stack_28)) != 0) {
                v22 = as_f32(local_60);
                if (v18 > v22) {
                    v18 = v22;
                    v8 = *(ptr_u *)v20;
                    v9 = local_5c;
                }
            }
            v17 = v17 + 1;
            if (v15 == v17) {
                v10 = 0;
                break;
            }
        }
    } else {
        v8 = NULL;
        v9 = 0xffffffff;
        v10 = 0;
    }
L_b3:
    if (v8 == NULL) {
        v4 = 0;
        *(uint64_u *)&g_149e56d88 = v4;
        return;
    }
    if ((int32_t)v9 > -1) {
        v4 = sub_1453b7e50(*(uint32_u *)(v8->f0x188_64 + 240), v10, v9);
    } else {
        v4 = 0;
    }
    *(uint64_u *)&g_149e56d88 = v4;
    return;
}

int8_t sub_140cb8f80(struct s_140cb8f80_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v9, *v11, *v12;
    struct s_140cb8f80_32 *v2;
    uint64_t v3, v5;
    int32_t v4;
    uint32_t v6;
    uint128_t v7, v8;
    float v10;
    uint8_t local_dc[12];
    uint8_t local_d0[4];
    uint8_t local_cc[4];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint32_t local_98;
    uint8_t local_88[48];

    v1 = (void *)a5;
    *(ptr_u *)&local_dc[4] = a4;
    *(uint32_u *)v1 = 0x4cbebc20;
    *(uint32_u *)a4 = 0xffffffff;
    if (a1 == NULL) {
        return 0;
    }
    v2 = (struct s_140cb8f80_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (uint64_t)a3 * 80;
    v4 = *(uint32_u *)(a1->f0x118_64 + v3 + 44);
    if (v4 < 1) {
        return 0;
    }
    v5 = 0;
    do {
        v6 = *(uint32_u *)(*(uint64_u *)(a1->f0x118_64 + v3 + 48) + (v5 << 2));
        *(uint32_u *)local_dc = 0;
        sub_144f578f0(v2->f0xe0_64, v6, local_cc, local_d0, local_dc);
        if ((*(uint8_t *)local_dc & 4) != 0) goto continue_b6;
        sub_1451a26e0(a1, local_88, a3, v6);
        v7 = *(uint128_t *)a2;
        v8 = *(uint128_t *)local_88;
        local_b8 = *(uint128_t *)&local_88[32];
        local_a8 = v8;
        local_c8 = v7;
        sub_140524960(&local_a8, &local_b8, &local_98, &local_c8);
        v9 = (void *)a5;
        v10 = as_f32(local_98);
        if (*(float_u *)v9 > v10) {
            v11 = *(ptr_u *)&local_dc[4];
            *(float_u *)v9 = v10;
            *(uint32_u *)v11 = v6;
        }
    continue_b6:
        v5 = v5 + 1;
    } while ((uint64_t)v4 != v5);
    v12 = *(ptr_u *)&local_dc[4];
    return *(int32_u *)v12 > -1;
}
