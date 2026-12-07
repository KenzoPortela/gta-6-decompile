#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/peds/peds_140151770.h"
#include "americas/src/sub_story/game/task/ai_1401524f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140162b30.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/physics/physics_14269a8c0.h"
#include "americas/src/sub_story/game/task/ai_1438d4ad0.h"
#include "americas/src/sub_story/game/physics/physics_1438d7a60.h"
#include "americas/src/sub_story/game/peds/peds_143cb2460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/system/system_14501d700.h"
#include "americas/src/sub_story/game/system/system_14501d910.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_145449350.h"
#include "americas/src/sub_story/game/physics/physics_1454a3450.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"
#include "americas/src/sub_story/game/system/system_1456a9e30.h"
#include "americas/src/sub_story/game/network/network_141666420.h"

uint64_t sub_1401526c0(struct s_1401526c0_0 *a1, struct s_1401526c0_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6, v7;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = *(uint32_u *)&g_14993b954;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_14993b958;
        v6 = ((uint64_t)v4 << 4) + (uint64_t)v5;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v5)) + 8))(*(uint64_u *)v5);
            v5 = ((char *)(v5)) + 16;
        } while ((uint64_t)v5 != v6);
    }
    v7 = ((struct class_146528920 *)((struct class_146528920 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return v7;
}

void sub_140152740(struct s_140152740_0 *a1, uint64_t a2)
{
    struct s_140152740_33 *v1;
    struct s_140152740_34 *v2;
    uint32_t v3;

    if ((int32_t)a1->f0x4_32 >= 47) {
        v1 = ((struct s_140151770_33 *)(*(ptr_u *)(a1->f0x8_64 + 368)));
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149974938));
            v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

uint64_t class_146528920::vf2()
{
    void *v1;
    uint64_t v2, v4, v7;
    uint8_t v3;
    struct s_140152780_32 *v5;
    uint32_t v6, v8;
    uint32_t local_1c;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    ((struct class_146535450 *)((struct class_146535450 *)this))->vf2();
    v2 = *(uint64_u *)*(uint64_u *)&g_149975a58;
    if (v2 != 0) {
        sub_140152a40(((struct class_146535210 *)(sub_14501d700(((void *)(v2))))), ((struct s_140001440_32 *)(v1)));
    }
    this->f0x27c_32 = 0x1ffff;
    v3 = *(uint8_t *)(((char *)(v1)) + 48);
    v4 = sub_144dd12a0(v3, *(uint32_u *)(((char *)(v1)) + 156), &local_1c);
    if ((uint8_t)v4 != 0) {
        v5 = ((struct s_140002c80_32 *)(*(ptr_u *)(g_14a951468 + ((uint64_t)v3 << 3))));
        v6 = local_1c;
        v7 = v5->f0x10_64 + ((uint64_t)(v6 >> 5) << 2);
        v8 = atomic_and32(v7, rol32(0xfffffffe, (uint8_t)v6 & 0x1f));
        v4 = v5->f0x8_64;
        *(uint128_t *)(v4 + ((uint64_t)v6 << 4)) = 0;
    }
    return v4;
}

void class_146535450::vf2()
{
    uint64_t v1;
    void *v2, *v3;
    struct s_140152d50_0 *v4;

    v1 = this->f0x8_64;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) == 0), 0)) {
        this->vt->vf4(this);
        v1 = this->f0x8_64;
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    sub_140152890(((struct class_14653e240 *)(this)));
    sub_140152900(((struct s_1400016d0_33 *)(v2)));
    v3 = ((char *)(v2)) + 156;
    sub_1401528c0(*(uint32_u *)v3);
    v4 = (struct s_140152d50_0 *)sub_144e525d0(*(uint32_u *)v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_140152d50(v4, 0); return;
    }
    return;
}

void sub_140152890(struct s_140152890_0 *a1)
{
    if (__builtin_expect(!!((a1->f0x10_8 & 1) != 0), 0)) {
        sub_140162b30(((struct s_14003d350_38 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0, 1);
        a1->f0x10_8 = a1->f0x10_8 & 0xfe;
    }
    return;
}

void sub_1401528c0(uint32_t a1)
{
    struct s_1401528c0_32 *v1;
    struct s_1438d7a60_0 *v2;

    v1 = (struct s_1401528c0_32 *)sub_1450bb780(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1438d7a60_0 *)v1->f0x118_64;
        if (v2 != NULL) {
            sub_1438d7a60(v2);
            v1->f0x118_64 = 0;
        }
    }
    return;
}

void sub_140152900(struct s_140152900_0 *a1)
{
    struct s_140152900_32 *v1;
    struct s_140152900_33 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = (struct s_140152900_32 *)sub_1450bb780(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140152900_33 *)v1->f0x110_64;
    if (v2 != NULL) {
        v2->f0x14_32 = 0;
        v3 = v2->f0x18_64;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_144d9c130(v3);
        }
        v2->f0x10_32 = 0;
        v2->f0x18_64 = 0;
        sub_1456a9e30(((struct s_140003fc0_0 *)(v2)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 96);
    }
    v1->f0x110_64 = 0;
    return;
}

void sub_140152980(struct s_140152980_0 *a1, uint64_t a2)
{
    struct s_140152980_33 *v1;
    struct s_140152980_34 *v2;
    struct s_140152980_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 79) {
        return;
    }
    v1 = ((struct s_140152980_33 *)(*(ptr_u *)(a1->f0x8_64 + 624)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140152980_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae10));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140152980_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v7 = (v4 >> 3) & 0x1ffc;
    v6 = (uint8_t)v4 & 0x1f;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}

void sub_140152a40(struct s_140152a40_0 *a1, struct s_140152a40_1 *a2)
{
    struct s_140004b40_0 *v1;
    uint32_t v2, v3, v4, v5, v6, v10, v12, v13, v16;
    uint64_t v7, v8, v15, v17;
    void *v9, *v11;
    bool v14;

    if (*(uint8_t *)(*(uint64_u *)&g_1492e3560 + 1416) != 1) {
        return;
    }
    v1 = (struct s_140004b40_0 *)VCALL(a1, 11)(a1);
    sub_140004b40(v1);
    v2 = a1->f0x1018_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = a2->f0x9c_32 & 0x1ffff;
    v4 = v2 - 1;
    v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v8 = ((v6 >> 16) ^ v6) & v4;
    v7 = (uint64_t)a1 + 4128;
    v9 = ((char *)((void *)a1)) + (v8 << 3) + 4128;
    v10 = *(uint32_u *)v9;
    if (((v10 == v3) | (v10 == -1)) == 0) {
        v11 = ((char *)((void *)a1)) + 4136;
        do {
            v8 = (uint32_t)(((uint64_t)v11 + (v8 << 3) - v7) >> 3) & v4;
            v9 = (void *)(v7 + (v8 << 3));
            v12 = *(uint32_u *)v9;
        } while (((v12 != -1) & (v12 != v3)) != 0);
        if (v12 == -1) {
            sub_144d9dab0(v1); return;
        }
    } else if (v10 == -1) {
        sub_144d9dab0(v1); return;
    }
    v13 = ((uint64_t)v9 - v7) >> 3;
    for (;;) {
        v14 = v2 == v13;
        if (v14) break;
        if (*(uint32_u *)(v7 + ((uint64_t)v13 << 3)) == -1) goto continue_140152b88;
        if (v14) break;
        for (;;) {
            v15 = (uint64_t)v13 << 3;
            if (*(uint32_u *)(v7 + v15) != -1) break;
            v16 = v13 + 1;
            if (v2 == v16) {
                sub_144d9dab0(v1); return;
            }
            v13 = v16;
        }
        if (v13 == v2) break;
        v17 = (uint64_t)a1 + v15 + 4132;
        VCALL(a1, 9)(a1, *(uint16_u *)v17, v8, v4);
        sub_145449350(a1, *(uint16_u *)v17);
        break;
    continue_140152b88:
        v13 = v13 + 1;
    }
    sub_144d9dab0(v1); return;
}

int32_t class_146535270::vf9(uint16_t a2)
{
    return ((struct class_1465351b0 *)(this))->sub_14501d910(a2);
}

void class_146535450::ctor()
{
    uint64_t v1, v2, v3, v11, v12;
    void *v4, *v6, *v9;
    int32_t v5, v7, v8, v10;

    this->vt = ((struct class_146535450_vtbl *)((void *)&g_146535450));
    this->f0x172_16 = 0;
    this->f0x170_16 = 16;
    this->f0x14c_32 = 0;
    v1 = this->f0x150_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x148_32 = 0;
    this->f0x150_64 = 0;
    v2 = this->f0x138_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x138_64 = 0;
    this->f0x140_32 = 0;
    v3 = this->f0x128_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x128_64 = 0;
    this->f0x130_32 = 0;
    v4 = (void *)this->f0x30_64;
    v5 = this->f0x2c_32;
    if (v5 != 0) {
        v6 = v4;
        v7 = v5;
        for (;;) {
            if (*(uint32_u *)v6 != 0) {
                v8 = this->f0x2c_32 - 1;
                *(uint32_u *)v6 = 0;
                this->f0x2c_32 = v8;
                v7 = v8;
            }
            v6 = ((char *)(v6)) + 16;
            if (v7 == 0) break;
        }
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    v9 = (void *)this->f0x20_64;
    v10 = this->f0x1c_32;
    if (v10 != 0) {
        v11 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4);
        v12 = 0;
        for (;;) {
            *(uint64_u *)(((char *)(v9)) + v12) = 3;
            v12 = v12 + 24;
            if (v11 == v12) break;
        }
    }
    this->f0x1c_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}

void sub_140152d50(struct s_140152d50_0 *a1, uint8_t a2)
{
    void *v1;
    struct s_140960800_1 *v2;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = (struct s_140960800_1 *)sub_1454a3450(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    sub_14269aeb0(((struct s_14015bd30_0 *)(v1)), v2, a2); return;
}
