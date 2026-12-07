#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457f3cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/task/ai_14050cb50.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/text/text_1414b97f0.h"
#include "americas/src/sub_story/game/audio/audio_1419a5950.h"
#include "americas/src/sub_story/game/audio/audio_1419a7370.h"
#include "americas/src/sub_story/game/audio/audio_1419a7420.h"
#include "americas/src/sub_story/game/frontend/frontend_1419a7510.h"
#include "americas/src/sub_story/game/audio/audio_1419a78b0.h"
#include "americas/src/sub_story/game/text/text_141be7a90.h"
#include "americas/src/sub_story/game/task/ai_1438b8660.h"
#include "americas/src/sub_story/game/task/ai_1438bc3c0.h"
#include "americas/src/sub_story/game/task/ai_1438bc400.h"
#include "americas/src/sub_story/game/task/ai_144a312d0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/task/ai_1457f4190.h"
#include "americas/src/sub_story/game/task/ai_1457f4270.h"

void sub_1457f3cb0(struct class_146519440 *a1)
{
    struct class_146519880 *v1;

    v1 = (struct class_146519880 *)sub_14130ca10();
    if (v1 != NULL) {
        ((struct class_146519880 *)(v1))->ctor(((char *)((void *)a1)) + 448);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v1)), 0); return;
}

void sub_1457f3cf0(struct class_146519440 *a1)
{
    uint32_t v1;
    float v2, v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1419a6420(((struct class_1463ca1c0 *)(a1))) != 0) {
        v1 = 13;
    } else {
        v2 = as_f32((uint32_t)sub_1419a7010(a1->f0xd8_32, a1->f0x238_32));
        if (*(float_u *)(a1->f0x168_64 + 12) > v2) {
            sub_144ecf9b0(); return;
        }
        v3 = a1->f0x2bc_f32;
        if (!(v3 > 0.0f) || !(v2 > v3)) {
            if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 229) == 0) {
                sub_144ecf9b0(); return;
            }
            v1 = 1;
        } else {
            v1 = 1;
        }
    }
    sub_1457f4470(a1, v1);
    sub_144ecf9b0(); return;
}

void sub_1457f3d80(uint32_t a1)
{
    sub_1411b96e0(a1, 28, 0); return;
}

void sub_1457f3d90(struct class_146519440 *a1)
{
    struct class_1465169f0 *v1;

    v1 = (struct class_1465169f0 *)sub_14130ca10();
    if (v1 != NULL) {
        ((struct class_1465169f0 *)(v1))->ctor();
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v1)), 0); return;
}

void sub_1457f3dd0(struct class_146519440 *a1)
{
    uint64_t v1;
    float v2, v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1419a6420(((struct class_1463ca1c0 *)(a1))) != 0) {
        v1 = 13;
    } else {
        v2 = as_f32((uint32_t)sub_1419a7010(a1->f0xd8_32, a1->f0x238_32));
        if (*(float_u *)(a1->f0x168_64 + 12) > v2) {
            sub_144ecf9b0(); return;
        }
        v3 = a1->f0x2bc_f32;
        if (!(v3 > 0.0f) || !(v2 > v3)) {
            sub_144ecf9b0(); return;
        }
        v1 = 1;
    }
    sub_1457f4470(a1, v1);
    sub_144ecf9b0(); return;
}

void sub_1457f3e50(struct class_146519440 *a1)
{
    struct s_1457f3e50_32 *v1;
    uint64_t v2, v3;
    float v4, v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1457f3e50_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1419a6550(a1) == 0) {
        if ((uint8_t)sub_1419a7300(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
            sub_1438baea0(a1, 1);
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_1419a60a0(a1) != 0) {
            v2 = 19;
        } else if ((uint8_t)sub_1419a7420(a1) != 0) {
            v2 = 9;
        } else if ((uint8_t)sub_1419a6420(((struct class_1463ca1c0 *)(a1))) != 0) {
            v2 = 13;
        } else if ((uint8_t)sub_1419a76e0(a1) != 0) {
            v2 = 18;
        } else if ((uint8_t)sub_1419a7020(a1) != 0) {
            v2 = (uint32_t)sub_1438bc3c0(a1);
        } else if ((uint8_t)sub_1419a7510(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
            v2 = 22;
        } else if ((uint8_t)sub_1419a7370(a1) != 0) {
            v2 = 21;
        } else {
            if ((uint8_t)sub_1457f4020(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                v3 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
                sub_144ecf9b0(); return;
            }
            v4 = as_f32((uint32_t)sub_1419a7010(a1->f0xd8_32, a1->f0x238_32));
            if (*(float_u *)(a1->f0x168_64 + 12) > v4) {
                sub_144ecf9b0(); return;
            }
            v5 = a1->f0x2bc_f32;
            if (!(v5 > 0.0f) || !(v4 > v5)) {
                if ((uint8_t)sub_144a322f0(v1) == 0) {
                    sub_144ecf9b0(); return;
                }
                sub_144a32500(v1->f0x9c_32);
                sub_1438bc400(a1, 25);
                sub_144ecf9b0(); return;
            }
            v2 = 1;
        }
        sub_1457f4470(a1, v2);
        sub_144ecf9b0(); return;
    }
    v3 = 20;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
    sub_144ecf9b0(); return;
}

int8_t sub_1457f4020(uint32_t a1)
{
    struct s_144fb8950_0 *v1;
    struct s_1457f4020_32 *v2;

    v1 = (struct s_144fb8950_0 *)sub_144fab120(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_144eadaa0(v1) != 0) {
            return 0;
        }
    }
    v2 = (struct s_1457f4020_32 *)sub_144e63d10(a1);
    if (v2 == NULL || (v2->f0x234_8 & 0x40) == 0) {
        return 0;
    }
    return 1;
}

int8_t sub_1457f4060(uint32_t a1)
{
    uint64_t v1;
    struct s_1457f4060_32 *v2;
    uint8_t v3;

    v1 = sub_1414b97f0(a1);
    v2 = (struct s_1457f4060_32 *)sub_144f1b9b0((uint16_t)v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (v2->f0x37_8 & 0x20) >> 5;
    }
    return v3;
}

struct class_146519880 *class_146519880::ctor(void *a2)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146519880_vtbl *)((void *)&g_146519880));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 333) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 400) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    sub_1457f4190(((struct s_140406f40_0 *)(((char *)((void *)this)) + 448)));
    *(uint128_t *)(((char *)((void *)this)) + 576) = 0;
    this->f0x24f_64 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 600)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x7d;
    if ((*(uint8_t *)&g_14a95501f & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 0x2000000000000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x2000000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 0x2000000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}
