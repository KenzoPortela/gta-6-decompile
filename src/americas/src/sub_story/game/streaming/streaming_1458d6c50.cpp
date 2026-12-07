#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d6c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/audio/audio_140d314c0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/script/script_1416a3d20.h"
#include "americas/src/sub_story/game/control/control_141a24ca0.h"
#include "americas/src/sub_story/game/text/text_141bee2f0.h"
#include "americas/src/sub_story/game/peds/peds_143a38fc0.h"
#include "americas/src/sub_story/game/task/ai_1440d7ed0.h"
#include "americas/src/sub_story/game/weapons/weapons_1440d82d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1458d70a0.h"
#include "americas/src/sub_story/game/task/ai_1459207e0.h"

void *sub_1458d6c50(struct s_1458d6c50_0 *a1)
{
    uint32_t v1, v2;
    struct class_1465a5220 *v3;
    uint8_t local_e8[196];

    v1 = a1->f0x0_32;
    v2 = (uint32_t)sub_1416a3d20(v1);
    if (__builtin_expect(!!(v2 != 0x20cda4a9), 0)) {
        if (v2 != 0x38db99ac) {
            if (v2 != 0x2e90c5d5) {
                return NULL;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)&local_e8[56] = 0;
            *(uint64_u *)local_e8 = 0x1ffff00000000;
            *(uint8_t *)&local_e8[8] = 0;
            *(uint32_u *)&local_e8[12] = 0;
            *(uint8_t *)&local_e8[48] = 0;
            *(uint32_u *)&local_e8[64] = 0;
            *(v256_u *)&local_e8[16] = v256(0, 0, 0, 0);
            *(v256_u *)&local_e8[112] = v256(0, 0, 0, 0);
            *(v256_u *)&local_e8[80] = v256(0, 0, 0, 0);
            *(v256_u *)&local_e8[130] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_e8[168] = 0;
            *(uint64_u *)&local_e8[176] = 0x4cbebc2000000000;
            *(uint32_u *)&local_e8[184] = 0;
            *(uint32_u *)&local_e8[192] = 0xbf800000;
            if ((uint8_t)sub_1440d8810(a1, local_e8) != 0) {
                v3 = (struct class_1465a5220 *)sub_1440d89a0(local_e8);
                return (void *)v3;
            }
        } else {
            *(uint32_u *)local_e8 = 0;
            if ((uint8_t)sub_1458d6dd0(v1, a1->f0x10_32, local_e8) != 0) {
                v3 = (struct class_1465a5220 *)sub_1458d6f60(local_e8);
                return (void *)v3;
            }
        }
    } else {
        *(uint64_u *)local_e8 = 0x7f7fffff3f800000;
        *(uint64_u *)&local_e8[8] = 0xbf800000;
        *(uint64_u *)&local_e8[16] = 0xffffffff;
        if (__builtin_expect(!!((uint8_t)sub_141bee2f0(a1, ((struct s_140001830_35 *)(local_e8))) != 0), 1)) {
            v3 = (struct class_1465a5220 *)sub_1458d6da0(((struct s_140001830_35 *)(local_e8)));
            return (void *)v3;
        }
    }
    return NULL;
}

struct class_1465a5750 *sub_1458d6da0(struct s_1458d6de0_1 *a1)
{
    struct class_1465a5750 *v1;

    v1 = (struct class_1465a5750 *)sub_14130ca10();
    if (v1 != NULL) {
        ((struct class_1465a5750 *)(v1))->ctor(a1);
    }
    return v1;
}

int8_t sub_1458d6dd0(uint32_t a1, uint32_t a2, void *a3)
{
    if (a1 == 3) {
        *(uint32_u *)a3 = a2;
    }
    return a1 == 3;
}

struct class_1465a5750 *class_1465a5750::ctor(struct s_140001830_35 *a2)
{
    uint64_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = 0x500000002;
    local_38 = 0x3f00000000000000;
    ((struct class_1465a5220 *)((struct class_1465a5220 *)this))->ctor(&local_38, &local_48);
    this->vt = ((struct class_1465a5750_vtbl *)((void *)&g_1465a5750));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    ((struct class_1465ce930 *)((struct class_1465ce930 *)((uint64_t)this + 496)))->ctor();
    this->f0x590_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1392) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1440) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1456) = v256(0, 0, 0, 0);
    this->f0x5d0_64 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 1496) = *(uint128_u *)a2;
    this->f0x5e8_64 = a2->f0x10_64;
    *(uint128_t *)(((char *)((void *)this)) + 1520) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1532) = 0;
    this->f0x60c_64 = 0x3f000000;
    this->f0x614_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x3f;
    if (*(int64_u *)&g_14a955010 >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955010, 0x8000000000000000);
    }
    if (*(int64_u *)&g_14a955090 >= 0) {
        v2 = atomic_or64((uint64_t)&g_14a955090, 0x8000000000000000);
    }
    return this;
}

struct class_1465a5220 *class_1465a5220::ctor(void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = v_shuffle64x2(*(uint128_t *)a2, *(uint128_u *)a3, 0, 2);
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(&local_18)));
    this->vt = ((struct class_1465a5220_vtbl *)((void *)&g_1465a5220));
    return this;
}

struct class_1465a4880 *sub_1458d6f60(void *a1)
{
    struct class_1465a4880 *v1;

    v1 = (struct class_1465a4880 *)sub_14130ca10();
    if (v1 != NULL) {
        ((struct class_1465a4880 *)(v1))->ctor_2(a1);
    }
    return v1;
}

struct class_1465a4880 *class_1465a4880::ctor_2(void *a2)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = 0x500000002;
    local_38 = 0x3f00000000000000;
    ((struct class_1465a5220 *)((struct class_1465a5220 *)this))->ctor(&local_38, &local_48);
    this->vt = ((struct class_1465a4880_vtbl *)((void *)&g_1465a4880));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    ((struct class_14666da20 *)((struct class_14666da20 *)((uint64_t)this + 480)))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 1088) = 0;
    this->f0x450_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1120) = v256(0, 0, 0, 0);
    v1 = *(uint8_t *)a2;
    *(uint128_t *)(((char *)((void *)this)) + 1152) = 0;
    this->f0x490_8 = v1;
    this->f0x498_32 = *(uint32_u *)a2;
    sub_1458d70a0(((struct s_14586e5e0_0 *)(((char *)((void *)this)) + 1184)));
    this->f0x4e0_64 = 0;
    this->f0x4e8_32 = 0;
    this->f0x4ec_8 = this->f0x4ec_8 & 0xfc;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x40;
    if ((*(uint8_t *)&g_14a955018 & 1) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955018, 1);
    }
    if ((*(uint8_t *)&g_14a955098 & 1) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955098, 1);
    }
    return this;
}
