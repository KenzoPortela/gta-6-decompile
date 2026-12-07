#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a55830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_1416786f0.h"
#include "americas/src/sub_story/game/physics/physics_14509f480.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/scene/scene_14537bff0.h"
#include "americas/src/sub_story/game/physics/physics_1454520b0.h"
#include "americas/src/sub_story/game/physics/physics_145452370.h"
#include "americas/src/sub_story/game/physics/physics_1454523f0.h"
#include "americas/src/sub_story/game/physics/physics_145452450.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

void sub_140a55830(struct s_140a55830_0 *a1)
{
    struct s_140a55830_32 *v1;
    struct s_140a55830_33 *v2;
    struct s_140a55830_35 *v3;
    uint32_t v4, v6, v7, v8, v10;
    uint64_t v5, v9, v11;
    bool v12;

    v1 = (struct s_140a55830_32 *)a1->f0xe8_64;
    if (v1 != NULL) {
        v2 = (struct s_140a55830_33 *)sub_14509f480(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_140a55970(v2, *(uint32_u *)(a1->f0xe0_64 + 160));
            if (v2->f0x14_32 == 0) {
                sub_1451f2a20(*(uint32_u *)(a1->f0xe8_64 + 156));
            }
        }
    }
    sub_140337310(((struct class_1462e6510 *)(a1)), 1, 0, 0, 0, 0);
    sub_140a55980(a1);
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9ec958));
    v4 = ((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32;
    v5 = v3->f0x20_64;
    v6 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0x7fe0000) | v4) + 0x20000;
    v7 = (v6 & 0x7fe0000) != 0 ? v6 : (v4 & 0x1ffff) | 0x20000;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v9 = v7 & 0x1ffff;
    v10 = v7 & 0x7fe0000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v5 & 0x1ffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v5 == v11;
        if (v5 != v11) {
            v5 = v12 ? v5 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, a1); return;
    }
    return;
}

void sub_140a55970(struct s_145452370_0 *a1, uint32_t a2)
{
    sub_145452370(a1, a2); return;
}

void sub_140a55980(struct s_140a55980_0 *a1)
{
    struct s_140a55980_32 *v1;
    uint32_t v2, v5;
    struct s_1454523f0_0 *v3;
    struct s_145452370_0 *v4;
    struct s_140a55980_33 *v6;
    struct s_140a55980_34 *v7;
    uint16_t v8;

    if ((a1->f0xf8_8 & 8) != 0) {
        sub_145452450(a1);
    }
    v1 = (struct s_140a55980_32 *)a1->f0xe8_64;
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_1454523f0_0 *)sub_145162130(v2);
        if (v3 != NULL) {
            v4 = (struct s_145452370_0 *)sub_14509f480(v2);
            if (v4 != NULL) {
                sub_140a55970(v4, *(uint32_u *)(a1->f0xe0_64 + 160));
            }
            sub_1454523f0(v3, a1);
        }
    }
    v5 = a1->f0xf8_32;
    if (((uint8_t)v5 & 0x40) != 0) {
        v6 = (struct s_140a55980_33 *)a1->f0xe0_64;
        if (v6 != NULL) {
            sub_14537bff0(v6);
            v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
            sub_1455060a0(v7, v6);
            if (v7->f0x18_64 != 0) {
                sub_140189080(v7, v6);
            }
        }
        a1->f0xe0_64 = 0;
        v8 = a1->f0xf8_32;
    } else {
        v8 = v5;
    }
    if ((v8 >> 8) & 1) {
        *(uint8_t *)a1->f0xf0_64 = 255;
        v8 = a1->f0xf8_32;
    }
    if ((v8 >> 11) & 1) {
        sub_1416786f0(((uint64_t)(a1)));
    }
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1))->dtor(); return;
}
