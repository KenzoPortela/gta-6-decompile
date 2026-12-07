#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144fb11b0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a580.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/scene/scene_14010a690.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_14207edd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_144fb16d0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"

void sub_144fb11b0(struct s_144fb11b0_0 *a1, uint64_t a2)
{
    struct s_144fb11b0_32 *v1, *v24, *v26, *v36;
    uint64_t v2, v3, v4, v6, v21, v23, v28, v35, v37, v38, v39;
    uint32_t v5;
    v256_t v7, v8, v9, v10, v11, v12, v16, v31, v32, v33;
    void *v13, *v19, *v25, *v30, *v34;
    uint128_t v14, v15, v17, v18;
    struct s_144fb11b0_34 *v20;
    uint16_t v22;
    struct s_144fb11b0_36 *v27;
    uint8_t v29;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[1312];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    if ((uint8_t)sub_144fb16d0(a1) != 0) {
        if (a1->f0x20_32 == 3) {
            return;
        }
        sub_144e71130(a1->f0x18_32);
        a1->f0x1e_16 = 0;
        a1->f0x20_32 = 0;
        v1 = (struct s_144fb11b0_32 *)a1->f0x0_64;
        if (v1 != NULL) {
            memset(v1, 0, (uint32_t)a1->f0x1c_16 << 6);
            if (a1->f0x1c_16 != 0) {
                v2 = 0;
                v3 = 42;
                do {
                    v2 = v2 + 1;
                    v4 = a1->f0x0_64 + v3;
                    *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v4 = 0;
                    *(uint16_u *)(v4 - 2) = 0xffff;
                    v3 = v3 + 64;
                } while (v2 < a1->f0x1c_16);
            }
        }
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
            v5 = *(uint32_u *)&local_dd8[36];
            *(v256_u *)local_8b8 = *(v256_u *)local_dd8;
            *(uint64_u *)&local_8b8[32] = 256;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 2;
                if (v5 >= 257) {
                    *(uint32_u *)&local_8b8[32] = v5;
                }
                memcpy(local_890, &local_dd8[40], v6);
                *(uint32_u *)&local_8b8[36] = v5;
            }
            v7 = *(v256_u *)&local_dd8[1096];
            v8 = *(v256_u *)&local_dd8[1128];
            v9 = *(v256_u *)&local_dd8[1064];
            *(v256_u *)&local_890[1101] = *(v256_u *)&local_dd8[1141];
            *(v256_u *)&local_890[1088] = v8;
            *(v256_u *)&local_890[1056] = v7;
            v10 = *(v256_u *)&local_dd8[1184];
            v11 = *(v256_u *)&local_dd8[1216];
            *(v256_u *)&local_890[1024] = v9;
            *(v256_u *)local_418 = v10;
            *(v256_u *)&local_418[32] = v11;
            v12 = *(v256_u *)&local_dd8[1280];
            *(v256_u *)&local_418[64] = *(v256_u *)&local_dd8[1248];
            *(v256_u *)&local_418[96] = v12;
        }
        *(ptr_u *)local_8b8 = local_418;
        v13 = (void *)a1->f0x28_64;
        v14 = *(uint128_t *)((void *)a1 + 48);
        v15 = *(uint128_t *)((void *)a1 + 64);
        v16 = *(v256_u *)(v13 + 64);
        *(v256_u *)&local_dd8[16] = *(v256_u *)(v13 + 80);
        *(v256_u *)local_dd8 = v16;
        v17 = *(uint128_t *)(v13 + 112);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_dd8[48] = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
        v19 = (void *)sub_144febb80(local_8b8);
        local_df8 = v14;
        local_de8 = v15;
        sub_14010a690(v19, local_dd8, &local_de8, &local_df8);
        v20 = *(ptr_u *)local_8b8;
        v20->f0x1f_8 = (v20->f0x1f_8 & 0xe7) | 8;
        *(uint32_u *)&local_288[568] = 384;
        v20->f0x1f_8 = (v20->f0x1f_8 & 0xf8) | 6;
        v20->f0x8_64 = sub_1452b3730(384);
        *(uint64_u *)&local_dd8[8] = 0;
        sub_14010a580(a1, &local_dd8[8]);
        *(ptr_u *)local_dd8 = a1;
        sub_1451ae490(local_8b8, local_dd8);
        *(ptr_u *)&local_418[376] = a1;
        if (a1->f0x20_32 == 3) {
            sub_144e710b0(a1);
        }
        v21 = a1->f0x0_64;
        if (v21 == 0) {
            sub_144ec6720();
            v22 = a1->f0x1c_16;
            v23 = (uint32_t)v22 << 6;
            v24 = (struct s_144fb11b0_32 *)sub_144f97130(v23);
            if (v22 != 0 && v24 != NULL) {
                v25 = (void *)v24 + v23;
                v26 = v24;
                do {
                    *(v256_u *)((void *)v26 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v26 = v256(0, 0, 0, 0);
                    v26->f0x20_64 = 0xffffffff00000000;
                    v26->f0x28_16 = 0xffff;
                    v26 = (void *)v26 + 64;
                } while (v26 != v25);
            }
            a1->f0x0_64 = (uint64_t)v24;
            sub_144ec6670();
            a1->f0x24_8 = 1;
            v21 = a1->f0x0_64;
        }
        sub_144f65500(*(uint64_u *)local_8b8, v21, a1->f0x1c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = a1;
        v27 = (struct s_144fb11b0_36 *)sub_144febb80(a2);
        v28 = sub_14010a570(local_8b8);
        v29 = v27->f0xe8_8;
        v30 = (void *)v27->f0xc0_64;
        v27->f0xe8_8 = (uint64_t)v29 + 1;
        v31 = *(v256_u *)v28;
        v32 = *(v256_u *)(v28 + 32);
        v33 = *(v256_u *)(v28 + 64);
        v34 = v30 + ((uint32_t)v29 << 7);
        *(v256_u *)(v34 + 96) = *(v256_u *)(v28 + 96);
        *(v256_u *)(v34 + 64) = v33;
        *(v256_u *)(v34 + 32) = v32;
        *(v256_u *)v34 = v31;
        if (*(uint8_t *)&local_890[1126] == 1 && v27->f0xe0_32 != 0) {
            *(uint128_u *)(v27->f0xd8_64 + ((uint64_t)((uint32_t)v27->f0xe8_8 - 1) << 4)) = *(uint128_t *)&local_890[1032];
        }
        *(uint64_u *)&local_288[48] = 128;
        *(uint32_u *)&local_418[388] = 0;
        v35 = *(uint64_u *)&local_418[392];
        if ((uint64_t)local_288 != v35 && v35 != 0) {
            sub_144d9c130(v35);
        }
        *(uint32_u *)&local_418[384] = 6;
        *(uint64_u *)&local_418[392] = 0;
        sub_144f67c80(local_8b8);
    } else {
        sub_144e71130(a1->f0x18_32);
        a1->f0x1e_16 = 0;
        a1->f0x20_32 = 0;
        v36 = (struct s_144fb11b0_32 *)a1->f0x0_64;
        if (v36 != NULL) {
            memset(v36, 0, (uint32_t)a1->f0x1c_16 << 6);
            if (a1->f0x1c_16 != 0) {
                v37 = 0;
                v38 = 42;
                do {
                    v37 = v37 + 1;
                    v39 = a1->f0x0_64 + v38;
                    *(uint64_u *)(v39 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v39 = 0;
                    *(uint16_u *)(v39 - 2) = 0xffff;
                    v38 = v38 + 64;
                } while (v37 < a1->f0x1c_16);
            }
        }
    }
    return;
}
