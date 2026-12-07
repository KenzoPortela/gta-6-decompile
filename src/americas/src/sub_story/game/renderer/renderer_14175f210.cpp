#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175f210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/scene/scene_140a7df00.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/peds/peds_1457bcec0.h"
#include "americas/src/sub_story/game/audio/audio_1457bcf40.h"
#include "americas/src/sub_story/game/scene/scene_1457bd190.h"

void class_1466e5830::vf2()
{
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf4)(this)   == 0), 0)) {
        if (this->f0x69_8 == 0) {
            sub_14175f340(this); return;
        }
    } else {
        this->sub_14175f2c0();
        if (__builtin_expect(!!(this->f0x89_8 == 1 && this->f0x8a_8 == 0), 0)) {
            this->sub_1457bcf40();
            this->f0x89_16 = 256;
        }
    }
    return;
}

int8_t class_1466e5830::vf4()
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)   != 0) {
        if (this->f0x88_8 == 1) {
            v2 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 40)));
            if (__builtin_expect(!!(v2 == 0), 0)) {
                v3 = this->f0x94_32 != -1;
            } else {
                v3 = 1;
            }
            return v3;
        }
    }
    return 0;
}

void class_1466e5830::sub_14175f2c0()
{
    struct s_140221e90_0 *v1;
    struct s_144dece10_1 *v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_140221e90_0 *)this->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_144dece10_1 *)this->f0x48_64;
        if (v2 != NULL) {
            local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_58, &local_38);
            *(uint128_t *)(((char *)((void *)this)) + 80) = local_38;
            sub_140221e60(v1, v2);
            v1 = (struct s_140221e90_0 *)this->f0x38_64;
        }
        local_48 = *(uint128_t *)(((char *)((void *)this)) + 80);
        sub_1451c5ee0(v1, &local_48);
    }
    return;
}

void sub_14175f340(struct s_14175f340_0 *a1)
{
    struct s_14175f340_32 *v1, *v2, *v3;
    void *v4;
    uint32_t v5, v7, v8;
    struct s_14175f340_33 *v6;

    v1 = (struct s_14175f340_32 *)a1->f0x18_64;
    v2 = v1 == NULL ? (struct s_14175f340_32 *)&g_14aa4d570 : v1;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2)   == 0), 0)) {
        v3 = (struct s_14175f340_32 *)a1->f0x18_64;
        sub_140a7df00(((struct class_1466e5870 *)(v3 != NULL ? (uint64_t)v3 : (uint64_t)&g_14aa4d570))); return;
    }
    if (a1->f0x8c_8 != 0) {
        sub_1457bcec0(a1); return;
    }
    v4 = ((char *)((void *)a1)) + 40;
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v4))) == 0 && (a1->f0x60_8 != 0 || a1->f0x8a_8 == 0)), 1)) {
        v5 = a1->f0x30_32;
        if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
            v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab5cff8));
            v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
            if ((v5 ^ v7) > 0x1ffff) {
                sub_1457bd190(a1);
            } else {
                v8 = v6->f0x30_32;
                if ((v7 & v8) != v8) {
                    sub_1457bd190(a1);
                } else if (v6->f0x0_64 == 0) {
                    sub_1457bd190(a1);
                }
            }
        } else {
            sub_1457bd190(a1);
        }
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(v4))) == 0) {
        return;
    }
    sub_1457bcec0(a1); return;
}
