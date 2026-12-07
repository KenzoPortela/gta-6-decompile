#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451ad00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/system/system_1459797f0.h"

void sub_14451ad00(struct s_14361eaf0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    struct s_14096b6e0_1 *v1, *v11;
    void *v2, *v5, *v6, *v14;
    uint128_t v3, v4, v7;
    struct s_14451ad00_32 *v8;
    uint64_t v9, v10, v16;
    uint32_t v12, v13;
    struct s_1459797f0_2 *v15;
    struct s_1452e2b10_0 *v17;
    uint32_t local_1ec;
    uint8_t local_1e8[16];
    uint8_t local_1d8[64];
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[44];
    uint8_t local_148[221];

    v1 = (struct s_14096b6e0_1 *)a8;
    v2 = (void *)a7;
    sub_145071840(local_1d8);
    *(uint32_u *)&local_178[40] = 0;
    *(v256_u *)&local_178[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_178 = (void *)&g_1466e4b68;
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[48] = 0x1ffff;
    *(uint128_u *)&local_148[52] = 0;
    *(uint128_u *)&local_148[64] = 0;
    *(uint32_u *)&local_148[80] = 0xffffff;
    *(uint8_t *)&local_148[220] = 0;
    *(uint128_u *)&local_148[88] = 0;
    *(uint32_u *)&local_148[104] = 0;
    *(uint128_t *)&local_148[112] = 0;
    *(uint8_t *)&local_148[128] = 0;
    *(uint128_u *)&local_148[136] = 0;
    *(uint8_t *)&local_148[152] = 0;
    *(uint32_u *)&local_148[176] = 0;
    *(uint128_t *)&local_148[160] = 0;
    *(uint128_t *)&local_148[192] = 0;
    *(uint64_u *)&local_148[208] = 0;
    sub_144fdb460(local_178);
    v3 = *(uint128_t *)v2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        v4 = v_shuffle32x4(v3, 0, 0, 1, 2, 7);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto L_b24;
        local_188 = v4;
        sub_145338810(local_1d8, &local_188);
    } else if (v1 != NULL) {
        v5 = (void *)a11;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) != 0) {
            local_198 = *(uint128_t *)v5;
            sub_14096b6e0(local_1d8, v1, &local_198, 0);
        } else {
            sub_145224ba0(local_1d8, v1, 0);
        }
    }
    v6 = (void *)a9;
    v7 = *(uint128_t *)v6;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_shuffle32x4(v7, 0, 0, 1, 2, 7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto L_b24;
    } else {
        v8 = (struct s_14451ad00_32 *)a10;
        v9 = v8->f0x0_64;
        v10 = v8->f0x8_64;
        *(uint64_u *)local_1e8 = v9;
        *(uint64_u *)&local_1e8[8] = v10;
        if (v9 != 0) {
            v11 = (struct s_14096b6e0_1 *)sub_140350170(local_1e8);
            if (v11 != NULL) {
                sub_140a51600(local_178, v11);
                goto L_b17;
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0) {
            if (v1 == NULL) goto L_b17;
            sub_140a51600(local_178, v1);
            goto L_b17;
        }
        v6 = v2;
    }
    sub_1451b9ca0(local_148, v6);
    *(uint8_t *)&local_148[128] = 2;
L_b17:
    v12 = a6;
    v13 = *(uint32_u *)a5;
    local_1ec = a2;
    *(uint32_u *)local_1e8 = v13 != 0 ? v13 : 0xb013a;
    v14 = *(ptr_u *)a4;
    if (v14 == NULL) {
        v15 = (struct s_1459797f0_2 *)sub_143622610(&local_1ec, a3);
    } else if (*(uint16_u *)(*(uint64_u *)v14 + 112) != 24) {
        v15 = NULL;
    } else {
        v15 = (struct s_1459797f0_2 *)sub_1436224f0(v14 + 8, &local_1ec, a3);
    }
    sub_143622ba0(a1, v15, a3, local_1d8, local_178, local_1e8, &local_1ec, v12);
L_b24:
    v16 = *(uint64_u *)&local_148[208];
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    v17 = *(ptr_u *)&local_148[192];
    if (v17 != NULL) {
        sub_1452e2b10(v17, *(uint16_u *)&local_148[184]);
    }
    return;
}
