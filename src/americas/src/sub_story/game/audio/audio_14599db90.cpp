#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14599db90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/text/text_1417b2710.h"
#include "americas/src/sub_story/game/audio/audio_14241a0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9420.h"
#include "americas/src/sub_story/game/audio/audio_144549870.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/network/network_145086440.h"

uint64_t class_14662c020::vf29()
{
    uint64_t v1, v7, v11, v12;
    uint32_t v2, v3, v9, v10;
    struct s_14599db90_36 *v4;
    struct s_14599db90_32 *v5;
    struct s_14599db90_34 *v6;
    struct s_14599db90_35 *v8;
    struct s_14599db90_37 *v13;
    uint32_t local_5c;
    uint8_t local_58[40];

    v1 = this->f0x48_64 + 30;
    *(uint16_u *)v1 = *(uint16_u *)v1 | 0x200;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_58))->ctor_123();
    for (;;) {
        v2 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
        if ((uint8_t)sub_144e681a0(v2, ((struct s_144e68240_1 *)(local_58))) == 0) break;
        sub_1432e9420(((void *)(*(uint64_u *)&local_58[32])), &local_5c);
        v3 = local_5c;
        if (v3 == 0) continue;
        v4 = (struct s_14599db90_36 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v3, 297);
        if (v4 != NULL && (v4->f0x4_32 & 3) == 1) {
            sub_144549870(this, v4);
        }
    }
    v5 = (struct s_14599db90_32 *)this->f0x48_64;
    v6 = (struct s_14599db90_34 *)v5->f0x10_64;
    if (v6->f0xc_8 == 0) {
        return (uint64_t)v5;
    }
    v7 = 0;
    do {
        v8 = (struct s_14599db90_35 *)sub_145086440(*(uint32_u *)(((char *)((void *)v6)) + (v7 << 2) + 16), &local_5c, 297);
        if (v8 == NULL) goto continue_b8;
        v9 = v8->f0x8_32;
        v10 = this->f0x6c_32;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 5);
            v12 = 0;
            for (;;) {
                v13 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)((void *)this)) + v12 + 112)));
                if (v13 != NULL && v13->f0x8_32 == v9) goto continue_b8;
                v12 = v12 + 40;
                if (v11 == v12) break;
            }
        }
        if ((v8->f0x4_32 & 3) == 1) {
            sub_14599dcf0(this, v9);
        }
    continue_b8:
        v5 = (struct s_14599db90_32 *)(uint64_t)v6->f0xc_8;
        v7 = v7 + 1;
    } while (v7 < (uint64_t)v5);
    return (uint64_t)v5;
}

struct class_1463e2020 *class_1463e2020::ctor_123()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x5009fd7d;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 46;
    return this;
}

void *sub_14599dcf0(struct s_14599dcf0_0 *a1, uint32_t a2)
{
    void *v1, *v6, *v7, *v8;
    struct s_14599dcf0_33 *v2;
    uint64_t v3;
    struct s_14599dcf0_34 *v4;
    uint32_t v5;
    uint8_t local_3c[4];

    v1 = (void *)sub_14599ddf0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        if (__builtin_expect(!!(a1->f0x6c_32 == a1->f0x68_32), 0)) {
            return NULL;
        }
        v2 = ((struct s_140088aa0_34 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
        if (__builtin_expect(!!(v2->f0xc_8 == 0), 0)) {
            return NULL;
        }
        v3 = 0;
        do {
            v4 = (struct s_14599dcf0_34 *)sub_145086440(*(uint32_u *)(((char *)((void *)v2)) + (v3 << 2) + 16), local_3c, 297);
            if (v4->f0x8_32 == a2) {
                v5 = a1->f0x6c_32;
                a1->f0x6c_32 = v5 + 1;
                v6 = ((char *)((void *)a1)) + (uint64_t)v5 * 40;
                v1 = ((char *)(v6)) + 112;
                *(uint128_u *)v1 = 0;
                sub_144e65ca0(((char *)(v6)) + 128, 0xffffffff);
                *(uint32_u *)(((char *)(v6)) + 132) = 0;
                v7 = ((char *)(v6)) + 136;
                *(uint16_u *)v7 = *(uint16_u *)v7 | 0x7ff;
                v8 = ((char *)(v6)) + 138;
                *(uint8_t *)v8 = (*(uint8_t *)v8 & 0xe0) | 0xf;
                *(uint64_u *)(((char *)(v6)) + 140) = 0xffffffff00000000;
                *(uint16_u *)(((char *)(v6)) + 148) = 0;
                *(ptr_u *)v1 = v4;
                return v1;
            }
            v3 = v3 + 1;
        } while (v3 < v2->f0xc_8);
        return NULL;
    }
    return v1;
}

void *sub_14599ddf0(struct s_14599ddf0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_14599ddf0_32 *v4;

    v1 = a1->f0x6c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return NULL;
    }
    v2 = ((char *)((void *)a1)) + 112;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    do {
        v4 = ((struct s_140014c20_0 *)(*(ptr_u *)v2));
        if (v4 != NULL && v4->f0x8_32 == a2) {
            return v2;
        }
        v2 = ((char *)(v2)) + 40;
        v3 = v3 - 40;
    } while (v3 != 0);
    return NULL;
}
