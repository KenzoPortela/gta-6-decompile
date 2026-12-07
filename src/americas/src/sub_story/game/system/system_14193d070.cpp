#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193d070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/camera/camera_140a429e0.h"
#include "americas/src/sub_story/game/system/system_140fa4120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"

struct class_146412c90 *class_146412c90::deleting_dtor(uint32_t a2)
{
    struct s_14193d070_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14193d150(this);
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

void sub_14193d150(struct class_146412c90 *a1)
{
    struct s_14193d150_32 *v1;
    struct s_1405c0200_0 *v2;
    struct s_1450cb0e0_0 *v3;

    v1 = (struct s_14193d150_32 *)a1->f0x540_64;
    if (v1 != NULL) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd78)));
        v2 = (struct s_1405c0200_0 *)sub_14523d920(v1->f0x130_16);
        if (v2 != NULL) {
            sub_1405c0200(v2, ((void *)(a1->f0x10_64)), 4);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd78)));
    }
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 2080)));
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)((uint64_t)a1 + 1640)))->dtor();
    v3 = (struct s_1450cb0e0_0 *)a1->f0x5a0_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 1440);
    }
    a1->f0x5a0_64 = 0;
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 472)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
