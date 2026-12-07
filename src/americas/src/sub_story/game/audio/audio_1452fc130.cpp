#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452fc130.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140110880.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/network/network_14054ba30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa0e50.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e71530.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"

int32_t class_1465f8110::vf14(uint32_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5;
    uint16_t v6;
    void *v7, *v8, *v9;
    v256_t v10, v11;
    uint8_t local_88[84];

    v1 = (uint32_t)sub_1452fc290(this);
    v2 = (uint64_t)this->vt->vf9;
    if (__builtin_expect(!!(v2 != (uint64_t)class_1465f9120__vf9), 0)) {
        v3 = ((fn_t)v2)(this, 0xf0fd9f0d, 0, 0);
    } else {
        v3 = ((uint64_t)(class_1465f9120__vf9((struct class_1465f9120 *)this, 0xf0fd9f0d, 0, 0)));
    }
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144e72060(((void *)(v3)), this->f0x104_32, 4);
    }
    v4 = (uint64_t)this->vt->vf9;
    if (v4 != (uint64_t)class_1465f9120__vf9) {
        v5 = ((fn_t)v4)(this, 0xdb0b92d5, 0, 0);
    } else {
        v5 = ((uint64_t)(class_1465f9120__vf9((struct class_1465f9120 *)this, 0xdb0b92d5, 0, 0)));
    }
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144e72060(((void *)(v5)), (float)(int32_t)this->f0x108_32 * 0.001f, 4);
    }
    v6 = this->f0xb4_16;
    if (v6 == 0xffff) {
        return v1;
    }
    v7 = *(ptr_u *)&g_14ab73aa0;
    if (v7 != NULL) {
        v8 = *(ptr_u *)(((char *)(v7)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v8 != NULL) {
            v9 = ((char *)(v8)) + v6 * *(uint32_u *)&g_14ab73a88;
            if ((*(uint8_t *)(((char *)(v9)) + 254) & 3) == 2) {
                v10 = *(v256_u *)a3;
                v11 = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)&local_88[52] = *(v256_u *)(((char *)(a3)) + 52);
                *(v256_u *)&local_88[32] = v11;
                *(v256_u *)local_88 = v10;
                v1 = sub_144ddab50(((struct class_1465f7e20 *)(v9)), a2, ((struct s_144ddab50_2 *)(local_88)));
            }
        }
    }
    return v1;
}

int8_t sub_1452fc290(struct s_1452fc290_0 *a1)
{
    uint32_t v1;
    struct s_1452fc290_32 *v2;
    struct s_1452fc290_33 *v3;
    uint16_t v4;
    void *v5, *v6;
    uint8_t v7;

    if (__builtin_expect(!!(a1->f0x10c_8 != 1), 0)) {
        return 0 & 1;
    }
    v1 = a1->f0x100_32;
    if (v1 == 0) {
        return 0 & 1;
    }
    v2 = (struct s_1452fc290_32 *)sub_1452fc390(v1);
    if (v2 != NULL) {
        if (v2->f0x8_32 - 1 > 3) {
            a1->f0x10d_8 = 1;
            return 0 & 1;
        }
        a1->f0x104_32 = v2->f0x0_32;
        a1->f0x108_32 = v2->f0x4_32;
    } else {
        v3 = (struct s_1452fc290_33 *)sub_145046be0(((struct s_1404a5170_0 *)(a1)));
        if (v3 == NULL) {
            return 0 & 1;
        }
        v4 = v3->f0xd6_16;
        if (v4 == 0xffff) {
            return 0 & 1;
        }
        v5 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v3->f0x7e_8 * 0x8ad0 + 0x8ac0);
        if (v5 == NULL) {
            return 0 & 1;
        }
        v6 = ((char *)(v5)) + v4 * *(uint32_u *)&g_14ab73a8c;
        if ((*(uint8_t *)(((char *)(v6)) + 1594) & 0x20) != 0 || *(uint64_u *)(((char *)(v6)) + 800) == 0) {
            return 0 & 1;
        }
        v7 = a1->f0x10d_8;
        if (v7 != 0) {
            return (v7 ^ 1) & 1;
        }
    }
    sub_14054ba30(((char *)((void *)a1)) + 256, ((struct s_1404a5170_0 *)(a1)), ((void *)(((uint32_t)a1->f0xfc_16 & 0x1ff) + a1->f0x18_64)), 3);
    return 1 & 1;
}

void *sub_1452fc390(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1452fc390_32 *v3;

    v1 = (int64_t)*(int32_u *)&g_149e38b90 * 24;
    v2 = *(uint32_u *)(g_149e38ba8 + v1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return NULL;
    }
    v3 = ((struct s_1452fc390_32 *)(*(ptr_u *)(*(uint64_u *)(g_149e38ba0 + v1) + ((uint64_t)(a1 % v2) << 3))));
    if (v3 == NULL) {
        return NULL;
    }
    while (v3->f0x0_32 != a1) {
        v3 = (struct s_1452fc390_32 *)v3->f0x10_64;
        if (v3 == NULL) {
            return NULL;
        }
    }
    return ((char *)((void *)v3)) + 4;
}
