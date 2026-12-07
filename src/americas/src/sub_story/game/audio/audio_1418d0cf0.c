#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418d0cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/scene/scene_14010a690.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/network/network_1417e1280.h"
#include "americas/src/sub_story/game/audio/audio_1418d1100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"

int32_t sub_1418d0cf0(struct s_1418d0cf0_0 *a1, struct s_1418d0cf0_1 *a2)
{
    struct s_1418d0cf0_32 *v1, *v23, *v25;
    uint64_t v2, v3, v4, v5, v9, v20, v22, v26;
    uint32_t v6, v8;
    struct s_1418d0cf0_33 *v7;
    v256_t v10, v11, v12, v13, v14, v15;
    void *v16, *v17, *v24;
    uint128_t v18;
    struct s_1418d0cf0_37 *v19;
    uint16_t v21;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1272];
    uint8_t local_8a8[40];
    uint8_t local_880[1133];
    uint8_t local_408[400];
    uint8_t local_278[572];

    sub_144e71130(a2->f0x60_32);
    a2->f0x66_16 = 0;
    a2->f0x68_32 = 0;
    v1 = (struct s_1418d0cf0_32 *)a2->f0x48_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a2->f0x64_16 << 6);
        if (a2->f0x64_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a2->f0x48_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a2->f0x64_16);
        }
    }
    v5 = sub_14094ffe0(a1->f0x0_32);
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = (struct s_1418d0cf0_33 *)sub_144e929d0(*(uint32_u *)v5);
        if ((v7->f0x84_8 & 8) == 0) {
            return 0;
        }
        sub_1418d1100(a1, a2, v7);
        *(uint32_u *)&local_408[368] = 0;
        *(uint128_u *)&local_408[376] = 0;
        *(ptr_u *)&local_408[392] = local_278;
        *(uint32_u *)&local_408[384] = 6;
        *(uint64_u *)&local_278[48] = 128;
        *(uint32_u *)&local_278[568] = 0;
        sub_14010a590(local_dc8);
        if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
            memcpy(local_8a8, local_dc8, 1312);
        } else {
            v8 = *(uint32_u *)&local_dc8[36];
            *(v256_u *)local_8a8 = *(v256_u *)local_dc8;
            *(uint64_u *)&local_8a8[32] = 256;
            if (v8 != 0) {
                v9 = (uint64_t)v8 << 2;
                if (v8 >= 257) {
                    *(uint32_u *)&local_8a8[32] = v8;
                }
                memcpy(local_880, local_da0, v9);
                *(uint32_u *)&local_8a8[36] = v8;
            }
            v10 = *(v256_u *)&local_da0[1056];
            v11 = *(v256_u *)&local_da0[1088];
            v12 = *(v256_u *)&local_da0[1024];
            *(v256_u *)&local_880[1101] = *(v256_u *)&local_da0[1101];
            *(v256_u *)&local_880[1088] = v11;
            *(v256_u *)&local_880[1056] = v10;
            v13 = *(v256_u *)&local_da0[1144];
            v14 = *(v256_u *)&local_da0[1176];
            *(v256_u *)&local_880[1024] = v12;
            *(v256_u *)local_408 = v13;
            *(v256_u *)&local_408[32] = v14;
            v15 = *(v256_u *)&local_da0[1240];
            *(v256_u *)&local_408[64] = *(v256_u *)&local_da0[1208];
            *(v256_u *)&local_408[96] = v15;
        }
        *(ptr_u *)local_8a8 = local_408;
        v16 = *(ptr_u *)(*(uint64_u *)(sub_144e4c850(v7->f0x58_32, v7->f0x84_8) + 16) + 32);
        v17 = (void *)sub_144febb80(local_8a8);
        v18 = *(uint128_t *)(v16 + 48);
        local_de8 = *(uint128_t *)(v16 + 32);
        local_dd8 = v18;
        sub_14010a690(v17, a2, &local_dd8, &local_de8);
        *(uint32_u *)&local_278[568] = 128;
        v19 = *(ptr_u *)local_8a8;
        v19->f0x1f_8 = (v19->f0x1f_8 & 0xf8) | 4;
        v19->f0x8_64 = sub_1452b3730(128);
        *(uint64_u *)&local_880[1096] = 0x2a40;
        *(uint64_u *)&local_880[1112] = 0x40000;
        *(ptr_u *)&local_408[376] = (void *)a2 + 72;
        if (a2->f0x68_32 == 3) {
            sub_144e710b0((void *)a2 + 72);
        }
        v20 = a2->f0x48_64;
        if (v20 == 0) {
            sub_144ec6720();
            v21 = a2->f0x64_16;
            v22 = (uint32_t)v21 << 6;
            v23 = (struct s_1418d0cf0_32 *)sub_144f97130(v22);
            if (v21 != 0 && v23 != NULL) {
                v24 = (void *)v23 + v22;
                v25 = v23;
                do {
                    *(v256_u *)((void *)v25 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v25 = v256(0, 0, 0, 0);
                    v25->f0x20_64 = 0xffffffff00000000;
                    v25->f0x28_16 = 0xffff;
                    v25 = (void *)v25 + 64;
                } while (v25 != v24);
            }
            a2->f0x48_64 = (uint64_t)v23;
            sub_144ec6670();
            a2->f0x6c_8 = 1;
            v20 = a2->f0x48_64;
        }
        sub_144f65500(*(uint64_u *)local_8a8, v20, a2->f0x64_16, 0);
        *(ptr_u *)(*(uint64_u *)local_8a8 + 16) = (void *)a2 + 72;
        *(uint64_u *)local_dc8 = 0;
        *(ptr_u *)&local_dc8[8] = (void *)sub_1417e13b0;
        sub_1451ae490(local_8a8, local_dc8);
        sub_1400d0610(local_8a8, 1);
        *(uint64_u *)&local_278[48] = 128;
        *(uint32_u *)&local_408[388] = 0;
        v26 = *(uint64_u *)&local_408[392];
        if ((uint64_t)local_278 != v26 && v26 != 0) {
            sub_144d9c130(v26);
        }
        *(uint32_u *)&local_408[384] = 6;
        *(uint64_u *)&local_408[392] = 0;
        sub_144f67c80(local_8a8);
        v6 = 1;
    }
    return v6;
}
