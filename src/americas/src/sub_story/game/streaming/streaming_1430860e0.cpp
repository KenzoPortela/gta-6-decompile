#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1430860e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/peds/peds_140437720.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/animation/animation_1410ff650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146370.h"
#include "americas/src/sub_story/game/renderer/renderer_1411c4640.h"
#include "americas/src/sub_story/game/renderer/renderer_14142ca90.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/task/ai_142839360.h"
#include "americas/src/sub_story/game/renderer/renderer_14297e920.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_143532990.h"
#include "americas/src/sub_story/game/task/ai_143532c00.h"
#include "americas/src/sub_story/game/task/ai_143532c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1451036c0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145245a70.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57a0.h"
#include "americas/src/sub_story/game/script/script_14594d710.h"

void sub_1430860e0(struct class_1463c0050 *a1, struct s_1430860e0_1 *a2)
{
    struct s_1430860e0_32 *v1;
    struct s_1430860e0_33 *v2;
    uint8_t v3, v4;
    uint64_t v5, v6, v8;
    int32_t v7;
    struct s_1430860e0_34 *v9;
    uint8_t local_496;
    uint8_t local_495;
    uint32_t local_494;
    uint64_t local_490;
    uint8_t local_488[21];
    uint8_t local_470[32];
    uint8_t local_448[21];
    uint8_t local_430[124];
    uint8_t local_2c0[24];
    uint8_t local_2a8[392];
    uint8_t local_120[224];

    v1 = (struct s_1430860e0_32 *)sub_144f99170(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    local_495 = 0;
    v2 = (struct s_1430860e0_33 *)sub_143086b30(a2, &local_495);
    v3 = local_495;
    v4 = v3;
    local_496 = 1;
    if ((uint8_t)sub_143086c50(a1, a2, v2, v3, ((uint64_t)(&local_496))) == 0) {
        v5 = a1->f0x518_64;
        if ((v5 & 0x1800000000000000) != 0) {
            a1->f0x518_64 = v5 & 0xe7ffffffffffffff;
        }
        if (local_496 == 1) {
            sub_14541a710(a2->f0x9c_32, ((char *)((void *)a1)) + 1528, 0);
        }
    } else {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_488)), v2);
        sub_1452a2590(((struct s_1452a2590_0 *)(local_448)));
        v6 = *(uint64_u *)&local_488[13];
        *(uint128_t *)local_448 = *(uint128_t *)local_488;
        *(uint64_u *)&local_448[13] = v6;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_430)), ((struct s_1400028d0_0 *)(local_470)));
        *(uint64_u *)&local_430[24] = *(uint64_u *)&local_470[24];
        *(uint32_u *)&local_430[120] = 0xe4df46d5;
        sub_140908a10(((struct s_140908a10_0 *)(local_2a8)), 0, 27, 1000, ((uint64_t)(local_448)), 1, 1);
        sub_1452a2530(a2, ((char *)((void *)a1)) + 1528, ((struct s_1401013c0_1 *)(local_2a8)), 1);
        if (v3 == 0) {
            v7 = a1->f0x5f8_32;
            v4 = (v1->f0x18c4_32 == (uint32_t)v7) & (v7 > -1);
        }
        v8 = a1->f0x518_64;
        if (!((v8 >> 60) & 1) && v4 != 0) {
            if ((a1->f0x539_8 & 2) == 0) {
                v9 = (struct s_1430860e0_34 *)a1->f0x3f0_64;
                if (v9 == NULL || (v9->f0x43_8 & 0x10) == 0) goto L_b12;
            }
            if ((uint8_t)sub_14506d5a0(v2->f0x9c_32) != 0) {
                local_494 = 22;
                local_490 = (uint64_t)a2;
                sub_142839360(v2, &local_490, &local_494);
                v8 = a1->f0x518_64;
                if ((v8 & 0x1000000000000000) == 0) {
                    v8 = v8 | 0x1000000000000000;
                    a1->f0x518_64 = v8;
                }
            }
        }
    L_b12:
        if (!((v8 >> 59) & 1)) {
            a1->f0x518_64 = v8 | 0x800000000000000;
        }
        sub_1452a2430(local_120);
        sub_1452a2430(local_2c0);
    }
    return;
}

void sub_143086320(struct class_1463c0050 *a1, struct s_143086320_1 *a2)
{
    uint32_t v1;
    struct class_1463c0040 *v2;
    struct s_14297e920_0 *v3;
    struct s_14096b6e0_1 *v4;
    uint128_t local_488;
    uint8_t local_478[64];
    uint8_t local_438[148];
    uint8_t local_2b0[24];
    uint8_t local_298[392];
    uint8_t local_110[224];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return;
    }
    v2 = (struct class_1463c0040 *)a1->f0x1e0_64;
    if ((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(v2)), 0) != 0) {
        return;
    }
    if ((uint8_t)sub_1409cca30(((struct class_146628a10 *)(v2)), ((void *)(a1->f0x3f0_64))) == 0) {
        return;
    }
    v3 = (struct s_14297e920_0 *)sub_144f99170(v1);
    if (v3 == NULL) {
        return;
    }
    if (sub_1411c4af0(v3, a1->f0x5ec_32) == 0) {
        v4 = (struct s_14096b6e0_1 *)sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16);
        if (v4 == NULL) {
            sub_14297e920(v3);
            sub_14541a710(a2->f0x9c_32, ((char *)((void *)a1)) + 1516, 0); return;
        }
        sub_1452a2590(((struct s_1452a2590_0 *)(local_438)));
        *(uint32_u *)&local_438[144] = 0x48dba3ec;
        sub_145071840(((struct s_1400ff690_0 *)(local_478)));
        local_488 = 0x3e19999a00000000;
        sub_14096b6e0(((struct s_1400ff690_0 *)(local_478)), v4, &local_488, 0);
        sub_140fc3930(((struct s_1400ff690_0 *)(local_438)), ((struct s_1401013c0_1 *)(local_478)));
        sub_14048acc0(((struct s_14048acc0_0 *)(local_298)), 0, 153, ((struct s_14048acc0_3 *)(local_438)), 0);
        a1->f0x310_32 = 0;
        sub_1452a2530(a2, ((char *)((void *)a1)) + 1516, ((struct s_1401013c0_1 *)(local_298)), 1);
        sub_1452a2430(local_110);
        sub_1452a2430(local_2b0);
    }
    return;
}

void sub_1430864c0(struct class_1463c0050 *a1, struct s_1430864c0_1 *a2)
{
    uint32_t v1, v2, v3;
    struct s_1400028d0_0 *v4;
    uint64_t v5;
    struct s_1452e2b10_0 *v6;
    uint8_t local_179[1];
    uint8_t local_178[271];
    uint8_t local_58[56];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_143086a90(a1, v1, 1) == 0) {
        sub_14594d710(v1, 5); return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    sub_143532c70(a2, ((struct s_1401013c0_1 *)(local_58)), local_179);
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_58))) == 0) {
        sub_14594d710(a2->f0x9c_32, 5);
    } else {
        ((struct class_1466e4b68 *)((struct class_1466e4b68 *)local_178))->ctor_3(((struct s_1401013c0_1 *)(local_58)));
        v2 = *(uint32_u *)&local_58[52];
        if (*(uint32_u *)&local_178[224] != v2) {
            *(uint32_u *)&local_178[224] = v2;
        }
        v3 = a2->f0x9c_32;
        v4 = (struct s_1400028d0_0 *)sub_143532c00(v3, 5);
        if (v4 != NULL) {
            if ((uint8_t)sub_1400028d0(v4, ((struct s_1400028d0_0 *)(local_178))) != 0) goto L_b7;
        }
        *(uint8_t *)&local_178[270] = *(uint8_t *)&local_178[270] | 0x80;
        sub_143532990(v3, ((struct s_142ddec80_32 *)(local_178)), 5, 0);
    L_b7:
        *(ptr_u *)local_178 = (void *)&g_1466e4b68;
        *(uint32_u *)&local_178[252] = 0;
        v5 = *(uint64_u *)&local_178[256];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)&local_178[248] = 0;
        *(uint64_u *)&local_178[256] = 0;
        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[240]));
        if (v6 != NULL) {
            sub_1452e2b10(v6, *(uint16_u *)&local_178[232]);
        }
    }
    return;
}

void sub_143086620(struct class_1463c0050 *a1, struct s_143086620_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3;
    uint8_t local_489[1];
    uint128_t local_488;
    uint8_t local_478[64];
    uint128_t local_438;
    uint8_t local_2b0[216];
    uint8_t local_1d8[148];
    uint8_t local_50[24];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_143086a90(a1, v1, 0) == 0) {
        sub_14541a710(v1, ((char *)((void *)a1)) + 1524, 0); return;
    }
    if (sub_144f99170(v1) == 0) {
        sub_14541a710(v1, ((char *)((void *)a1)) + 1524, 0); return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_478)));
    sub_143532c70(a2, ((struct s_1401013c0_1 *)(local_478)), local_489);
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_478))) == 0) {
        v2 = ((uint64_t)(sub_144fca250(((struct class_1465b6020 *)(sub_145073c10())))));
        if (v2 != 0) {
            if (*(uint64_u *)(((char *)(sub_145073c10())) + 2320) == v2) {
                v3 = *(uint128_t *)VCALL(v2, 6)(v2);
                sub_145225c60(((void *)(sub_144fa1020(a2->f0x9c_32))), &local_438, 0);
                local_488 = v_fmuladd32x4(v3, u128(0x40a0000040a00000, 0x40a0000040a00000), local_438);
                ((int32_t (*)(FD_ANYARGS))sub_145338810)(local_478, &local_488, 0);
            }
        }
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_478))) == 0) {
        sub_14541a710(a2->f0x9c_32, ((char *)((void *)a1)) + 1524, 0);
    } else {
        sub_1452a2590(((struct s_1452a2590_0 *)(local_1d8)));
        *(uint32_u *)&local_1d8[144] = 0x5846a7c7;
        sub_140fc3930(((struct s_1400ff690_0 *)(local_1d8)), ((struct s_1401013c0_1 *)(local_478)));
        sub_14048acc0(((struct s_14048acc0_0 *)(&local_438)), 0, ((uint64_t)(sub_143532c00(a2->f0x9c_32, 5) != 0) << 1) + 135, ((struct s_14048acc0_3 *)(local_1d8)), 0);
        sub_1452a2530(a2, ((char *)((void *)a1)) + 1524, ((struct s_1401013c0_1 *)(&local_438)), 1);
        sub_1452a2430(local_2b0);
        sub_1452a2430(local_50);
    }
    return;
}

void sub_143086800(struct class_1463c0050 *a1, struct s_143086840_1 *a2)
{
    if ((uint8_t)sub_143086840(a1, a2) == 0) {
        sub_143076db0(a1->f0xa68_32, a1->f0xa6c_32); return;
    }
    sub_143086920(a1);
    sub_1430869b0(a1); return;
}

int32_t sub_143086840(struct class_1463c0050 *a1, struct s_143086840_1 *a2)
{
    struct s_143086840_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint8_t v5;

    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1409cc8b0(((struct s_1401f16c0_32 *)(a1)), 0, 0, 0) == 0) {
        return 0;
    }
    sub_1409cc8a0(((struct s_1401f16c0_32 *)(a1)), 0);
    if ((uint8_t)sub_143086a40(a1->f0xa68_32, a1->f0xa6c_32) == 0) {
        return 0;
    }
    v1 = (struct s_143086840_32 *)sub_145245a70(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x90_32;
    if (v2 == 2) {
        return 0;
    }
    if (v2 == 1) {
        return 1;
    }
    v3 = a2->f0xa0_32;
    v4 = sub_144d9d7a0((uint16_t)v3, v3 >> 16);
    v5 = 1;
    if ((uint8_t)v4 == 0) {
        if ((uint8_t)sub_144db8060() == 0) {
            v5 = 10.0f > as_f32((uint32_t)sub_144ef4420());
        }
    }
    return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | (((uint8_t)v4 ^ 1) & v5);
}

void sub_143086920(struct class_1463c0050 *a1)
{
    uint8_t local_20[16];

    sub_140073530(((struct class_14670d520 *)(local_20)), a1->f0xa68_32, a1->f0xa6c_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) == 0) {
        return;
    }
    if ((uint8_t)sub_1451036c0(((struct class_14670d520 *)(local_20))) == 0) {
        return;
    }
    if ((uint8_t)sub_144eda480(((struct class_14670d520 *)(local_20))) != 0) {
        if ((uint8_t)sub_140e21d70(((struct s_140014c20_0 *)(local_20))) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_140e21d70(((struct s_140014c20_0 *)(local_20))) == 0) {
        sub_1430869b0(a1);
        sub_140e26350(((struct class_14670d520 *)(local_20)));
    } else {
        sub_140e292a0(((struct s_140014c20_0 *)(local_20)));
    }
    return;
}

void sub_1430869b0(struct class_1463c0050 *a1)
{
    uint64_t v1;
    uint8_t local_20[16];

    sub_140073530(((struct class_14670d520 *)(local_20)), a1->f0xa68_32, a1->f0xa6c_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) == 0) {
        return;
    }
    if ((uint8_t)sub_1409cc8a0(((struct s_1401f16c0_32 *)(a1)), 0) == 0) {
        sub_1416e2820(((struct class_14670d520 *)(local_20)), 0x8f0b210b, 0x45fb73a9, 0);
        v1 = 0x54b793be;
    } else {
        sub_1416e2820(((struct class_14670d520 *)(local_20)), 0x54b793be, 0x62564a24, 0);
        v1 = 0x8f0b210b;
    }
    sub_1416e2820(((struct class_14670d520 *)(local_20)), v1, 0, 0);
    return;
}

int32_t sub_143086a40(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_18[16];

    sub_140073530(((struct class_14670d520 *)(local_18)), a1, a2);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_18[8]) != 0) {
        if ((uint8_t)sub_1454c57a0(((struct class_14670d520 *)(local_18))) != 0) {
            v1 = sub_1451036c0(((struct class_14670d520 *)(local_18)));
            return v1;
        }
    }
    return 0;
}

int32_t sub_143086a90(struct class_1463c0050 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    struct s_143086a90_32 *v2;
    uint8_t v3;

    if ((uint8_t)sub_144da28f0(a2) == 0) {
        return 0;
    }
    v1 = sub_144ef6280(a2);
    if (v1 == 0) {
        return 0;
    }
    if ((*(uint8_t *)(v1 + 115) & 4) == 0 && (*(uint8_t *)(v1 + 255) & 4) == 0) {
        return 0;
    }
    if (a3 == 0) {
        return sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0);
    }
    v2 = (struct s_143086a90_32 *)a1->f0x3f0_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (v2->f0x42_8 & 0x20) >> 5;
    }
    if ((*(uint8_t *)(v1 + 133) & 1) == 0 && (~v3 & ((*(uint8_t *)(v1 + 273) & 1) == 0)) != 0) {
        return 0;
    }
    return sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0);
}

void *sub_143086b30(struct s_143086b30_0 *a1, void *a2)
{
    uint32_t v1, v3, v11, v14, v15;
    struct s_143086b30_32 *v2;
    struct s_14014da20_0 *v4;
    uint64_t v5, v12, v16;
    struct s_14011c7b0_0 *v6;
    struct s_143086b30_33 *v7;
    struct s_145454950_0 *v8;
    void *v9, *v10;
    struct s_143086b30_34 *v13;
    uint8_t local_38[24];

    *(uint8_t *)a2 = 1;
    v1 = a1->f0x9c_32;
    v2 = (struct s_143086b30_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_14014da20_0 *)v2->f0x10e8_64;
        if (v4 == NULL) {
            v3 = v1;
        } else {
            v5 = ((uint64_t)(sub_14501bb00(v4, 0, 0)));
            if (v5 != 0) {
                return (void *)v5;
            }
            v3 = a1->f0x9c_32;
        }
    }
    v6 = (struct s_14011c7b0_0 *)sub_144f99170(v3);
    if (v6 != NULL) {
        v7 = (struct s_143086b30_33 *)sub_14011c7b0(v6);
        if (v7 != NULL) {
            v5 = ((uint64_t)(sub_144f200a0(v7->f0x28_32)));
            if (v5 != 0) {
                return (void *)v5;
            }
        }
    }
    *(uint8_t *)a2 = 0;
    v8 = (struct s_145454950_0 *)sub_144f20050(a1->f0x9c_32);
    if (v8 == NULL) {
        return NULL;
    }
    sub_145454950(v8, ((struct s_140cac2c0_32 *)(local_38)));
    v9 = *(ptr_u *)&local_38[8];
    v10 = *(ptr_u *)&local_38[16];
    if (v9 == v10) {
        return NULL;
    }
    do {
        v11 = *(uint32_u *)v9;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 == 0x1ffff) goto continue_143086c2a;
        v13 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) goto continue_143086c2a;
        v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
        if (((v14 >> 17) & 0x3ff) != v11 >> 22 || (v15 = v13->f0x30_32, (v14 & v15) != v15)) goto continue_143086c2a;
        v16 = v13->f0x0_64;
        if (v16 != 0) {
            return (void *)(v16 + (uint32_t)v12 * v13->f0x8_32);
        }
    continue_143086c2a:
        v9 = ((char *)(v9)) + 4;
    } while (v9 != v10);
    return NULL;
}

int32_t sub_143086c50(struct class_1463c0050 *a1, struct s_143086c50_1 *a2, struct s_143086c50_2 *a3, uint8_t a4, uint64_t a5)
{
    void *v1, *v11;
    uint64_t v2;
    struct s_143086c50_33 *v3;
    struct s_140040480_0 *v4;
    float v5, v18, v26, v27, v39, v40, v41;
    struct s_143086c50_34 *v6;
    struct s_143086c50_35 *v7;
    uint8_t v8;
    bool v9;
    uint32_t v10, v12, v29;
    uint128_t v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v32, v33, v34, v35, v36, v37,
        v38, v42;
    struct s_14142cd10_0 *v28;
    struct s_144e40a00_0 *v30;
    struct s_144e40a00_0 *v31;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = (void *)a5;
    *(uint8_t *)v1 = 1;
    v2 = sub_144da28f0(a2->f0x9c_32);
    if (a3 == NULL) {
        return 0;
    }
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a3->f0x20_64 + 612)) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e23920(a3->f0x9c_32) != 0) {
        return 0;
    }
    v3 = (struct s_143086c50_33 *)sub_145440e00(((struct class_146628a10 *)(a1->f0x1e0_64)), ((void *)(a1->f0x3f0_64)));
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141146370(v3->f0x48_32, 0x853d63c4) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fe0120(a2, a3, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        return 0;
    }
    if (a4 == 0) {
        if ((v3->f0x3f_8 & 1) == 0) {
            *(uint8_t *)v1 = 0;
            return 0;
        }
        v4 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
        if ((uint8_t)sub_140494be0(((struct s_140494be0_0 *)(v4)), 0x735956d) != 0) {
            v5 = 1.5f;
        } else if ((uint8_t)sub_140494be0(((struct s_140494be0_0 *)(v4)), 0x25d7ad80) != 0) {
            v5 = 1.5f;
        } else {
            v6 = (struct s_143086c50_34 *)sub_140040480(v4, 0x735956d);
            if (v6 == NULL) {
                v7 = (struct s_143086c50_35 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x25d7ad80);
                if (v7 == NULL) {
                    *(uint8_t *)v1 = 0;
                    return 0;
                }
                v8 = 0;
            } else {
                v9 = v6->f0x70_32 - 7 < 2;
                v7 = (struct s_143086c50_35 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x25d7ad80);
                if (v7 == NULL) {
                    if (v9) {
                        v5 = 1.5f;
                        goto L_b9;
                    }
                    *(uint8_t *)v1 = 0;
                    return 0;
                }
                v8 = v9;
            }
            if (v7->f0x70_32 - 7 < 2) {
                v5 = 1.5f;
            } else {
                if (v8 == 0) {
                    *(uint8_t *)v1 = 0;
                    return 0;
                }
                v5 = 1.5f;
            }
        }
    } else {
        v5 = 2.0f;
    }
L_b9:
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_d8[20] = 0x3f800000;
    v10 = a2->f0x9c_32;
    v11 = (void *)sub_144fa1020(v10);
    sub_145225c60(v11, &local_e8, 0);
    v12 = a3->f0x9c_32;
    local_10c = v12;
    sub_145225c60(((void *)(sub_144fa1020(v12))), &local_f8, 0);
    v13 = v_fsub32x4(local_f8, local_e8);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16)));
    if (v18 > v5) {
        return 0;
    }
    sub_144ef49b0(v11, 1, local_d8);
    v19 = *(uint128_t *)&local_d8[16];
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_fmul32x4(v19, v13)), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) / v18;
    if (a4 != 0) {
        v27 = 0.5f;
    } else {
        v27 = 0.7071f;
    }
    if (v27 >= v26) {
        return 0;
    }
    v28 = (struct s_14142cd10_0 *)sub_144d9f7c0(v10);
    if (v28 == NULL) {
        v29 = v10;
    } else {
        if ((uint8_t)sub_144e63790(v28, 1) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144eea720(v28, 1, 0) != 0) {
            return 0;
        }
        v29 = a2->f0x9c_32;
        local_10c = a3->f0x9c_32;
    }
    v30 = (struct s_144e40a00_0 *)sub_1450bb780(v29);
    v31 = (struct s_144e40a00_0 *)sub_1450bb780(local_10c);
    if (((v31 == NULL) | (v30 == NULL)) == 0) {
        sub_144e40a00(v31, &local_108);
        v32 = local_108;
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        sub_144e40a00(v30, &local_108);
        v36 = local_108;
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = as_f32(rsqrtss((uint32_t)v35));
        v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
        v41 = as_f32(rsqrtss(as_u32(v40)));
        v42 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v35)), 0, 32) & insert128(v35, as_u32(f32_fma(f32_fma(-0.5f, v39 * v39 * as_f32((uint32_t)v35), 0.5f), v39, v39) * as_f32((uint32_t)v35)), 0, 32);
        if (as_f32((uint32_t)(insert128(v42, as_u32(as_f32((uint32_t)v42) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v40) & as_u32(f32_fma(f32_fma(-0.5f, v41 * v41 * v40, 0.5f), v41, v41) * v40))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 3.0f) {
            return 0;
        }
    }
    return 1;
}
