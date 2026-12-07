#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aee780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeea60.h"
#include "americas/src/sub_story/game/peds/peds_144aa7f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_141aee780(struct s_141aee780_0 *a1, uint32_t a2, int32_t a3, uint8_t a4)
{
    uint64_t v1, v2, v3, v5, v6, v11, v14, v15, v16;
    struct s_141aee780_32 *v4;
    uint32_t v7;
    struct s_141aee780_38 *v8;
    struct s_141aee780_39 *v9;
    struct s_141aee780_41 *v10;
    struct s_141aee780_34 *v12;
    struct s_141aee780_35 *v13;
    uint8_t local_248[16];
    uint8_t local_229[89];
    uint128_t local_1a8;
    uint8_t local_198[31];
    uint8_t local_179[89];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[31];
    uint8_t local_b9[89];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_248 = v1;
    *(uint64_u *)&local_248[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (uint32_t)a3;
    v4 = (struct s_141aee780_32 *)sub_14526e340(local_248);
    if (v4 == NULL) {
        return 0;
    }
    v5 = sub_1450ab0d0(v4->f0x9c_32);
    if (v5 == 0) {
        return 0;
    }
    if (a3 > 0) {
        if (a3 == 1) {
            sub_1419e0ef0(local_f8);
            sub_144f97310(local_198, v5, local_f8, 0);
            sub_1400fb230(local_198, local_248);
            v6 = *(uint64_u *)&local_179[81];
            if (v6 != 0) {
                ((fn_t)v6)((uint64_t)local_179 & 0xfffffffffffffff0);
            }
            sub_1400fb180(local_248, local_198);
            sub_1400fb0d0(local_248, local_d8);
            for (;;) {
                if ((uint8_t)sub_144f97150(local_198, local_d8) == 0) {
                    v7 = 0;
                    goto L_b32;
                }
                v8 = *(ptr_u *)(sub_144f97140(local_198) + 120);
                if (v8 == NULL) goto continue_141aee9e9;
                v9 = (struct s_141aee780_39 *)v8->f0x28_64;
                if (v9 == NULL) goto continue_141aee9e9;
                if (*(int8_t *)(v9->f0x10_64 + 849) < 0 || v9->f0x118_16 == 0) goto continue_141aee9e9;
                v10 = *(ptr_u *)v9->f0x110_64;
                if (v10 != NULL && (*(uint32_u *)(v10->f0x10_64 + 28) & 0xfffffffe) == 2) break;
            continue_141aee9e9:
                sub_144f97160(local_198);
            }
        } else {
            if (a3 != 3) {
                v7 = 0;
                goto L_b5;
            }
            sub_1419e0ef0(local_e8);
            sub_144f97310(local_198, v5, local_e8, 0);
            sub_1400fb230(local_198, local_248);
            v11 = *(uint64_u *)&local_179[81];
            if (v11 != 0) {
                ((fn_t)v11)((uint64_t)local_179 & 0xfffffffffffffff0);
            }
            sub_1400fb180(local_248, local_198);
            sub_1400fb0d0(local_248, local_d8);
            for (;;) {
                if ((uint8_t)sub_144f97150(local_198, local_d8) == 0) {
                    v7 = 0;
                    goto L_b32;
                }
                v12 = *(ptr_u *)(sub_144f97140(local_198) + 120);
                if (v12 == NULL) goto continue_141aee8d8;
                v13 = (struct s_141aee780_35 *)v12->f0x28_64;
                if (v13 != NULL && *(int8_t *)(v13->f0x10_64 + 849) > -1) break;
            continue_141aee8d8:
                sub_144f97160(local_198);
            }
        }
        v7 = (v3 & 0xffffffffffffff00) | 1;
    L_b32:
        v14 = *(uint64_u *)&local_b9[81];
        if (v14 != 0) {
            ((fn_t)v14)((uint64_t)local_b9 & 0xfffffffffffffff0);
        }
        v15 = *(uint64_u *)&local_179[81];
        if (v15 != 0) {
            ((fn_t)v15)((uint64_t)local_179 & 0xfffffffffffffff0);
        }
        v16 = *(uint64_u *)&local_229[81];
        if (v16 != 0) {
            ((fn_t)v16)((uint64_t)local_229 & 0xfffffffffffffff0);
        }
    } else {
        v7 = (v3 & 0xffffffffffffff00) | (uint8_t)(sub_141aeea60(v4, a2) != 0);
    }
L_b5:
    if (a4 == 0) {
        return v7;
    }
    if ((uint8_t)v7 == 0) {
        return v7;
    }
    local_1a8 = *(uint128_u *)a1;
    v7 = (uint8_t)sub_144aa7f90(&local_1a8, a2) != 0 ? (uint32_t)(uint8_t)v7 : 0;
    return v7;
}
