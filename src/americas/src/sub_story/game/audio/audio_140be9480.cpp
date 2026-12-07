#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140be9480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/camera/camera_1407f2530.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/scene/scene_141287080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

struct class_14666eb90 *class_14666eb90::deleting_dtor(uint32_t a2)
{
    struct s_140be9480_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_140be9560(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_140be9560(struct class_14666eb90 *a1)
{
    struct s_140be9560_32 *v1;
    uint16_t v2;
    uint64_t v3, v4;

    sub_1452a2430(((char *)((void *)a1)) + 1192);
    ((struct class_146398560 *)((struct class_146398560 *)((uint64_t)a1 + 432)))->dtor();
    a1->f0x170_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x188_64 != 0) {
        v1 = (struct s_140be9560_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 368)));
        if (v1 != NULL) {
            v2 = a1->f0x180_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(a1->f0x178_64 + (v3 << 2)), a1->f0x188_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    a1->f0x180_16 = 0;
    a1->f0x190_64 = 0;
    a1->f0x170_64 = (uint64_t)&g_146187b70;
    if (a1->f0x182_16 != 0) {
        v4 = a1->f0x178_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    a1->f0x120_64 = 4;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

void class_146398560::dtor()
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_146398560_vtbl *)((void *)&g_146398560));
    sub_140be96d0(this);
    v1 = (struct s_1452e2b10_0 *)this->f0x270_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x268_16);
    }
    this->f0x270_64 = 0;
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 560)));
    sub_140be96c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 552)));
    sub_140dc6ee0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 544))); return;
}

void sub_140be96c0(struct s_141287080_0 *a1)
{
    sub_141287080(a1); return;
}

void sub_140be96d0(struct class_146398560 *a1)
{
    a1->f0x260_64 = 0;
    sub_141287080(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 552)));
    sub_140b90060(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 544)));
    sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 560)));
    a1->f0x25c_32 = 0xffffffff;
    return;
}
