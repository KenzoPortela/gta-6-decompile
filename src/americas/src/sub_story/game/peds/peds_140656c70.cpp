#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140656c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/audio/audio_14027f340.h"
#include "americas/src/sub_story/game/animation/animation_14027f460.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_14647e810::vf1(struct s_14002dec0_36 *a2)
{
    uint64_t v1, v4, v7, v8, v9;
    struct s_140656c70_32 *v2;
    uint32_t v3;
    uint16_t v5;
    void *v6, *v10;

    v1 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0)));
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_140656c70_32 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = this->f0x10_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if (v3 != 2) {
            if (v3 != 1) {
                return (uint64_t)v2;
            }
            v4 = sub_140656e00(((void *)(v2->f0x10_64)));
        } else {
            v4 = sub_140656f80(((struct s_140656f80_0 *)(v2->f0x10_64)), ((struct s_140656f80_0 *)(v2->f0x18_64)));
        }
    } else {
        v4 = sub_140656e00(((void *)(v2->f0x18_64)));
    }
    if (v4 == 0) {
        return v4;
    }
    v5 = this->f0x20_16;
    if (v5 == 0) {
        return v4;
    }
    v6 = (void *)this->f0x18_64;
    v7 = (uint32_t)v5 << 3;
    v8 = 0;
    v9 = v4;
    do {
        v10 = *(ptr_u *)(((char *)(v6)) + v8);
        if (v10 != NULL) {
            v9 = VCALL(v10, 1)(v10, v1, v4, a2);
        }
        v8 = v8 + 8;
    } while (v7 != v8);
    return v9;
}

uint64_t class_14647d350::vf1(struct s_140001440_32 *a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = sub_144e6ea40(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v2 = ((uint64_t)(sub_144e6e9f0(((void *)(v1)))));
    return this->vt->vf3__purecall(this, a3, v2);
}

void class_14647d330::vf1(uint64_t a2, struct s_1402018a0_1 *a3)
{
    sub_14025cea0(((struct class_14633aab0 *)(a3->f0x50_64)), this->f0x8_32, this->f0xc_8); return;
}

void class_146483910::vf3(struct s_1402018a0_1 *a2, struct s_14004d4a0_0 *a3)
{
    uint32_t local_14;

    local_14 = 0;
    if ((uint8_t)sub_140656e40(a3, this->f0x8_32, this->f0xc_32, &local_14) == 0 && this->f0x10_8 != 0) {
        return;
    }
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), this->f0x18_32, local_14); return;
}

uint64_t sub_140656e00(void *a1)
{
    if (a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x30141933)   != 0) {
            return VCALL(a1, 31)(a1);
        }
    }
    return 0;
}

int32_t sub_140656e40(struct s_14027f120_0 *a1, uint32_t a2, int32_t a3, void *a4)
{
    uint64_t v1, v2, v3;

    if (!(a3 > 918680078)) {
        if (__builtin_expect(!!(a3 < 1176408751), 0)) {
            if (__builtin_expect(!!(a3 == -610786702), 1)) {
                *(uint32_u *)a4 = 0;
                return sub_14027f460(a2, a4);
            }
            if (a3 == -550238283) {
                return sub_14027f340(a1, a2, a4);
            }
            if (a3 != -408367631) {
                return 0;
            }
            v1 = (uint64_t)a2 | 0x200000000;
            *(uint32_u *)a4 = 0;
            return sub_14027f120(a1, v1, a4);
        }
        if (a3 == -1076818914) {
            *(uint32_u *)a4 = 0;
            v2 = 0x500000000;
            v3 = a2;
        } else {
            if (a3 != -848833399) {
                return 0;
            }
            *(uint32_u *)a4 = 0;
            v2 = 0x300000000;
            v3 = a2;
        }
    } else {
        if (a3 < 1176408751) {
            if (__builtin_expect(!!(a3 == 918680079), 0)) {
                v1 = a2;
                *(uint32_u *)a4 = 0;
                return sub_14027f120(a1, v1, a4);
            }
            if (__builtin_expect(!!(a3 == -550238283), 0)) {
                return 0;
            }
            return sub_14027f340(a1, a2, a4);
        }
        if (a3 == 1176408751) {
            v1 = (uint64_t)a2 | 0x100000000;
            *(uint32_u *)a4 = 0;
            return sub_14027f120(a1, v1, a4);
        }
        if (__builtin_expect(!!(a3 == -1076818914), 0)) {
            *(uint32_u *)a4 = 0;
            v2 = 0x700000000;
            v3 = a2;
        } else {
            if (a3 != 2005278622) {
                return 0;
            }
            *(uint32_u *)a4 = 0;
            v2 = 0x600000000;
            v3 = a2;
        }
    }
    return sub_14027f120(a1, v2 | v3, a4);
}

uint64_t sub_140656f80(struct s_140656f80_0 *a1, struct s_140656f80_0 *a2)
{
    struct s_140656f80_32 *v1;
    uint64_t v2;

    if (a2 == NULL) {
        if (__builtin_expect(!!(a1 == NULL), 1)) {
            return 0;
        }
        a2 = a1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   == 0) {
        return 0;
    }
    v1 = (struct s_140656f80_32 *)VCALL(a2, 47)(a2);
    if (v1 == NULL) {
        v2 = 0;
        for (;;) {
        L_b5:
            if (v2 != 0) {
                return v2;
            }
            a2 = (struct s_140656f80_0 *)a2->f0x18_64;
            if (a2 == NULL) {
                return 0;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   == 0) {
                return 0;
            }
            v1 = (struct s_140656f80_32 *)VCALL(a2, 47)(a2);
            if (v1 != NULL) break;
            v2 = 0;
        }
    }
    v2 = v1->f0x10_64;
    goto L_b5;
}
