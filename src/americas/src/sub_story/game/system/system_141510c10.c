#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141510c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/scene/scene_14010a690.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1417e1280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

int32_t sub_141510c10(uint32_t a1, uint8_t a2, void *a3, struct s_1400d0320_1 *a4)
{
    struct s_141510c10_32 *v1;
    void *v2, *v11, *v17, *v23, *v28, *v36;
    uint32_t v3, v19;
    uint64_t v4, v15, v20, v21, v24, v25, v26, v27, v29, v30, v31, v32, v34, v38;
    v256_t v5, v6, v7, v8, v9, v10;
    uint128_t v12;
    struct s_141510c10_35 *v13;
    uint16_t v14, v33;
    struct s_141510c10_36 *v16, *v18;
    struct s_141510c10_38 *v22;
    struct s_141510c10_41 *v35, *v37;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[16];
    uint8_t local_dd8[40];
    uint8_t local_db0[1272];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    v1 = (struct s_141510c10_32 *)sub_144e4c850(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)(v1->f0x10_64 + 32);
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_14010a590(local_dd8);
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8b8, local_dd8, 1312);
    } else {
        v3 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_8b8[32] = v3;
            }
            memcpy(local_890, local_db0, v4);
            *(uint32_u *)&local_8b8[36] = v3;
        }
        v5 = *(v256_u *)&local_db0[1056];
        v6 = *(v256_u *)&local_db0[1088];
        v7 = *(v256_u *)&local_db0[1024];
        *(v256_u *)&local_890[1101] = *(v256_u *)&local_db0[1101];
        *(v256_u *)&local_890[1088] = v6;
        *(v256_u *)&local_890[1056] = v5;
        v8 = *(v256_u *)&local_db0[1144];
        v9 = *(v256_u *)&local_db0[1176];
        *(v256_u *)&local_890[1024] = v7;
        *(v256_u *)local_418 = v8;
        *(v256_u *)&local_418[32] = v9;
        v10 = *(v256_u *)&local_db0[1240];
        *(v256_u *)&local_418[64] = *(v256_u *)&local_db0[1208];
        *(v256_u *)&local_418[96] = v10;
    }
    *(ptr_u *)local_8b8 = local_418;
    v11 = (void *)sub_144febb80(local_8b8);
    v12 = *(uint128_t *)(v2 + 48);
    local_e08 = *(uint128_t *)(v2 + 32);
    local_df8 = v12;
    sub_14010a690(v11, a3, &local_df8, &local_e08);
    v13 = *(ptr_u *)local_8b8;
    v13->f0x1f_8 = (v13->f0x1f_8 & 0xe7) | 8;
    *(uint64_u *)&local_890[1096] = 0x2a40;
    *(uint64_u *)&local_890[1112] = 0x40010;
    *(uint32_u *)&local_288[568] = 128;
    v13->f0x1f_8 = (v13->f0x1f_8 & 0xf8) | 4;
    v13->f0x8_64 = sub_1452b3730(128);
    *(uint64_u *)&local_dd8[16] = 0;
    *(ptr_u *)&local_418[376] = local_dd8;
    *(uint128_t *)local_dd8 = 0;
    *(uint64_u *)&local_dd8[24] = 0x20ffffffff;
    *(uint32_u *)&local_dd8[32] = 0;
    *(uint8_t *)&local_dd8[36] = 0;
    sub_144ec6720();
    v14 = *(uint16_u *)&local_dd8[28];
    v15 = (uint32_t)v14 << 6;
    v16 = (struct s_141510c10_36 *)sub_144f97130(v15);
    if (v14 != 0 && v16 != NULL) {
        v17 = (void *)v16 + v15;
        v18 = v16;
        do {
            *(v256_u *)((void *)v18 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v18 = v256(0, 0, 0, 0);
            v18->f0x20_64 = 0xffffffff00000000;
            v18->f0x28_16 = 0xffff;
            v18 = (void *)v18 + 64;
        } while (v18 != v17);
    }
    *(ptr_u *)local_dd8 = v16;
    sub_144ec6670();
    *(uint8_t *)&local_dd8[36] = 1;
    sub_144f65500(*(uint64_u *)local_8b8, *(uint64_u *)local_dd8, *(uint16_u *)&local_dd8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = local_dd8;
    if (a4 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144f64030)(local_8b8, a4, 0, 0);
    }
    *(uint64_u *)local_de8 = 0;
    *(ptr_u *)&local_de8[8] = (void *)sub_1417e13b0;
    sub_1451ae490(local_8b8, local_de8);
    if ((uint8_t)sub_1400d0610(local_8b8, 0) == 0) {
        v19 = 0;
    } else {
        if (*(uint16_u *)&local_dd8[30] != 0) {
            v20 = 32;
            v21 = 0;
            do {
                v22 = (struct s_141510c10_38 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_dd8 + v20));
                if (v22 != NULL && (v22->f0x30_8 & 0xfe) == 2) {
                    v19 = ((uint64_t)local_dd8 & 0xffffffffffffff00) | 1;
                    goto L_b28;
                }
                v21 = v21 + 1;
                v20 = v20 + 64;
            } while (v21 < *(uint16_u *)&local_dd8[30]);
        }
        sub_144e71130(*(uint32_u *)&local_dd8[24]);
        *(uint16_u *)&local_dd8[30] = 0;
        *(uint32_u *)&local_dd8[32] = 0;
        v23 = *(ptr_u *)local_dd8;
        if (v23 != NULL) {
            memset(v23, 0, (uint32_t)*(uint16_u *)&local_dd8[28] << 6);
            if (*(uint16_u *)&local_dd8[28] != 0) {
                v24 = 0;
                v25 = 42;
                do {
                    v24 = v24 + 1;
                    v26 = *(uint64_u *)local_dd8 + v25;
                    *(uint64_u *)(v26 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v26 = 0;
                    *(uint16_u *)(v26 - 2) = 0xffff;
                    v25 = v25 + 64;
                } while (v24 < *(uint16_u *)&local_dd8[28]);
            }
        }
        v27 = *(uint64_u *)local_8b8 + 31;
        *(uint8_t *)v27 = *(uint8_t *)v27 & 0xe7;
        *(ptr_u *)&local_418[376] = local_dd8;
        if (*(uint32_u *)&local_dd8[32] == 3) {
            sub_144e71130(*(uint32_u *)&local_dd8[24]);
            *(uint16_u *)&local_dd8[30] = 0;
            *(uint32_u *)&local_dd8[32] = 0;
            v28 = *(ptr_u *)local_dd8;
            if (v28 == NULL) goto L_b39;
            memset(v28, 0, (uint32_t)*(uint16_u *)&local_dd8[28] << 6);
            if (*(uint16_u *)&local_dd8[28] != 0) {
                v29 = 0;
                v30 = 42;
                do {
                    v29 = v29 + 1;
                    v31 = *(uint64_u *)local_dd8 + v30;
                    *(uint64_u *)(v31 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v31 = 0;
                    *(uint16_u *)(v31 - 2) = 0xffff;
                    v30 = v30 + 64;
                } while (v29 < *(uint16_u *)&local_dd8[28]);
            }
        }
        v32 = *(uint64_u *)local_dd8;
        if (v32 == 0) {
        L_b39:
            sub_144ec6720();
            v33 = *(uint16_u *)&local_dd8[28];
            v34 = (uint32_t)v33 << 6;
            v35 = (struct s_141510c10_41 *)sub_144f97130(v34);
            if (v33 != 0 && v35 != NULL) {
                v36 = (void *)v35 + v34;
                v37 = v35;
                do {
                    *(v256_u *)((void *)v37 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v37 = v256(0, 0, 0, 0);
                    v37->f0x20_64 = 0xffffffff00000000;
                    v37->f0x28_16 = 0xffff;
                    v37 = (void *)v37 + 64;
                } while (v37 != v36);
            }
            *(ptr_u *)local_dd8 = v35;
            sub_144ec6670();
            *(uint8_t *)&local_dd8[36] = 1;
            v32 = *(uint64_u *)local_dd8;
        }
        sub_144f65500(*(uint64_u *)local_8b8, v32, *(uint16_u *)&local_dd8[28], 0);
        *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = local_dd8;
        if ((uint8_t)sub_1400d0610(local_8b8, 0) != 0) {
            v19 = ((uint64_t)local_dd8 & 0xffffffffffffff00) | 1;
        } else {
            v19 = 0;
        }
    }
L_b28:
    sub_144e510e0(local_dd8);
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v38 = *(uint64_u *)&local_418[392];
    if ((uint64_t)local_288 != v38 && v38 != 0) {
        sub_144d9c130(v38);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(local_8b8);
    return v19;
}
