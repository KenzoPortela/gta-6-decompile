#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1458e9380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/camera/camera_14159f6d0.h"
#include "americas/src/sub_story/game/stats/stats_1418b63b0.h"
#include "americas/src/sub_story/game/camera/camera_141bffae0.h"
#include "americas/src/sub_story/game/camera/camera_141bffb50.h"
#include "americas/src/sub_story/game/camera/camera_141bffbd0.h"
#include "americas/src/sub_story/game/network/network_141bffd20.h"
#include "americas/src/sub_story/game/network/network_141bffd90.h"
#include "americas/src/sub_story/game/camera/camera_141c006f0.h"
#include "americas/src/sub_story/game/audio/audio_141c00820.h"
#include "americas/src/sub_story/game/camera/camera_141c00ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c00e90.h"
#include "americas/src/sub_story/game/network/network_141c01a60.h"
#include "americas/src/sub_story/game/camera/camera_142f806c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

uint64_t class_1463b4f30::vf52(uint8_t a2)
{
    uint64_t v1;
    struct s_1458e9380_32 *v2;
    void *v3;

    v1 = this->f0x18_64;
    if (__builtin_expect(!!((int8_t)v1 < 0), 1)) {
        return v1;
    }
    this->f0x18_64 = v1 | 0x80;
    if (__builtin_expect(!!(((uint8_t)(((uint32_t)v1 >> 13) & 1) | a2) == 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf106)(this)   == 0) goto L_b3;
    }
    this->vt->vf111(this, 0);
    if (this->f0x230c_32 != 0) {
        this->vt->vf17(this, 1);
    }
L_b3:
    this->vt->vf115(this);
    this->sub_1458e9560();
    sub_1458e9610(((struct class_1463b5c60 *)(this)));
    sub_141bffb50(((struct class_1463b5c60 *)(this)));
    sub_141c006f0(((struct class_1463b5c60 *)(this)));
    this->sub_1458e9680();
    sub_141bffae0(((struct class_1463b5c60 *)(this)));
    sub_141c00820((uint8_t)this->f0x10_32, ((struct s_1400016d0_33 *)(this->f0x28_64)));
    sub_1458e9770(((struct class_1463b5c60 *)(this)));
    if (__builtin_expect(!!((uint8_t)sub_14159fa00(this->f0x2928_32) == 0), 0)) {
        sub_14159f760(((struct class_1463b5c60 *)(this)), 2);
    }
    this->sub_14159fa40();
    v1 = sub_141c00ad0(((struct class_1463b5c60 *)(this)));
    if ((this->f0x10_8 & 1) == 0) {
        return v1;
    }
    sub_141c01a60(this);
    if (__builtin_expect(!!((this->f0x10_8 & 1) == 0), 0)) {
        v2 = (struct s_1458e9380_32 *)sub_14134d000(this);
    } else {
        v2 = (struct s_1458e9380_32 *)this->f0x28_64;
    }
    if (v2 == NULL) {
        return this->sub_1458e9580();
    }
    if (v2->f0x30_8 == 3) {
        sub_141bffbd0(((struct class_1463b5c60 *)(this)), v2->f0x9c_32, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 0, 0, 0, 0, 0);
        sub_141bffbd0(((struct class_1463b5c60 *)(this)), v2->f0x9c_32, 0, 0, 1, 0, 0, 0, 0, 0);
    }
    if (__builtin_expect(!!((uint8_t)this->sub_141bffd20() != 0), 0)) {
        v3 = (void *)sub_1450da490(v2->f0x9c_32);
        if (v3 != NULL) {
            sub_140f98130(v3);
        }
    }
    return this->sub_1458e9580();
}

void class_1463b4f30::sub_1458e9560()
{
    struct s_1458e9560_32 *v1;

    if ((this->f0x10_8 & 1) != 0) {
        v1 = (struct s_1458e9560_32 *)this->f0x28_64;
        if (v1 != NULL && v1->f0x30_8 == 3) {
            sub_141c00e90(((struct class_1463b5c60 *)(this)), v1); return;
        }
    }
    return;
}

uint64_t class_1463b4f30::sub_1458e9580()
{
    struct s_1458e9580_32 *v1;

    v1 = (struct s_1458e9580_32 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
    if (v1 == NULL || (v1->f0x139_8 & 2) == 0) {
        v1 = (struct s_1458e9580_32 *)sub_14134d000(this);
        if (v1 != NULL) {
            v1 = (struct s_1458e9580_32 *)sub_140a0aa60(*(uint32_u *)(((char *)((void *)v1)) + 156));
            if (v1 != NULL) {
                return ((uint64_t)(sub_1458e95e0(((struct s_141bffd90_0 *)(v1)))));
            }
        }
    }
    return (uint64_t)v1;
}

struct s_1458e95e0_16 *sub_1458e95e0(struct s_141bffd90_0 *a1)
{
    struct s_1458e95e0_16 *v1;

    v1 = (struct s_1458e95e0_16 *)sub_141bffd90(a1);
    if (v1 == NULL) {
        return v1;
    }
    v1->f0xa90_64 = 2;
    return v1;
}

void sub_1458e9610(struct s_1458e9610_0 *a1)
{
    struct s_1458e9610_32 *v1;
    struct s_1418b6940_0 *v2;
    void *v3;
    uint64_t v4;

    if (__builtin_expect(!!((a1->f0x10_8 & 1) == 0), 1)) {
        return;
    }
    v1 = (struct s_1458e9610_32 *)a1->f0x28_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_1418b6940_0 *)a1->f0x28c0_64;
        if (v2 != NULL) {
            v3 = ((char *)((void *)a1)) + 0x28a0;
            v4 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
            sub_1418b6940(((struct s_1409a1c30_44 *)(v4 == 0 ? (uint64_t)v2 : v4 + 392)), ((struct s_1418b6940_1 *)(v3))); return;
        }
    }
    return;
}

void class_1463b4f30::sub_1458e9680()
{
    uint16_t v1;
    struct s_1458e9680_32 *v2;
    struct s_140f98440_0 *v3;
    struct s_1458e9680_33 *v4;
    struct s_140f98440_0 *v5;

    v1 = this->f0x10_32;
    if (((uint8_t)v1 & 1) == 0) {
        return;
    }
    if (__builtin_expect(!!((v1 >> 12) & 1), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_14134cb70(((struct class_1463b5c60 *)(this))) != 0), 0)) {
            return;
        }
    }
    if ((this->f0x19_8 & 0x10) == 0) {
        return;
    }
    v2 = (struct s_1458e9680_32 *)this->f0x28_64;
    if (v2 != NULL) {
        v3 = (struct s_140f98440_0 *)sub_1450da490(v2->f0x9c_32);
        if (v3 != NULL) {
            sub_140f98440(v3);
        }
    }
    v4 = (struct s_1458e9680_33 *)sub_14134d000(this);
    if (v4 != NULL) {
        v5 = (struct s_140f98440_0 *)sub_1450da490(v4->f0x9c_32);
        if (v5 != NULL) {
            sub_140f98440(v5);
        }
    }
    this->f0x19_8 = this->f0x19_8 & 0xef;
    return;
}

void class_1463b4f30::vf111(uint32_t a2)
{
    uint8_t v1;
    uint64_t v2, v3;

    if ((this->f0x1b_8 & 4) != 0) {
        return;
    }
    if (__builtin_expect(!!((this->f0x10_8 & 1) != 0), 0)) {
        v1 = this->f0x22f8_8;
        if (v1 > -1) {
            v2 = (int64_t)v1 + 1113;
            for (;;) {
                this->vt->vf112(this, *(uint64_u *)(((char *)((void *)this)) + (v2 << 3)), a2);
                v3 = v2 - 1;
                if (v2 == 1113) break;
                v2 = v3;
            }
        }
    }
    this->vt->vf112(this, this->f0x2298_64, a2);
    this->f0x1b_8 = this->f0x1b_8 | 4;
    return;
}

void sub_1458e9770(struct s_1458e9770_0 *a1)
{
    struct s_1458e9770_32 *v1;
    struct s_1458e9770_33 *v2;
    struct s_1458e9770_34 *v3;
    uint64_t v4;
    struct s_140264ac0_0 *v5;
    uint8_t local_21;

    if ((a1->f0x1f_8 & 4) != 0) {
        return;
    }
    v1 = (struct s_1458e9770_32 *)sub_1412eaae0(((struct s_14006a130_0 *)(a1->f0x80_64)));
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x150_64 & 0x400000000000000) != 0) {
        return;
    }
    if (__builtin_expect(!!((a1->f0x10_8 & 1) == 0), 0)) {
        v2 = (struct s_1458e9770_33 *)sub_14134d000(a1);
    } else {
        v2 = (struct s_1458e9770_33 *)a1->f0x28_64;
    }
    if (v2 == NULL || v2->f0x30_8 != 3) {
        return;
    }
    v3 = (struct s_1458e9770_34 *)a1->f0x2238_64;
    if (__builtin_expect(!!(v3 != NULL && (v3->f0x103_8 & 0x40) != 0), 0)) {
        sub_142f806c0(v2->f0x9c_32, v1->f0x9d0_32, 0, 0);
    }
    v4 = sub_144e6ea40(v2->f0x9c_32);
    if (v4 != 0) {
        v5 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v4)));
        local_21 = v1->f0x9d8_8 & 1;
        sub_140264ac0(v5, 0xfd5dd0aa, &local_21, 0x8000);
    }
    a1->f0x18_64 = a1->f0x18_64 | 0x400000000000000;
    return;
}
