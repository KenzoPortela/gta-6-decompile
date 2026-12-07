#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444db940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"

void sub_1444db940(struct s_1444db940_0 *a1, struct s_1444db940_1 *a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v2;
    uint32_t v3, v4;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2->f0x0_32 != 0 || a2->f0x4_32 != 0 || a2->f0x8_32 != 0 || a2->f0xc_32 != 0) {
        v1 = a1->f0x0_64;
        v2 = a1->f0x8_64;
        *(uint64_u *)local_68 = v1;
        *(uint64_u *)&local_68[8] = v2;
        if (v1 != 0) {
            if (sub_140350170(((struct s_1404372d0_0 *)(local_68))) != 0) {
                v3 = a6;
                v4 = a5;
                local_38 = 0;
                local_48 = *(uint128_u *)a2;
                local_58 = *(uint128_u *)a1;
                sub_1444dba00(&local_58, &local_48, &local_38, a3, a4, v4, v3);
            }
        }
    }
    return;
}

void sub_1444dba00(void *a1, void *a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t v1, v3;
    struct s_1408a52a0_0 *v2;
    struct s_1444dba00_32 *v4, *v5;
    int32_t v6;
    float v7;
    uint32_t v8, v15;
    struct s_1444dba00_33 *v9;
    uint64_t v10, v11, v12, v13, v16;
    bool v14;
    void *v17, *v18;
    uint64_t local_1e0;
    uint8_t local_1d8[305];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        *(uint64_u *)local_1d8 = v1;
        *(uint64_u *)&local_1d8[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_1408a52a0_0 *)sub_140d35050(((struct s_1404372d0_0 *)(local_1d8)));
        }
    }
    v3 = *(uint128_u *)a2;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        *(uint64_u *)local_1d8 = v3;
        *(uint64_u *)&local_1d8[8] = (uint64_t)(v3 >> 64);
        if ((uint64_t)v3 == 0) {
            v4 = NULL;
        } else {
            v5 = (struct s_1444dba00_32 *)sub_140350170(((struct s_1404372d0_0 *)(local_1d8)));
            if (v5 == NULL) {
                v4 = NULL;
            } else {
                v4 = ((uint32_t)28 >> (v5->f0x30_32 & 0x1f)) & 1 ? v5 : NULL;
            }
        }
    }
    if (v2 == NULL) {
        return;
    }
    v6 = a6;
    if (v6 > 9) {
        return;
    }
    v7 = as_f32(a7);
    if (!(v7 >= 0.0f)) {
        return;
    }
    v8 = a5;
    *(uint32_u *)&local_1d8[40] = 0;
    *(v256_u *)&local_1d8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1d8 = (void *)&g_146714218;
    *(uint128_t *)&local_1d8[48] = 0;
    *(uint32_u *)&local_1d8[64] = 0x104083;
    *(uint128_u *)&local_1d8[72] = 0;
    *(uint32_u *)&local_1d8[88] = 0;
    *(uint64_u *)&local_1d8[92] = 0xbf800000;
    *(uint8_t *)&local_1d8[100] = 0;
    *(v256_u *)&local_1d8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1d8[168] = 0;
    *(uint8_t *)&local_1d8[184] = 0;
    *(uint128_t *)&local_1d8[192] = 0;
    *(uint32_u *)&local_1d8[208] = 0;
    *(uint64_u *)&local_1d8[212] = 0x42700000;
    *(uint8_t *)&local_1d8[220] = 0;
    *(uint128_t *)&local_1d8[224] = 0;
    *(uint32_u *)&local_1d8[244] = 0;
    *(v256_u *)&local_1d8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1d8[92] = 0x40800000;
    *(uint32_u *)&local_1d8[212] = 0x42700000;
    *(uint32_u *)&local_1d8[240] = 0x1ffff;
    local_98 = 0;
    local_88 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_88, &local_98) == 0) {
        *(uint32_u *)&local_1d8[244] = 0;
    }
    *(uint128_t *)&local_1d8[272] = 0;
    *(uint128_t *)&local_1d8[128] = 0;
    local_78 = *(uint128_t *)a3;
    sub_1452fe1a0(local_1d8, &local_78);
    sub_14126a770(((struct s_140fdecc0_1 *)(local_1d8)), v4);
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(float_u *)&local_1d8[212] = a4;
    *(uint32_u *)&local_1d8[64] = v8;
    *(float_u *)&local_1d8[92] = v7;
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (v10 == v13) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            ((struct class_1466a6a90 *)((struct class_1466a6a90 *)v18))->ctor(((struct s_140fdecc0_1 *)(local_1d8)), 0);
            local_1e0 = (uint64_t)v18;
            *(uint32_u *)(((char *)(v18)) + 1008) = v6;
            sub_141465d40(v2, &local_1e0);
            return;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}

void sub_1444dbd50(void *a1, void *a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1;
    uint32_t v2, v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) != 0) {
        v1 = *(uint128_t *)a2;
        v2 = a6;
        v3 = a5;
        local_28 = 0;
        local_18 = v1;
        local_38 = *(uint128_u *)a1;
        sub_1444dba00(&local_38, &local_28, &local_18, a3, a4, v3, v2);
    }
    return;
}
