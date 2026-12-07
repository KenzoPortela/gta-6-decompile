#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457c74c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14040c600.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/peds/peds_140baa9f0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141094af0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/control/control_141611690.h"
#include "americas/src/sub_story/game/renderer/renderer_141711af0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/task/ai_1434544e0.h"
#include "americas/src/sub_story/game/system/system_1443bfc90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1457c74c0(struct class_146404350 *a1)
{
    struct s_1457c74c0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1457c74c0_32 *)a1->f0x10_64;
    sub_1457c7530(a1);
    sub_1457c77a0(a1);
    if (sub_144dd79f0(v1->f0x9c_32) != 0) {
        sub_1457c7a10(a1);
    }
    v2 = a1->f0x5f0_64;
    if (!((v2 >> 9) & 1)) {
        a1->f0x5f0_64 = v2 | 0x200;
    }
    a1->f0x528_32 = *(uint32_u *)&g_14abbef40;
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2); return;
}

void sub_1457c7530(struct class_146404350 *a1)
{
    sub_1457c7540(a1); return;
}

void sub_1457c7540(struct class_146404350 *a1)
{
    uint8_t local_458[64];
    uint8_t local_418[148];
    uint8_t local_290[24];
    uint8_t local_278[392];
    uint8_t local_f0[216];

    sub_145224aa0(((struct s_1400ff690_0 *)(local_458)), ((struct s_1400016d0_33 *)(sub_144f3a220(a1->f0x418_32))));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_458))) != 0) {
        sub_1452a2590(((struct s_1452a2590_0 *)(local_418)));
        *(uint32_u *)&local_418[144] = 0xa8aec0b;
        sub_140fc3930(((struct s_1400ff690_0 *)(local_418)), ((struct s_1401013c0_1 *)(local_458)));
        sub_14048acc0(((struct s_14048acc0_0 *)(local_278)), 0, 131, ((struct s_14048acc0_3 *)(local_418)), 1);
        sub_1452a2530(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((char *)((void *)a1)) + 1720, ((struct s_1401013c0_1 *)(local_278)), 1);
        sub_1452a2430(local_f0);
        sub_1452a2430(local_290);
    }
    return;
}

void sub_1457c7600(struct class_146404350 *a1)
{
    struct s_1457c7600_33 *v1;
    v256_t v2;
    struct s_140a69640_0 *v3;
    struct s_141095310_0 *v4;
    uint64_t v5, v6;
    struct s_1450cb0e0_0 *v7;
    uint8_t local_2b8[64];
    uint8_t local_278[20];
    uint8_t local_258[164];
    uint8_t local_1a8[340];
    uint8_t local_40[17];

    if (sub_141813e80(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0) == 0) {
        return;
    }
    v1 = (struct s_1457c7600_33 *)sub_14130ca10();
    if (v1 != NULL) {
        ((struct class_1466d89c0 *)((struct class_1466d89c0 *)v1))->ctor();
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_2b8)), ((struct s_1400016d0_33 *)(sub_144f3a220(a1->f0x418_32))));
    ((struct class_1466e16e8 *)((struct class_1466e16e8 *)local_278))->ctor_2(((struct s_1401013c0_1 *)(local_2b8)), 0);
    sub_14125bda0(((struct class_1466e16d8 *)(local_278)), 1);
    v1->f0x180_32 = (uint32_t)sub_1418127c0(a1->f0x418_32);
    v1->f0x280_32 = *(uint32_u *)&local_278[16];
    sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)v1)) + 656)), ((struct s_140792d60_1 *)(local_258)));
    v2 = *(v256_u *)&local_258[132];
    *(v256_u *)(((char *)((void *)v1)) + 768) = *(v256_u *)&local_258[112];
    *(v256_u *)(((char *)((void *)v1)) + 788) = v2;
    v1->f0x340_8 = 1;
    v1->f0x362_8 = 1;
    v1->f0x34b_8 = 1;
    v3 = (struct s_140a69640_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v3 != NULL) {
        v4 = (struct s_141095310_0 *)sub_140a69640(v3);
        if (v4 != NULL) {
            ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_1a8))->ctor_4();
            v5 = *(uint64_u *)&g_146df5b88;
            v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            *(uint64_u *)&g_146df5b88 = v6;
            *(uint32_u *)&local_1a8[336] = f32_to_i64_trunc((float)(int32_t)((uint32_t)v6 & 0x7fff) * 0.03051851f);
            *(uint16_u *)&local_40[15] = 257;
            sub_141095310(v4, ((struct s_141095310_1 *)(local_1a8)));
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_40));
            if (v7 != NULL) {
                sub_1450cb0e0(v7, local_40);
            }
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 0);
    return;
}

void sub_1457c77a0(struct class_146404350 *a1)
{
    struct s_1457c77a0_33 *v1;
    uint32_t v2, v4, v5, v8;
    struct s_1457c77a0_34 *v3;
    void *v6, *v7, *v9;
    uint128_t v10;
    uint128_t local_68;
    uint8_t local_58[16];

    if (a1->f0x3f0_16 < 2048) {
        return;
    }
    v1 = (struct s_1457c77a0_33 *)sub_145226dc0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x664_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
            if (((uint64_t)(sub_144f3a220(a1->f0x418_32))) != (uint64_t)v7) {
                v8 = a1->f0xd8_32;
                v9 = ((char *)((void *)a1)) + 976;
                v10 = atan2f(*(uint32_u *)(((char *)(v7)) + 68), *(uint32_u *)(((char *)(v7)) + 84));
                local_68 = *(uint128_t *)(((char *)(v7)) + 112);
                sub_144dc3790(&local_68, local_58);
                sub_140681030(((struct s_14067fcb0_0 *)(v9)), ((struct s_1400016d0_33 *)(v7)), local_58, v10, 2, 0x20000, v8, 0);
                a1->f0x3f4_32 = 1000;
            }
        }
    }
    return;
}

void sub_1457c78d0(struct class_146404350 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x5f0_64;
    if (!((v1 >> 14) & 1)) {
        a1->f0x5f0_64 = v1 | 0x4000;
    }
    v2 = a1->f0x608_64;
    if (__builtin_expect(!!(((uint32_t)v2 & 0x1080) == 4096), 0)) {
        v2 = v2 | 0x80;
        a1->f0x608_64 = v2;
    }
    if (__builtin_expect(!!((v2 >> 19) & 1), 0)) {
        sub_143456ad0(a1);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
}

void sub_1457c7940(struct class_146404350 *a1)
{
    struct s_1457c7940_32 *v1;
    struct s_14529f360_0 *v2;
    uint128_t local_568;
    uint8_t local_558[144];
    uint8_t local_4c8[48];
    uint8_t local_498[272];
    uint8_t local_388[872];

    v1 = (struct s_1457c7940_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        ((struct class_14641c740 *)((struct class_14641c740 *)local_4c8))->ctor_2();
        local_568 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_568, local_388);
        sub_1451b9ca0(local_498, local_388);
        sub_1405c3cb0(((struct class_14641c740 *)(local_4c8)), 3, 1);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_2(((struct class_14641c740 *)(local_4c8)));
        sub_140f20540(v2, ((struct class_1461bf888 *)(local_558)), ((struct class_14641c458 *)(local_388)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1576)), ((struct class_1461bf888 *)(local_558)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    }
    return;
}

void sub_1457c7a10(struct class_146404350 *a1)
{
    struct s_1457c7a10_32 *v1;
    int32_t v2, v6, v9, v10, v16;
    struct s_14529f360_0 *v3;
    struct s_1457c7a10_33 *v4;
    uint8_t v5;
    struct s_1457c7a10_35 *v7;
    struct s_145224ba0_1 *v8;
    uint128_t v11, v12, v14;
    void *v13, *v15;
    uint64_t v17;
    struct class_1466e0030 *v18;
    struct class_1466e0030 *v19;
    uint16_t v20;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    uint8_t local_ae8[21];
    uint8_t local_ad0[32];
    uint128_t local_aa8;
    uint128_t local_a98;
    uint128_t local_a88;
    uint128_t local_a78;
    uint128_t local_a68;
    uint8_t local_a58[16];
    uint128_t local_a48;
    uint128_t local_a38;
    uint8_t local_9a8[756];
    uint8_t local_648[21];
    uint8_t local_630[868];
    uint64_t local_298;
    uint8_t local_290[398];
    uint8_t local_f8[176];

    v1 = (struct s_1457c7a10_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_ae8)));
    v4 = (struct s_1457c7a10_33 *)sub_144dd7540(v2);
    if (v4 != NULL) {
        v5 = (v4->f0x8e8_64 != 0) & (v4->f0x11_8 >> 3);
    } else {
        v5 = 0;
    }
    if ((uint8_t)sub_141814950(a1) == 0) {
        local_a78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_a78, local_9a8);
        sub_145224ba0(((struct s_1401013c0_1 *)(local_ae8)), ((struct s_1400016d0_33 *)(sub_144f3a220(a1->f0x418_32))), 0);
        local_a88 = *(uint128_t *)(sub_144dd0bd0(*(uint32_u *)&local_ad0[16]) + 112);
        sub_144dc3790(&local_a88, &local_a38);
        v6 = *(uint32_u *)(((char *)(sub_144f3a220(a1->f0x418_32))) + 156);
        v7 = (struct s_1457c7a10_35 *)sub_144dd7540(v6);
        if (v7 == NULL) {
            sub_140baa9f0(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 1056)), ((struct s_1401b6170_1 *)(((char *)((void *)a1)) + 1032)));
        } else {
            v8 = (struct s_145224ba0_1 *)v7->f0x8e8_64;
            if (((v8 != NULL) & (v7->f0x11_8 >> 3)) == 1) {
                sub_145224ba0(((struct s_1401013c0_1 *)(local_ae8)), v8, 0);
                sub_1419bac20(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 1056)), ((void *)(v7->f0x8e8_64)));
            } else {
                sub_140baa9f0(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 1056)), ((struct s_1401b6170_1 *)(((char *)((void *)a1)) + 1032)));
            }
        }
        if (v5 != 0) {
            v9 = *(uint32_u *)&g_1487610f4;
            v10 = *(uint32_u *)&g_1487610f0;
            v11 = local_a38;
            v12 = *(uint128_t *)local_9a8;
            local_aa8 = v11;
            local_a98 = v12;
            sub_1443bfc90(local_a58, &local_a98, &local_aa8, v10, v9);
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_648)), local_a58);
            v13 = ((char *)((void *)a1)) + 320;
            if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_648)), ((struct s_1401013c0_1 *)(v13)), 1.1920929e-7f) == 0) {
                a1->f0x14d_64 = *(uint64_u *)&local_648[13];
                *(uint128_t *)v13 = *(uint128_t *)local_648;
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 344)), ((struct s_1400028d0_0 *)(local_630)));
                a1->f0x170_64 = *(uint64_u *)&local_630[24];
            }
            sub_144fa06a0(((struct s_1401013c0_1 *)(v13)), local_648);
            v14 = v_fsub32x4(*(uint128_t *)local_648, v11);
        } else {
            v15 = ((char *)((void *)a1)) + 320;
            if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_ae8)), ((struct s_1401013c0_1 *)(v15)), 1.1920929e-7f) != 0) {
                v14 = 0;
            } else {
                *(uint128_t *)v15 = *(uint128_t *)local_ae8;
                a1->f0x14d_64 = *(uint64_u *)&local_ae8[13];
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 344)), ((struct s_1400028d0_0 *)(local_ad0)));
                a1->f0x170_64 = *(uint64_u *)&local_ad0[24];
                v14 = 0;
            }
        }
        v16 = *(uint32_u *)&local_ad0[16];
        local_a68 = v14;
        sub_14096b6e0(((struct s_1400ff690_0 *)(local_ae8)), ((struct s_1400016d0_33 *)(sub_144dd0bd0(v16))), &local_a68, 0);
    } else {
        local_a48 = *(uint128_t *)(((char *)((void *)a1)) + 432);
        sub_145338810(((struct s_1401013c0_1 *)(local_ae8)), &local_a48);
    }
    ((struct class_1466e0030 *)((struct class_1466e0030 *)local_648))->ctor_3(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 1080)), ((struct s_1404e9720_34 *)(local_ae8)), 0);
    *(uint32_u *)&local_630[732] = 0x3f000000;
    memcpy(local_f8, &g_14a94ea88, 140);
    *(uint16_u *)&local_290[364] = 256;
    *(uint8_t *)&local_290[372] = 1;
    *(uint8_t *)&local_290[366] = 0;
    sub_1457c7ef0(a1, ((struct class_1466e0030 *)(local_648)));
    v17 = sub_1418127c0(a1->f0x418_32);
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_648)), (uint32_t)v17);
    *(uint8_t *)&local_290[390] = 1;
    *(uint16_u *)&local_290[393] = 257;
    *(uint8_t *)&local_290[397] = 1;
    *(uint8_t *)&local_630[741] = v5;
    *(uint32_u *)&local_630[864] = 0x3f5f66f3;
    *(uint64_u *)&local_290[24] = *(uint64_u *)&local_290[24] | 0x500008000002000;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_9a8))->ctor_3();
    v18 = ((struct class_1466e0030 *)(*(ptr_u *)&local_9a8[72]));
    if (v18 != NULL) {
        v18->vt->vf0(v18, 1);
        *(uint64_u *)&local_9a8[72] = 0;
    }
    if (*(uint32_u *)&local_9a8[752] != 11) {
        *(uint32_u *)&local_9a8[752] = 11;
    }
    v19 = (struct class_1466e0030 *)sub_141711af0();
    if (v19 != NULL) {
        ((struct class_1466e0030 *)(v19))->ctor_2(((struct s_140f21460_2 *)(local_648)));
    }
    if (*(uint64_u *)&local_9a8[72] != (uint64_t)v19) {
        *(ptr_u *)&local_9a8[72] = v19;
        *(uint8_t *)&local_9a8[80] = 0;
    }
    sub_140f20540(v3, ((struct class_1461bf888 *)(&local_a38)), ((struct class_14641c458 *)(local_9a8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1576)), ((struct class_1461bf888 *)(&local_a38)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_9a8))->dtor();
    *(ptr_u *)local_648 = (void *)&g_1466e1680;
    v20 = *(uint16_u *)&local_290[18];
    if (v20 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)&local_290[8])), v20);
    }
    v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_290));
    if (v21 != NULL) {
        sub_1450cb0e0(v21, local_290);
    }
    *(uint64_u *)local_290 = 0;
    v22 = (struct s_1450cb0e0_0 *)local_298;
    if (v22 != NULL) {
        sub_1450cb0e0(v22, &local_298);
    }
    return;
}

void sub_1457c7ef0(struct class_146404350 *a1, struct class_1466e0030 *a2)
{
    uint64_t rbp;
    struct s_1457c7ef0_32 *v1;
    uint32_t v2, v5, v11;
    struct s_1457c7ef0_34 *v3;
    uint64_t v4, v6;
    uint8_t v7, v9;
    struct s_1457c7ef0_35 *v8;
    float v10;
    uint32_t local_3c;
    uint32_t local_38;
    uint8_t local_34[4];

    v1 = (struct s_1457c7ef0_32 *)a1->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_144f3a220(a1->f0x418_32))) + 156);
    v3 = (struct s_1457c7ef0_34 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        v4 = sub_1418118d0(a1);
    } else {
        v5 = v3->f0x10_32;
        v6 = v3->f0x8e8_64;
        v4 = sub_1418118d0(a1);
        if ((v5 >> 11) & 1 && v6 != 0) {
            v7 = 0;
            goto L_b6;
        }
        rbp = v5;
    }
    if (__builtin_expect(!!((uint8_t)v4 == 0 || a1->f0x400_64 == 0), 1)) {
        v7 = (uint8_t)sub_141811e30(((struct s_140afc100_0 *)(a1)));
    } else {
        v7 = 1;
    }
L_b6:
    if ((uint8_t)sub_141816620(a1) == 0) {
        v8 = (struct s_1457c7ef0_35 *)sub_144dd7540(v1->f0x9c_32);
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            v9 = (v8->f0x8e8_64 != 0) & (v8->f0x11_8 >> 3);
        } else {
            v9 = 0;
        }
        a2->f0x52b_8 = v9;
        a2->f0x2fc_8 = v9;
        a2->f0x54a_8 = 1;
        a2->f0x5d8_32 = 2 - (uint32_t)!(as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 1080)), v1, local_34, 0, 0)) >= 1.501f);
        a2->f0x508_32 = 0x3e800000;
    }
    sub_1418166b0(a1, v1, 0.0f, v7, ((uint64_t)(&local_38)), ((uint64_t)(&local_3c)));
    a2->f0x52a_8 = 1;
    v10 = as_f32(local_38);
    a2->f0x4f8_f32 = v10;
    a2->f0x4f4_f32 = v10;
    a2->f0x4fc_32 = local_3c;
    a2->f0x504_f32 = f32_min_x86(2.5f, v10);
    v11 = a1->f0x608_32;
    a2->f0x53b_8 = !((v11 >> 23) & 1);
    a2->f0x538_8 = !((v11 >> 27) & 1);
    a2->f0x540_8 = 1;
    return;
}

struct class_14641c740 *class_14641c740::ctor_2()
{
    uint64_t v1, v2;

    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_14641c740_vtbl *)((void *)&g_14641c740));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 77) = v256(0, 0, 0, 0);
    this->f0x80_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 149) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0xb8_32 = 0;
    }
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xd0_32 = 0;
    }
    *(v256_u *)(((char *)((void *)this)) + 288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    return this;
}
