#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e6bc00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140087ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/scene/scene_141154ad0.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/network/network_14195ac80.h"
#include "americas/src/sub_story/game/animation/animation_141d5ee30.h"
#include "americas/src/sub_story/game/scene/scene_141e47110.h"
#include "americas/src/sub_story/game/renderer/renderer_1425239b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142550360.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_144695390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/physics/physics_1453aba30.h"
#include "americas/src/sub_story/game/peds/peds_1457b85a0.h"

void sub_145e6bc00(uint32_t a1, uint8_t a2, struct s_145e6bc00_2 *a3, struct s_145e6bc00_3 *a4)
{
    struct s_145e6bc00_32 *v1;
    uint32_t v2, v13, v14, v15, v17, v18, v19;
    uint64_t v3, v4, v21, v22;
    struct s_1425239b0_0 *v5;
    struct s_145e6bc00_33 *v6;
    struct s_145e6bc00_34 *v7;
    struct s_145e6bc00_35 *v8;
    struct s_145e6bc00_36 *v9;
    struct s_145e6bc00_37 *v10;
    uint8_t v11;
    struct s_145e6bc00_43 *v12;
    struct s_145e6bc00_38 *v16;
    struct s_145e6bc00_41 *v20;
    uint128_t local_318;
    uint128_t local_308;
    uint8_t local_2f0[400];
    uint8_t local_158[100];
    uint8_t local_f0[56];
    uint8_t local_b8[112];

    v1 = (struct s_145e6bc00_32 *)sub_1413a8320(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = a3->f0x9c_32;
    v3 = sub_1451cada0(v2);
    v4 = sub_1450e1520(v2);
    if (v3 == 0 || v4 == 0) {
        return;
    }
    v5 = (struct s_1425239b0_0 *)sub_140087ad0(v3 + 5136, 0);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_145e6bc00_33 *)((uint64_t (*)(FD_ANYARGS))sub_140e0a070)(v5, 0);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_145e6bc00_34 *)v6->f0x28_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_145e6bc00_35 *)v7->f0x28_64;
    if (v8 == NULL) {
        return;
    }
    if ((a4->f0x52_8 & 1) == 0) {
        return;
    }
    if (((uint32_t)sub_142550360(v6->f0x18_64, v1) & 0xfffffffe) == 2) {
        if ((v_sext8to64x2((uint16_t)v_eq8x16((uint128_t)v6->f0x11c8_64 & u128(0x402040204020402, 0x402040204020402), u128(0x402040204020402, 0x402040204020402))) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
            v9 = (struct s_145e6bc00_36 *)sub_1425239b0(v5, 1, 0);
            if (v9 != NULL) {
                v10 = (struct s_145e6bc00_37 *)sub_14504f500(v9->f0x9c_32);
                if (v10 != NULL) {
                    v11 = a3->f0x30_8;
                    v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
                    v13 = (uint32_t)(((uint64_t)a3 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                    v10->f0x34_32 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
                    *(ptr_u *)local_b8 = (void *)&g_146661e20;
                    *(uint32_u *)&local_b8[16] = 0x1ffff;
                    *(uint64_u *)&local_b8[24] = 0;
                    *(uint64_u *)&local_b8[32] = 0xffffffff00000000;
                    *(uint64_u *)&local_b8[40] = 0xffffffff00000000;
                    *(uint32_u *)&local_b8[108] = 0;
                    *(v256_u *)&local_b8[48] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_b8[74] = v256(0, 0, 0, 0);
                    sub_143b02c10(v10, local_b8, 0, 0);
                    sub_140dfa230(v6);
                    *(uint64_u *)local_2f0 = 0x300000002;
                    *(uint32_u *)&local_2f0[8] = 0;
                    *(uint8_t *)&local_2f0[12] = 0;
                    *(uint16_u *)&local_2f0[13] = 257;
                    *(uint32_u *)&local_2f0[15] = 0;
                    *(uint16_u *)&local_2f0[19] = 0;
                    *(uint128_u *)&local_2f0[24] = 0;
                    *(uint64_u *)&local_2f0[40] = 0;
                    sub_1457b85a0(v4 + 16, 0, local_2f0);
                }
            }
        }
    }
    if ((a4->f0x51_8 & 0x40) == 0) {
        return;
    }
    v14 = v6->f0x14_32;
    if (v14 == -1) {
        v15 = *(uint32_u *)(v8->f0x10_64 + 40);
    } else if (v14 >= v8->f0x118_16) {
        v15 = *(uint32_u *)(v8->f0x10_64 + 40);
    } else {
        v16 = *(ptr_u *)(v8->f0x110_64 + ((uint64_t)v14 << 3));
        if (v16 == NULL) {
            v15 = *(uint32_u *)(v8->f0x10_64 + 40);
        } else {
            v17 = *(uint32_u *)(v16->f0x10_64 + 224);
            if (v17 != 0) {
                v15 = v17;
            } else {
                v15 = *(uint32_u *)(v8->f0x10_64 + 40);
            }
        }
    }
    if (v15 != 3) {
        return;
    }
    v18 = a4->f0x4c_32;
    if (v18 == 0) {
        v19 = 0xffffffff;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   == 0) {
        v19 = 0xffffffff;
    } else {
        sub_14006e840(VCALL(v1, 21)(v1), local_2f0, v18);
        if (*(uint8_t *)local_2f0 == 0) {
            v19 = 0xffffffff;
        } else {
            v19 = *(uint32_u *)&local_2f0[4];
        }
    }
    v20 = (struct s_145e6bc00_41 *)sub_1406bc060(v6);
    if (v20 == NULL) {
        return;
    }
    if ((*(uint8_t *)(v20->f0x10_64 + 362) & 0x10) == 0) {
        return;
    }
    if ((uint8_t)sub_14195ac80(v1) == 0) {
        return;
    }
    sub_144695390(local_158);
    *(ptr_u *)&local_158[64] = v1;
    *(uint32_u *)&local_158[96] = v19;
    *(ptr_u *)&local_158[72] = a3;
    sub_141154ad0(local_2f0, v6);
    sub_140887c30(local_f0, local_2f0);
    *(uint32_u *)&local_2f0[388] = 0;
    v21 = *(uint64_u *)&local_2f0[392];
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&local_2f0[384] = 0;
    *(uint64_u *)&local_2f0[392] = 0;
    *(uint32_u *)&local_2f0[356] = 0;
    v22 = *(uint64_u *)&local_2f0[360];
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    if ((uint8_t)sub_1453aba30(v1, v19, 0, 0) == 0) {
        local_308 = u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd);
        local_318 = 0;
        if ((uint8_t)sub_143a10830(v1, &local_318, v19, 0.0, &local_308) != 0) {
            sub_143a10980(local_158);
        }
    }
    return;
}
