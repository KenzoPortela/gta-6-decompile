#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145079870.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b0b0.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/text/text_14438ac50.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

void *sub_145079870(struct s_145079870_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct class_1463d19d0 *v1;
    struct class_1465e67d0 *v2;
    struct class_1463d1380 *v3;
    struct class_1463d19d0 *v4;
    uint32_t v5;
    uint128_t v6;
    uint64_t v7, v8, v9;
    uint8_t local_378[8];
    uint32_t local_36c;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint8_t local_288[16];
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint8_t local_238[16];
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = *(ptr_u *)(*(uint64_u *)&g_14ab7ef10 + 24);
    v1->vt->vf41(v1, &local_36c);
    if (a2 > 34) {
        return NULL;
    }
    switch ((uint64_t)a2) {
    case 0:
        local_368 = *(uint128_t *)a4;
        sub_14022bfc0(&local_368, local_118);
        v2 = (struct class_1465e67d0 *)sub_14438ac50(a1, local_118);
        break;
    case 1:
        local_358 = *(uint128_t *)a4;
        sub_144e46d90(&local_358, local_128);
        v2 = (struct class_1465e67d0 *)sub_1401b87f0(a1, local_128);
        break;
    case 2: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27:
        v2 = NULL;
        break;
    case 3:
        v3 = *(ptr_u *)&g_14ab7ef10;
        local_36c = a3;
        v4 = (struct class_1463d19d0 *)v3->f0x18_64;
        v4->vt->vf41(v4, local_378);
        v5 = local_36c;
        if (v5 == *(uint32_u *)local_378) {
            v2 = NULL;
        } else {
            local_348 = *(uint128_t *)a4;
            sub_144e46d90(&local_348, local_138);
            v2 = (struct class_1465e67d0 *)sub_1401b85e0(a1, v5, local_138);
        }
        break;
    case 4:
        if (a3 == 0) {
            v2 = NULL;
        } else {
            local_328 = *(uint128_t *)a4;
            sub_144e46d90(&local_328, local_158);
            v2 = (struct class_1465e67d0 *)sub_14438ac90(a1, a3, local_158);
        }
        break;
    case 5:
        if (a3 == 0) {
            v2 = NULL;
        } else {
            local_2f8 = *(uint128_t *)a4;
            sub_144e46d90(&local_2f8, local_188);
            v2 = (struct class_1465e67d0 *)sub_1401bab90(a1, a3, local_188);
        }
        break;
    case 6:
        if (a3 == 0) {
            v2 = NULL;
        } else {
            local_308 = *(uint128_t *)a4;
            sub_144e46d90(&local_308, local_178);
            v2 = (struct class_1465e67d0 *)sub_1401b9020(a1, a3, local_178);
        }
        break;
    case 7:
        if (a3 == 0) {
            v2 = NULL;
        } else {
            local_318 = *(uint128_t *)a4;
            sub_144e46d90(&local_318, local_168);
            v2 = (struct class_1465e67d0 *)sub_1401b8a50(a1, a3, local_168);
        }
        break;
    case 8:
        if (a3 == 0) {
            v2 = NULL;
        } else {
            local_2e8 = *(uint128_t *)a4;
            sub_144e46d90(&local_2e8, local_198);
            v2 = (struct class_1465e67d0 *)sub_1401b90c0(a1, a3, local_198);
        }
        break;
    case 9:
        if (a3 == 0) {
            v2 = NULL;
        } else {
            local_2d8 = *(uint128_t *)a4;
            sub_144e46d90(&local_2d8, local_1a8);
            v2 = (struct class_1465e67d0 *)sub_1401b9160(a1, a3, local_1a8);
        }
        break;
    case 10:
        if (a3 == 0) {
            v2 = NULL;
        } else {
            local_338 = *(uint128_t *)a4;
            sub_144e46d90(&local_338, local_148);
            v2 = (struct class_1465e67d0 *)sub_1401b8680(a1, a3, local_148);
        }
        break;
    case 11:
        if (a3 == 2) {
            v2 = NULL;
        } else {
            local_2c8 = *(uint128_t *)a4;
            sub_144e46d90(&local_2c8, local_1b8);
            v2 = (struct class_1465e67d0 *)sub_14438ad30(a1, a3, local_1b8);
        }
        break;
    case 12:
        if (a3 != 2) {
            local_2b8 = *(uint128_t *)a4;
            sub_144e46d90(&local_2b8, local_1c8);
            v2 = (struct class_1465e67d0 *)sub_14438af20(a1, a3, local_1c8);
        } else {
            v2 = NULL;
        }
        break;
    case 28:
        *(ptr_u *)local_48 = local_378;
        *(ptr_u *)&local_48[8] = (void *)sub_14438b110;
        *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
        *(ptr_u *)local_378 = a1;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        v6 = *(uint128_t *)a4;
        v7 = (uint64_t)local_2a8;
        v8 = (uint64_t)local_1d8;
        v9 = (uint64_t)local_48;
        goto L_b17;
    case 29:
        *(ptr_u *)local_c8 = local_378;
        *(ptr_u *)&local_c8[8] = (void *)sub_14438b1d0;
        *(ptr_u *)&local_c8[16] = (void *)sub_1401167b0;
        *(ptr_u *)local_378 = a1;
        *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
        v6 = *(uint128_t *)a4;
        v7 = (uint64_t)local_268;
        v8 = (uint64_t)local_218;
        v9 = (uint64_t)local_c8;
        goto L_b17;
    case 30:
        *(ptr_u *)local_68 = local_378;
        *(ptr_u *)&local_68[8] = (void *)sub_14438b140;
        *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
        *(ptr_u *)local_378 = a1;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        v6 = *(uint128_t *)a4;
        v7 = (uint64_t)local_298;
        v8 = (uint64_t)local_1e8;
        v9 = (uint64_t)local_68;
        goto L_b17;
    case 31:
        *(ptr_u *)local_88 = local_378;
        *(ptr_u *)&local_88[8] = (void *)sub_14438b170;
        *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
        *(ptr_u *)local_378 = a1;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        v6 = *(uint128_t *)a4;
        v7 = (uint64_t)local_288;
        v8 = (uint64_t)local_1f8;
        v9 = (uint64_t)local_88;
        goto L_b17;
    case 32:
        *(ptr_u *)local_a8 = local_378;
        *(ptr_u *)&local_a8[8] = (void *)sub_14438b1a0;
        *(ptr_u *)&local_a8[16] = (void *)sub_1401167b0;
        *(ptr_u *)local_378 = a1;
        *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
        v6 = *(uint128_t *)a4;
        v7 = (uint64_t)local_278;
        v8 = (uint64_t)local_208;
        v9 = (uint64_t)local_a8;
        goto L_b17;
    case 33:
        *(ptr_u *)local_e8 = local_378;
        *(ptr_u *)&local_e8[8] = (void *)sub_14438b200;
        *(ptr_u *)&local_e8[16] = (void *)sub_1401167b0;
        *(ptr_u *)local_378 = a1;
        *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
        v6 = *(uint128_t *)a4;
        v7 = (uint64_t)local_258;
        v8 = (uint64_t)local_228;
        v9 = (uint64_t)local_e8;
        goto L_b17;
    case 34:
        *(ptr_u *)local_108 = local_378;
        *(ptr_u *)&local_108[8] = (void *)sub_14438b230;
        *(ptr_u *)&local_108[16] = (void *)sub_1401167b0;
        *(ptr_u *)local_378 = a1;
        *(ptr_u *)&local_108[24] = (void *)sub_140004380;
        v6 = *(uint128_t *)a4;
        v7 = (uint64_t)local_248;
        v8 = (uint64_t)local_238;
        v9 = (uint64_t)local_108;
        goto L_b17;
    default:
        __unreachable();
    }
    return (void *)v2;
L_b17:
    *(uint128_t *)v7 = v6;
    sub_144e46d90(v7, v8);
    v2 = (struct class_1465e67d0 *)sub_1401b8f80(a1->f0x0_64, a3, v8, v9);
    return (void *)v2;
}
