#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144856620.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/system/system_14006bbb0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/renderer/renderer_140b42600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b444f0.h"
#include "americas/src/sub_story/game/audio/audio_140b44540.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484cfa0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6020.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/audio/audio_1453ce670.h"
#include "americas/src/sub_story/game/renderer/renderer_14547a4b0.h"

void class_1461de790::vf3()
{
    uint32_t v1;

    if (this->f0x31_8 != 1) {
        return;
    }
    *(ptr_u *)&g_149e58428 = this;
    sub_144856680(this, this);
    sub_144856800(((struct s_14484cfa0_0 *)(this->f0x120_64)));
    v1 = *(uint32_u *)(this->f0x120_64 + 1);
    if ((v1 & 0x30) == 16) {
        *(uint8_t *)&g_14ab75da9 = *(uint8_t *)&g_14ab75da9 | 8;
    }
    if ((v1 & 0xc0) == 64) {
        *(uint8_t *)&g_14ab75daa = *(uint8_t *)&g_14ab75daa | 1;
    }
    return;
}

void sub_144856680(struct s_144856680_0 *a1, struct s_144856680_1 *a2)
{
    struct s_144856680_32 *v1;
    struct s_1448568a0_2 *v2;
    uint64_t v3, v5, v8, v9;
    struct s_144856680_34 *v4;
    struct s_144856680_33 *v6;
    void *v7;
    uint128_t local_68;

    v1 = (struct s_144856680_32 *)a1->f0x120_64;
    if (v1->f0x29_8 == 0) {
        a1->f0x129_8 = 1;
        return;
    }
    v2 = ((struct s_140005a50_0 *)(((char *)((void *)a1)) + 256));
    if (a2 == NULL) {
        v3 = 0;
        for (;;) {
            v4 = (struct s_144856680_34 *)sub_144ea6020((uint8_t)v3);
            if (v4 == NULL) goto continue_b15;
            if (v4->f0x1080_f32 > 1e-5f) {
                sub_144daf0b0(((struct class_146681b90 *)(v4)), &local_68);
                *(uint128_t *)(((char *)((void *)v2)) - 32) = local_68;
                *(uint128_t *)v2 = *(uint128_t *)(((char *)(sub_144f3cfc0(((struct class_146681b90 *)(v4)), 0))) + 64);
                v1 = (struct s_144856680_32 *)a1->f0x120_64;
            }
        continue_b15:
            v3 = v3 + 1;
            if (v3 >= v1->f0x29_8) {
                a1->f0x129_8 = 1;
                return;
            }
            v2 = ((struct s_140005a50_0 *)(((char *)((void *)v2)) + 16));
        }
    }
    v5 = 0;
    do {
        v6 = (struct s_144856680_33 *)sub_144ea6020((uint8_t)v5);
        v7 = ((char *)((void *)v2)) - 32;
        v8 = sub_144856860(((struct s_14484cfa0_0 *)(a2->f0x120_64)), (uint32_t)v5, ((struct s_140005a50_0 *)(v7)));
        v9 = sub_1448568a0(((struct s_14484cfa0_0 *)(a2->f0x120_64)), (uint32_t)v5, v2);
        if (v6 == NULL) goto continue_b9;
        if (!(v6->f0x1080_f32 > 1e-5f)) goto continue_b9;
        if ((uint8_t)v8 == 0) {
            sub_144daf0b0(((struct class_146681b90 *)(v6)), &local_68);
            *(uint128_t *)v7 = local_68;
            v9 = (uint32_t)v9;
        }
        if ((uint8_t)v9 == 0) {
            *(uint128_t *)v2 = *(uint128_t *)(((char *)(sub_144f3cfc0(((struct class_146681b90 *)(v6)), 0))) + 64);
        }
    continue_b9:
        v5 = v5 + 1;
        v2 = ((struct s_140005a50_0 *)(((char *)((void *)v2)) + 16));
    } while (v5 < *(uint8_t *)(a1->f0x120_64 + 41));
    a1->f0x129_8 = 1;
    return;
}

void sub_144856800(struct s_144856800_0 *a1)
{
    if ((uint32_t)sub_144e66270(a1->f0x5a_32) != 0) {
        sub_14484cfa0(a1); return;
    }
    if ((uint32_t)sub_144e66270(a1->f0x25_32) == 0) {
        return;
    }
    sub_14547a4b0(0x8000, 1);
    sub_14484cff0(a1->f0x25_32, a1->f0x5_16); return;
}

int8_t sub_144856860(struct s_144856860_0 *a1, uint32_t a2, struct s_144856860_2 *a3)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x29_8;
    if (v1 > a2) {
        v2 = ((char *)((void *)a1)) + (uint64_t)a2 * 24;
        a3->f0x0_32 = *(uint32_u *)(((char *)(v2)) + 42);
        a3->f0x4_32 = *(uint32_u *)(((char *)(v2)) + 46);
        a3->f0x8_32 = *(uint32_u *)(((char *)(v2)) + 50);
    }
    return v1 > a2;
}

int8_t sub_1448568a0(struct s_1448568a0_0 *a1, uint32_t a2, struct s_1448568a0_2 *a3)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x29_8;
    if (v1 > a2) {
        v2 = ((char *)((void *)a1)) + (uint64_t)a2 * 24;
        a3->f0x0_32 = *(uint32_u *)(((char *)(v2)) + 54);
        a3->f0x4_32 = *(uint32_u *)(((char *)(v2)) + 58);
        a3->f0x8_32 = *(uint32_u *)(((char *)(v2)) + 62);
    }
    return v1 > a2;
}

__regs_t sub_1448568e0(struct s_1448568e0_0 *a1)
{
    uint64_t v1;
    uint128_t v2;
    uint8_t local_78[84];

    if ((uint32_t)sub_144e66270(a1->f0x5a_32) != 0) {
        sub_14484d100(a1->f0x7_16);
        return __tailcall(sub_14547a4b0(0x8000, 0));
    }
    v1 = ((int32_t (*)(FD_ANYARGS))sub_144e66270)(a1->f0x25_32,   &v2);
    if ((uint32_t)v1 != 0) {
        sub_140b444f0(((struct s_140b444f0_0 *)(local_78)));
        *(uint32_u *)&local_78[80] = a1->f0x7_16;
        ((void (*)(FD_ANYARGS))sub_140b44540)(local_78,   &v2,   &v1);
        sub_14547a4b0(0x8000, 0);
    }
    return __regs(  v1,   v2);
}

uint64_t class_1461de790::vf4()
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1407b1420(((struct class_1461de490 *)(this)))));
    if (*(uint64_u *)&g_149e58428 == (uint64_t)this) {
        sub_1448568e0(((struct s_1448568e0_0 *)(this->f0x120_64)));
        v1 = sub_1448569a0();
        if ((uint8_t)v1 == 0) {
            *(uint64_u *)&g_149e58428 = 0;
        }
    }
    return v1;
}

int32_t sub_1448569a0(void)
{
    struct s_1448569a0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_1448569a0_33 *v5;

    v1 = (struct s_1448569a0_32 *)sub_140260900(0, 7, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x180_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = *(ptr_u *)&g_149e58428;
    v4 = (int64_t)v2 + 1;
    do {
        v5 = ((struct class_1461de790 *)(*(ptr_u *)(((char *)((void *)v1)) + (v4 << 3) - 16)));
        if (v5 == NULL || v5 == v3) goto continue_1448569ef;
        if (__builtin_expect(!!(v5->f0x31_8 == 1 && v5->f0x30_8 == 0), 0)) {
            sub_144856800(((struct s_14484cfa0_0 *)(v5->f0x120_64)));
            sub_144856680(v5, ((struct class_1461de790 *)(*(uint64_u *)&g_149e58428)));
            *(ptr_u *)&g_149e58428 = v5;
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
    continue_1448569ef:
        v4 = v4 - 1;
    } while (v4 > 1);
    return 0;
}

void class_1461de790::vf10()
{
    uint64_t rdx;
    uint128_t xmm2;
    uint32_t v1;

    ((struct class_146682670 *)((struct class_146682670 *)this))->vf10((uint64_t)(rdx), (uint64_t)(xmm2));
    if (__builtin_expect(!!(*(uint64_u *)&g_149e58428 != (uint64_t)this), 1)) {
        return;
    }
    if (this->f0x30_8 == 1) {
        if (this->f0x128_8 == 1) {
            sub_1448568e0(((struct s_1448568e0_0 *)(this->f0x120_64)));
            sub_1448569a0();
            this->f0x128_16 = 0;
            return;
        }
    }
    v1 = *(uint32_u *)(this->f0x120_64 + 1);
    if (__builtin_expect(!!((v1 & 0x30) == 16), 0)) {
        *(uint8_t *)&g_14ab75da9 = *(uint8_t *)&g_14ab75da9 | 8;
    }
    if ((v1 & 0xc0) == 64) {
        *(uint8_t *)&g_14ab75daa = *(uint8_t *)&g_14ab75daa | 1;
    }
    return;
}
