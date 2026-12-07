#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454f5a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2440.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/peds/peds_143aa59d0.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"
#include "americas/src/sub_story/game/peds/peds_143ad64d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void sub_1454f5a40(uint64_t a1, struct s_1454f5a40_1 *a2)
{
    void *v1, *v7, *v11, *v19, *v20, *v22, *v23, *v24, *v29;
    uint32_t v2, v3, v13, v25;
    uint16_t v4;
    uint128_t v5, v6, v12, v15, v16, v17, v21;
    uint64_t v8, v9, v18, v28, v30, v31, v32;
    uint8_t v10, v14;
    struct s_1454f5a40_32 *v26;
    struct s_143aa59d0_0 *v27;
    uint64_t local_950;
    uint128_t local_948;
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint8_t local_8d8[1584];
    uint8_t local_2a8[572];

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x35bdc_8 == 0) {
        v1 = (void *)(a1 & 0xfffffffffffffff0);
        if ((a2->f0x35c14_8 & 1) == 0) {
            if ((uint8_t)sub_1410f2440(v1) == 0) goto L_b4;
        }
        local_950 = (uint64_t)&a2->f0x35a80_64;
        v2 = a2->f0x35aa0_32;
        if (v2 != 4) {
            v3 = v2;
        } else if (a2->f0x35a9e_16 == 0) {
            a2->f0x35ad4_32 = 0;
            sub_144e710b0(local_950);
            v3 = a2->f0x35aa0_32;
        } else {
            v4 = a2->f0x35a9c_16;
            if (v4 == 0) {
                a2->f0x35ad4_32 = 0;
                sub_144e710b0(local_950);
                v3 = a2->f0x35aa0_32;
            } else {
                v5 = *(uint128_t *)((void *)a2 + 0x35ab0);
                v6 = *(uint128_t *)((void *)a2 + 0x35ac0);
                v7 = (void *)a2->f0x35a80_64;
                v8 = (uint32_t)v4 << 6;
                v9 = 0;
                v10 = 0;
                do {
                    v11 = v7 + v9;
                    v12 = *(uint128_t *)v11;
                    v13 = *(uint32_u *)(v11 + 32);
                    local_918 = v5;
                    local_908 = v12;
                    local_928 = v6;
                    v14 = v10 | (uint8_t)sub_143acc630(&local_908, v13, &local_918, &local_928);
                    v9 = v9 + 64;
                    v10 = v14;
                } while (v8 != v9);
                if ((v14 & 1) == 0) {
                    a2->f0x35ad4_32 = 0;
                    sub_144e710b0(local_950);
                    v3 = a2->f0x35aa0_32;
                } else if (a2->f0x35ad4_32 != 0) {
                    sub_144e710b0(local_950);
                    v3 = a2->f0x35aa0_32;
                } else {
                    a2->f0x35ad4_32 = *(uint32_u *)&g_14abbef40;
                    sub_144e710b0(local_950);
                    v3 = a2->f0x35aa0_32;
                }
            }
        }
        if (v3 - 3 < 2) {
            return;
        }
        sub_144e710b0(local_950);
        sub_143ad64d0(&local_8e8, v1);
        v15 = *(uint128_t *)(v1 + 112);
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v17 = local_8e8;
        local_8f8 = v_fadd32x4(v_fsub32x4(v17, v_shuffle32x4(v17, (uint128_t)as_u32(a2->f0x305c4_f32 * 0.5f), -1, -1, 4, -1)), v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15));
        v18 = sub_1453932c0(v1);
        if (v18 == 0) {
            v19 = (void *)a2 + 0x35740;
            sub_140066dc0(v19);
            v20 = (void *)a2 + 0x357a0;
            local_938 = *(uint128_t *)v19;
            sub_140066dc0(v20);
            v21 = *(uint128_t *)v20;
            v22 = (void *)a2 + 0x35728;
        } else {
            v23 = (void *)(v18 + 2032);
            sub_140066dc0(v23);
            v24 = (void *)(v18 + 2080);
            local_938 = *(uint128_t *)v23;
            sub_140066dc0(v24);
            v21 = *(uint128_t *)v24;
            v22 = (void *)(v18 + 700);
        }
        local_948 = v21;
        v25 = *(uint32_u *)v22;
        *(uint32_u *)&local_8d8[1552] = 0;
        *(uint128_u *)&local_8d8[1560] = 0;
        *(ptr_u *)&local_8d8[1576] = local_2a8;
        *(uint32_u *)&local_8d8[1568] = 6;
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_2a8[568] = 0;
        sub_1415c8a40(local_8d8);
        sub_143acc390(v1, a2->f0x305b8_32, a2->f0x305d0_32, &local_8f8, &local_938, &local_948, v25, local_8d8);
        v26 = (struct s_1454f5a40_32 *)sub_14010a570(local_8d8);
        v27 = (struct s_143aa59d0_0 *)local_950;
        *(uint128_t *)((void *)a2 + 0x35ab0) = *(uint128_t *)((void *)v26 + 48);
        *(uint128_t *)((void *)a2 + 0x35ac0) = *(uint128_t *)((void *)v26 + 64);
        a2->f0x35ad0_32 = v26->f0x50_32;
        sub_143aa59d0(v27, local_8d8);
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_8d8[1572] = 0;
        v28 = *(uint64_u *)&local_8d8[1576];
        if ((uint64_t)local_2a8 != v28 && v28 != 0) {
            sub_144d9c130(v28);
        }
        *(uint32_u *)&local_8d8[1568] = 6;
        *(uint64_u *)&local_8d8[1576] = 0;
        sub_144f67c80(local_8d8);
        return;
    }
L_b4:
    sub_144e71130(a2->f0x35a98_32);
    a2->f0x35a9e_16 = 0;
    a2->f0x35aa0_32 = 0;
    v29 = (void *)a2->f0x35a80_64;
    if (v29 != NULL) {
        memset(v29, 0, (uint32_t)a2->f0x35a9c_16 << 6);
        if (a2->f0x35a9c_16 != 0) {
            v30 = 0;
            v31 = 42;
            do {
                v30 = v30 + 1;
                v32 = a2->f0x35a80_64 + v31;
                *(uint64_u *)(v32 - 10) = 0xffffffff00000000;
                *(uint8_t *)v32 = 0;
                *(uint16_u *)(v32 - 2) = 0xffff;
                v31 = v31 + 64;
            } while (v30 < a2->f0x35a9c_16);
        }
    }
    *(uint64_u *)((void *)a2 + 0x35ab0) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a2 + 0x35ab8) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a2 + 0x35ac0) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a2 + 0x35ac8) = 0x7f8000007f800000;
    a2->f0x35ad0_64 = 0;
    return;
}
