#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14195c2a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/task/ai_140b94610.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/audio/audio_141752510.h"
#include "americas/src/sub_story/game/control/control_1417f2490.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/task/ai_1419d49e0.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a35080.h"
#include "americas/src/sub_story/game/renderer/renderer_145359c80.h"

void sub_14195c2a0(void *a1, uint16_t a2, struct s_14195c2c0_0 *a3)
{
    sub_14195c490(a1, a2, a3);
    sub_14195c2c0(a3); return;
}

uint64_t sub_14195c2c0(struct s_14195c2c0_0 *a1)
{
    struct s_14195c540_0 *v1;
    struct s_14195c410_0 *v2;
    uint8_t local_29[1];
    uint8_t local_28[32];

    *(ptr_u *)local_28 = local_29;
    *(ptr_u *)&local_28[8] = (void *)sub_142a37c70;
    *(ptr_u *)&local_28[16] = (void *)sub_140004380;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_14195c340(a1, ((uint64_t)(local_28)));
    v1 = (struct s_14195c540_0 *)a1->f0x90_64;
    if (v1 != NULL) {
        sub_14195c540(v1);
    }
    v2 = (struct s_14195c410_0 *)a1->f0x78_64;
    if (v2 != NULL) {
        sub_14195c410(v2);
    }
    sub_1419e9770(a1);
    a1->f0x134_32 = 0;
    return VCALL(a1, 8)(a1);
}

uint64_t sub_14195c340(void *a1, uint64_t a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a2;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1422ac430;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_140b94610(a1, ((struct s_140007b80_0 *)(local_20)));
}

uint64_t sub_14195c380(struct class_14630f060 *a1)
{
    uint8_t local_29[1];
    uint8_t local_28[32];

    ((struct class_14630f060 *)(a1))->vf8();
    *(ptr_u *)local_28 = local_29;
    *(ptr_u *)&local_28[16] = (void *)sub_140004380;
    *(ptr_u *)&local_28[8] = (void *)sub_1407e13d0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    return sub_145359c80(a1, ((uint64_t)(local_28)));
}

void *class_14630f060::vf8()
{
    void *v1;

    this->f0xd8_64 = 0;
    v1 = (void *)sub_1406d56a0(((char *)((void *)this)) + 216);
    this->f0xe0_64 = (uint64_t)this;
    this->f0xf8_64 = 0;
    this->f0xe8_64 = 0;
    return v1;
}

void sub_14195c410(struct s_14195c410_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_14195c460_0 *v5;

    a1->f0x10_64 = 0;
    a1->f0x18_16 = 0;
    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_14195c460_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 != NULL) {
            sub_14195c460(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

uint64_t sub_14195c460(struct s_14195c460_0 *a1)
{
    a1->f0x30_64 = 0;
    a1->f0x3d_8 = 0;
    return VCALL(a1, 17)(a1);
}

uint128_t class_1461b8300::vf17()
{
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    return 0;
}

void sub_14195c490(void *a1, uint16_t a2, struct s_1419c36b0_0 *a3)
{
    uint64_t v1, v2;
    void *v3;
    struct s_140118360_2 *v4;
    uint64_t local_38;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(((char *)(a1)) + v2);
        if (v3 != NULL) {
            local_38 = 0;
            v4 = (struct s_140118360_2 *)VCALL(v3, 2)(v3);
            sub_1419d49e0(v3, v4, &local_38, ((struct class_14659e650 *)(*(uint64_u *)&g_1469780e0)));
            sub_1419c36b0(a3, ((struct class_1461aa0e0 *)(local_38)));
        }
        v2 = v2 + 8;
        if (v1 == v2) break;
    }
    return;
}

void *class_1461a2c90::vf8()
{
    void *v1;

    v1 = (void *)((struct class_14630f060 *)((struct class_14630f060 *)this))->vf8();
    this->f0x1b0_64 = 0;
    return v1;
}

uint64_t sub_14195c540(struct s_14195c540_0 *a1)
{
    uint128_t xmm4;
    uint32_t v1;
    uint128_t v2, v7;
    uint64_t v3, v4, v9, v13, v14, v16, v18, v19;
    v256_t v5, v6, v8, v11, v12, v15, v17, v20, v21;
    void *v10;

    *(uint128_u *)(((char *)((void *)a1)) + 25) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = v_eq32x4(xmm4, xmm4);
    v3 = (uint64_t)v1 * 80 - 80;
    v4 = (v3 / 80 + 8) & 0xfffffffffffffff8;
    v5 = zext256_64(mulhi_u64(v3, 0xcccccccccccccccd));
    v6 = v_lshr64x4(v_shuffle64x4(v5, v5, 0, 0, 0, 0), 6);
    v7 = trunc128_256(v6) | u128(0x8000000000000000, 0x8000000000000000);
    v8 = or256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = 0;
    v10 = (void *)(a1->f0x8_64 + 632);
    do {
        v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v7));
        v14 = v_truncsats32to16x4((((uint128_t)v13 << 64) | v13) ^ v2);
        if (((uint8_t)v14 & 1) != 0) {
            *(uint32_u *)(((char *)(v10)) - 560) = 0;
        }
        if (((uint8_t)(v14 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v10)) - 480) = 0;
        }
        v15 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
        v16 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), 128) ^ v2);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint32_u *)(((char *)(v10)) - 400) = 0;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v10)) - 320) = 0;
        }
        v17 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
        v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v7));
        v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v2);
        if (((uint8_t)(v19 >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v10)) - 240) = 0;
        }
        if (((uint8_t)(v19 >> 48) & 1) != 0) {
            *(uint32_u *)(((char *)(v10)) - 160) = 0;
        }
        v20 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
        v21 = concat256_128(v_truncsats32to16x8(v20), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v10)) - 80) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
            *(uint32_u *)v10 = 0;
        }
        v9 = v9 + 8;
        v10 = ((char *)(v10)) + 640;
    } while (v4 != v9);
    return v4;
}
