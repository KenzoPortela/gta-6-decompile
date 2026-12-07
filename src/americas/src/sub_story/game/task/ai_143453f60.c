#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143453f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/network/network_1417b94b0.h"
#include "americas/src/sub_story/game/peds/peds_142f482d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"

void sub_143453f60(struct class_146404350 *a1)
{
    uint64_t v1, v4, v12, v13, v14, v15, v17, v23, v25, v26, v31, v37, v38, v39, v42, v43, v44;
    uint32_t v2, v3, v33;
    v256_t v5, v6, v7, v8, v9, v10;
    struct s_143453f60_32 *v11, *v18, *v20, *v41;
    uint16_t v16, v24;
    void *v19, *v21, *v27, *v29, *v30, *v34, *v35, *v40;
    uint128_t v22;
    struct class_1466228f0 *v28;
    uint8_t v32;
    struct s_143453f60_33 *v36;
    uint128_t local_df8;
    uint128_t local_de8;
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

    v1 = sub_1417b9c00(a1->f0x418_32, a1->f0x608_64);
    v2 = a1->f0x260_32;
    if (v2 - 3 > 1) {
        if ((uint32_t)sub_144dc06c0(a1->f0x518_32) < 251) {
            return;
        }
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
            v3 = *(uint32_u *)&local_d98[36];
            *(v256_u *)local_8a8 = *(v256_u *)local_d98;
            *(uint64_u *)&local_8a8[32] = 256;
            if (v3 != 0) {
                v4 = (uint64_t)v3 << 2;
                if (v3 >= 257) {
                    *(uint32_u *)&local_8a8[32] = v3;
                }
                memcpy(local_880, local_d70, v4);
                *(uint32_u *)&local_8a8[36] = v3;
            }
            v5 = *(v256_u *)&local_d70[1024];
            v6 = *(v256_u *)&local_d70[1101];
            v7 = *(v256_u *)&local_d70[1088];
            *(v256_u *)&local_880[1056] = *(v256_u *)&local_d70[1056];
            v8 = *(v256_u *)&local_d70[1144];
            *(v256_u *)&local_880[1101] = v6;
            *(v256_u *)&local_880[1088] = v7;
            *(v256_u *)&local_880[1024] = v5;
            v9 = *(v256_u *)&local_d70[1176];
            *(v256_u *)local_408 = v8;
            v10 = *(v256_u *)&local_d70[1192];
            *(v256_u *)&local_408[32] = v9;
            *(v256_u *)&local_408[48] = v10;
        }
        *(ptr_u *)local_8a8 = local_408;
        *(ptr_u *)&local_408[376] = (void *)a1 + 576;
        if (a1->f0x260_32 == 3) {
            sub_144e71130(a1->f0x258_32);
            a1->f0x25e_16 = 0;
            a1->f0x260_32 = 0;
            v11 = (struct s_143453f60_32 *)a1->f0x240_64;
            if (v11 == NULL) goto L_b41;
            memset(v11, 0, (uint32_t)a1->f0x25c_16 << 6);
            if (a1->f0x25c_16 != 0) {
                v12 = 0;
                v13 = 42;
                do {
                    v12 = v12 + 1;
                    v14 = a1->f0x240_64 + v13;
                    *(uint64_u *)(v14 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v14 = 0;
                    *(uint16_u *)(v14 - 2) = 0xffff;
                    v13 = v13 + 64;
                } while (v12 < a1->f0x25c_16);
            }
        }
        v15 = a1->f0x240_64;
        if (v15 == 0) {
        L_b41:
            sub_144ec6720();
            v16 = a1->f0x25c_16;
            v17 = (uint32_t)v16 << 6;
            v18 = (struct s_143453f60_32 *)sub_144f97130(v17);
            if (v16 != 0 && v18 != NULL) {
                v19 = (void *)v18 + v17;
                v20 = v18;
                do {
                    *(v256_u *)((void *)v20 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v20 = v256(0, 0, 0, 0);
                    v20->f0x20_64 = 0xffffffff00000000;
                    v20->f0x28_16 = 0xffff;
                    v20 = (void *)v20 + 64;
                } while (v20 != v19);
            }
            a1->f0x240_64 = (uint64_t)v18;
            sub_144ec6670();
            a1->f0x264_8 = 1;
            v15 = a1->f0x240_64;
        }
        sub_144f65500(*(uint64_u *)local_8a8, v15, a1->f0x25c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_8a8 + 16) = (void *)a1 + 576;
        local_dc8 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_dc8, &local_da8);
        local_dd8 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_dd8, &local_db8);
        v21 = (void *)sub_144febb80(local_8a8);
        v22 = local_db8;
        local_df8 = local_da8;
        local_de8 = v22;
        ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v21, &local_de8, &local_df8, 0);
        *(uint64_u *)&local_880[1104] = 0x800000;
        *(uint64_u *)&local_880[1096] = 0x4103a84;
        *(uint64_u *)&local_880[1112] = 0x80050000;
        sub_1400d0610(local_8a8, 1);
        *(uint64_u *)&local_278[48] = 128;
        *(uint32_u *)&local_408[388] = 0;
        v23 = *(uint64_u *)&local_408[392];
        if ((uint64_t)local_278 != v23 && v23 != 0) {
            sub_144d9c130(v23);
        }
        *(uint32_u *)&local_408[384] = 6;
        *(uint64_u *)&local_408[392] = 0;
        sub_144f67c80(local_8a8);
    } else {
        if (v2 == 3) {
            return;
        }
        v24 = a1->f0x25e_16;
        if (v24 == 0) {
            v25 = a1->f0x5f0_64;
            if (((uint8_t)v25 & 8) == 0) {
                v26 = 8;
                v27 = (void *)a1 + 1520;
                *(uint64_u *)v27 = v25 | v26;
            }
        } else {
            v28 = *(ptr_u *)&g_14abbf348;
            v29 = (void *)v28->f0x28_64;
            v30 = (void *)(a1->f0x240_64 + 32);
            v31 = 1;
            v32 = 1;
            for (;;) {
                v33 = *(uint32_u *)v30;
                v34 = v29 + ((uint32_t)(uint16_t)v33 << 4);
                if (*(uint16_u *)(v34 + 8) != (uint16_t)(v33 >> 16)) {
                    v35 = NULL;
                } else {
                    v36 = *(ptr_u *)v34;
                    if (v36 == NULL) {
                        v35 = NULL;
                    } else if ((v36->f0x154_8 & 1) == 0) {
                        v35 = NULL;
                    } else {
                        v35 = (void *)v36->f0x48_64;
                    }
                }
                if ((uint64_t)v35 != v1) break;
                v32 = v31 < v24;
                if (v31 != v24) {
                    v30 = v30 + 64;
                    v31 = v31 + 1;
                } else {
                    break;
                }
            }
            v37 = a1->f0x5f0_64;
            if ((v32 & 1) != (uint8_t)(((uint8_t)v37 & 8) == 0)) {
                v38 = v37 & 0xfffffffffffffff7;
                v39 = ((uint32_t)(uint8_t)~v32 & 1) << 3;
                v40 = (void *)a1 + 1520;
                *(uint64_u *)v40 = v38 | v39;
            }
        }
        sub_144e71130(a1->f0x258_32);
        a1->f0x25e_16 = 0;
        a1->f0x260_32 = 0;
        v41 = (struct s_143453f60_32 *)a1->f0x240_64;
        if (v41 != NULL) {
            memset(v41, 0, (uint32_t)a1->f0x25c_16 << 6);
            if (a1->f0x25c_16 != 0) {
                v42 = 0;
                v43 = 42;
                do {
                    v42 = v42 + 1;
                    v44 = a1->f0x240_64 + v43;
                    *(uint64_u *)(v44 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v44 = 0;
                    *(uint16_u *)(v44 - 2) = 0xffff;
                    v43 = v43 + 64;
                } while (v42 < a1->f0x25c_16);
            }
        }
        a1->f0x518_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}
