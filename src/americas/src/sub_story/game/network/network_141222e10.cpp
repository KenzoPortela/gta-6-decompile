#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141222e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/text/text_14044d8b0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/physics/physics_143ba6670.h"
#include "americas/src/sub_story/game/peds/peds_1441ad820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/audio/audio_1450c0880.h"
#include "americas/src/sub_story/game/task/ai_1452dd7c0.h"
#include "americas/src/sub_story/game/control/control_145357620.h"

int32_t sub_141222e10(struct s_141222e10_0 *a1)
{
    uint64_t v1, v2;

    v1 = sub_141222e60(((struct s_141222e60_0 *)(a1)));
    v2 = (uint32_t)v1;
    sub_141222ef0(((struct s_1404f7c50_0 *)(((char *)((void *)a1)) + 1072)));
    if ((uint8_t)sub_14044d8b0(a1->f0x53c_32) != 0) {
        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1->f0x540_64 != 0));
    }
    return v2;
}

int8_t sub_141222e60(struct s_141222e60_0 *a1)
{
    uint64_t rax;
    uint64_t v1;

    if ((a1->f0x5c2_8 & 4) != 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v1 = sub_141222ea0(a1);
        a1->f0x5c2_16 = ((uint32_t)a1->f0x5c2_16 & 0xfffffffb) + ((uint64_t)(uint8_t)v1 << 2);
    }
    return v1;
}

int8_t sub_141222ea0(void *a1)
{
    void *v1;

    if (*(uint8_t *)(((char *)(a1)) + 1180) != 1) {
        return 1;
    }
    v1 = ((char *)(a1)) + 1072;
    if ((*(uint8_t *)(((char *)(a1)) + 1472) & 2) == 0) {
        if ((uint8_t)sub_140579ad0(((struct s_140579ad0_0 *)(v1))) == 0) {
            return 0;
        }
    }
    return sub_143ba6670(((struct s_143ba6670_0 *)(v1)));
}

void sub_141222ef0(struct s_141222ef0_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v15, v16;
    struct s_141222ef0_32 *v3;
    void *v7, *v13, *v18, *v19, *v20;
    uint64_t v8, v9, v10;
    float v11;
    uint128_t v12;
    uint16_t v14;
    struct s_141222ef0_33 *v17;
    uint32_t local_7c;
    uint8_t local_78[64];

    v1 = a1->f0x10c_32;
    if ((uint8_t)sub_14044d8b0(v1) == 0) {
        return;
    }
    if (a1->f0x110_64 != 0) {
        return;
    }
    if ((uint8_t)sub_1412230b0(v1) == 0) {
        return;
    }
    v2 = a1->f0x128_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) > 0x1ffff) {
        return;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v4 * v3->f0x8_32;
    if (a1->f0x78_32 == -1) {
        v9 = *(uint64_u *)&g_146df5b88;
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_146df5b88 = v10;
        a1->f0x78_32 = (uint32_t)v10 & 0x7fff;
    }
    v11 = a1->f0x50_f32;
    if (0.0f >= v11) {
        ((void (*)(FD_ANYARGS))sub_1404f7f90)(a1,   &v12);
        a1->f0x50_32 = v12;
    } else {
        v12 = (uint128_t)as_u32(v11);
    }
    v13 = ((char *)(v7)) + v8;
    v14 = a1->f0x118_16;
    v15 = a1->f0x12c_32;
    if ((int32_t)v15 < 0) {
        v16 = 0;
    } else {
        v17 = (struct s_141222ef0_33 *)sub_144f1b9b0(v14);
        if (v17 == NULL || v15 >= v17->f0x78_16) {
            v16 = 0;
        } else {
            v18 = *(ptr_u *)(v17->f0x70_64 + ((int64_t)(int32_t)v15 << 3));
            if (v18 == NULL) {
                v16 = 0;
            } else {
                v16 = *(uint32_u *)v18;
            }
        }
    }
    sub_140a87760(((struct s_1404f8150_0 *)(local_78)), v14, a1->f0x120_64, ((struct s_140090fb0_0 *)(v13)));
    local_7c = a1->f0x10c_32;
    v19 = (void *)sub_1412230e0(a1->f0xc_32, v12, ((struct s_1404f8150_0 *)(local_78)), &local_7c, v16);
    if (v19 == NULL) {
        return;
    }
    VCALL(v19, 1)(v19);
    if (a1->f0x110_64 != (uint64_t)v19) {
        VCALL(v19, 1)(v19);
        v20 = (void *)a1->f0x110_64;
        if (v20 != NULL) {
            VCALL(v20, 2)(v20);
        }
        a1->f0x110_64 = (uint64_t)v19;
    }
    VCALL(v19, 2)(v19);
    return;
}

int8_t sub_1412230b0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_1450c0880(a1);
    if ((uint8_t)v1 != 0) {
        v1 = sub_140e35940(a1);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    return 1;
}

void *sub_1412230e0(uint32_t a1, uint128_t a2, struct s_1412230e0_2 *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1452dd7f0_0 *v2;
    void *v3;
    uint64_t v4;
    uint32_t local_20c;
    uint128_t local_208;
    uint8_t local_1f8[48];
    uint8_t local_188[16];
    uint8_t local_150[258];

    v1 = a5;
    *(uint16_u *)local_150 = 0;
    *(uint8_t *)&local_150[2] = 1;
    *(v256_u *)&local_150[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_150[72] = 0;
    *(v256_u *)&local_150[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_150[112] = 0;
    *(v256_u *)&local_150[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[226] = v256(0, 0, 0, 0);
    ((struct class_146713e68 *)((struct class_146713e68 *)local_1f8))->ctor(((struct s_1453576a0_0 *)(local_150)));
    sub_1404f7fd0(((struct s_14002fbc0_0 *)(local_150)), a1, a2, a3->f0x8_64);
    sub_1404f8150(a3, ((struct s_1401a1ca0_37 *)(&local_208)));
    *(uint128_t *)&local_1f8[32] = local_208;
    v2 = (struct s_1452dd7f0_0 *)sub_144f91750(a3->f0x10_32);
    if (v2 != NULL) {
        sub_1452dd7c0(((struct s_140e3bba0_1 *)(local_150)), v2);
        sub_1404f8060(v2, ((struct s_140003fc0_0 *)(local_188)));
    }
    local_20c = *(uint32_u *)a4;
    v3 = (void *)sub_1441ada80(0, ((struct s_140b9e800_0 *)(local_150)), a3, &local_20c, 1, v1);
    *(ptr_u *)local_1f8 = (void *)&g_146713e68;
    *(uint32_u *)&local_188[4] = 0;
    v4 = *(uint64_u *)&local_188[8];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    return v3;
}
