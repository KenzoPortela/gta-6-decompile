#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141dda3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_143532e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141dda3c0(void *a1)
{
    uint32_t v1, v2, v3, v9, v17;
    void *v4, *v18, *v26, *v28;
    uint64_t v5, v6, v7, v10, v19, v20, v21, v22, v24, v29;
    uint128_t v8;
    v256_t v11, v12, v13, v14, v15, v16;
    uint16_t v23;
    struct s_141dda3c0_36 *v25, *v27;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint128_t local_da8;
    uint8_t local_d98[40];
    uint8_t local_d70[1224];
    uint8_t local_8a8[40];
    uint8_t local_880[1133];
    uint8_t local_408[400];
    uint8_t local_278[572];

    if (*(int32_u *)&g_148766830 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148766830);
        if (*(uint32_u *)&g_148766830 == -1) {
            *(uint64_u *)&g_148766818 = 0;
            *(uint128_u *)&g_148766808 = 0;
            *(uint64_u *)&g_148766820 = 0x20ffffffff;
            *(uint32_u *)&g_148766828 = 0;
            *(uint8_t *)&g_14876682c = 0;
            atexit(sub_143532e80);
            sub_1455db934(&g_148766830);
        }
    }
    v1 = *(uint32_u *)&g_148766828;
    if (v1 != 4) {
        v2 = v1;
    } else {
        v3 = *(uint32_u *)&g_148766820;
        *(uint8_t *)&g_148766800 = *(uint16_u *)&g_148766826 != 0;
        sub_144e71130(v3);
        *(uint16_u *)&g_148766826 = 0;
        *(uint32_u *)&g_148766828 = 0;
        v4 = *(ptr_u *)&g_148766808;
        if (v4 == NULL) {
            v2 = 0;
        } else {
            memset(v4, 0, (uint32_t)*(uint16_u *)&g_148766824 << 6);
            if (*(uint16_u *)&g_148766824 != 0) {
                v5 = 0;
                v6 = 42;
                do {
                    v5 = v5 + 1;
                    v7 = *(uint64_u *)&g_148766808 + v6;
                    *(uint64_u *)(v7 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v7 = 0;
                    *(uint16_u *)(v7 - 2) = 0xffff;
                    v6 = v6 + 64;
                } while (v5 < *(uint16_u *)&g_148766824);
            }
            v2 = *(uint32_u *)&g_148766828;
        }
    }
    if (v2 == 3) {
        return *(uint8_t *)&g_148766800;
    }
    local_db8 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_db8, &local_da8);
    v8 = local_da8;
    *(uint32_u *)&local_408[368] = 0;
    *(uint128_u *)&local_408[376] = 0;
    *(ptr_u *)&local_408[392] = local_278;
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_278[568] = 0;
    sub_1451ae520(local_d98);
    if (*(uint8_t *)(*(uint64_u *)local_d98 + 30) != 3) {
        memcpy(local_8a8, local_d98, 1264);
    } else {
        v9 = *(uint32_u *)&local_d98[36];
        *(v256_u *)local_8a8 = *(v256_u *)local_d98;
        *(uint64_u *)&local_8a8[32] = 256;
        if (v9 != 0) {
            v10 = (uint64_t)v9 << 2;
            if (v9 >= 257) {
                *(uint32_u *)&local_8a8[32] = v9;
            }
            memcpy(local_880, local_d70, v10);
            *(uint32_u *)&local_8a8[36] = v9;
        }
        v11 = *(v256_u *)&local_d70[1024];
        v12 = *(v256_u *)&local_d70[1101];
        v13 = *(v256_u *)&local_d70[1088];
        *(v256_u *)&local_880[1056] = *(v256_u *)&local_d70[1056];
        v14 = *(v256_u *)&local_d70[1144];
        *(v256_u *)&local_880[1101] = v12;
        *(v256_u *)&local_880[1088] = v13;
        *(v256_u *)&local_880[1024] = v11;
        v15 = *(v256_u *)&local_d70[1176];
        *(v256_u *)local_408 = v14;
        v16 = *(v256_u *)&local_d70[1192];
        *(v256_u *)&local_408[32] = v15;
        *(v256_u *)&local_408[48] = v16;
    }
    v17 = *(uint32_u *)&g_148766828;
    *(ptr_u *)local_8a8 = local_408;
    *(ptr_u *)&local_408[376] = (void *)&g_148766808;
    if (v17 == 3) {
        sub_144e71130(*(uint32_u *)&g_148766820);
        *(uint16_u *)&g_148766826 = 0;
        *(uint32_u *)&g_148766828 = 0;
        v18 = *(ptr_u *)&g_148766808;
        if (v18 == NULL) goto L_b29;
        memset(v18, 0, (uint32_t)*(uint16_u *)&g_148766824 << 6);
        if (*(uint16_u *)&g_148766824 != 0) {
            v19 = 0;
            v20 = 42;
            do {
                v19 = v19 + 1;
                v21 = *(uint64_u *)&g_148766808 + v20;
                *(uint64_u *)(v21 - 10) = 0xffffffff00000000;
                *(uint8_t *)v21 = 0;
                *(uint16_u *)(v21 - 2) = 0xffff;
                v20 = v20 + 64;
            } while (v19 < *(uint16_u *)&g_148766824);
        }
    }
    v22 = *(uint64_u *)&g_148766808;
    if (v22 == 0) {
    L_b29:
        sub_144ec6720();
        v23 = *(uint16_u *)&g_148766824;
        v24 = (uint32_t)v23 << 6;
        v25 = (struct s_141dda3c0_36 *)sub_144f97130(v24);
        if (v23 != 0 && v25 != NULL) {
            v26 = (void *)v25 + v24;
            v27 = v25;
            do {
                *(v256_u *)((void *)v27 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v27 = v256(0, 0, 0, 0);
                v27->f0x20_64 = 0xffffffff00000000;
                v27->f0x28_16 = 0xffff;
                v27 = (void *)v27 + 64;
            } while (v27 != v26);
        }
        *(ptr_u *)&g_148766808 = v25;
        sub_144ec6670();
        *(uint8_t *)&g_14876682c = 1;
        v22 = *(uint64_u *)&g_148766808;
    }
    sub_144f65500(*(uint64_u *)local_8a8, v22, *(uint16_u *)&g_148766824, 0);
    *(ptr_u *)(*(uint64_u *)local_8a8 + 16) = (void *)&g_148766808;
    *(uint64_u *)&local_880[1096] = 0x20000c0;
    v28 = (void *)sub_144febb80(local_8a8);
    local_dd8 = v_fadd32x4(v8, u128(0x40a00000, 0x0));
    local_dc8 = v8;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v28, &local_dc8, &local_dd8, 0);
    sub_1400d0610(local_8a8, 1);
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_408[388] = 0;
    v29 = *(uint64_u *)&local_408[392];
    if ((uint64_t)local_278 != v29 && v29 != 0) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_408[392] = 0;
    sub_144f67c80(local_8a8);
    return *(uint8_t *)&g_148766800;
}
