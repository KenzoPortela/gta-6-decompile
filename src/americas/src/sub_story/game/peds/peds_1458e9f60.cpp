#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458e9f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/script/script_1416a6520.h"
#include "americas/src/sub_story/game/task/ai_1417a1130.h"
#include "americas/src/sub_story/game/network/network_141abda30.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/task/ai_1430bdd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_1463c9590 *class_1463c9590::deleting_dtor(uint32_t a2)
{
    struct s_1458e9f60_32 *v1;

    sub_1458e9fb0(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_1458e9fb0(struct class_1463c9590 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1430aae70_0 *v3;
    struct s_1458e9fb0_32 *v4;
    uint32_t v5, v6, v8, v9, v11, v12;
    struct s_1458e9fb0_33 *v7;
    struct s_1458e9fb0_34 *v10;

    a1->f0x328_64 = 2;
    v1 = (struct s_1450cb0e0_0 *)a1->f0x2d8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 728);
    }
    a1->f0x2d8_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x2d0_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 720);
    }
    a1->f0x2d0_64 = 0;
    sub_1416a6520(((struct s_14143f0e0_0 *)(((char *)((void *)a1)) + 616)));
    v3 = (struct s_1430aae70_0 *)a1->f0x260_64;
    if (v3 != NULL) {
        sub_1430aae70(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 88);
    }
    v4 = (struct s_1458e9fb0_32 *)a1->f0x258_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    v7 = (struct s_1458e9fb0_33 *)a1->f0x248_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 1)(v7);
            v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 2)(v7);
            }
        }
    }
    v10 = (struct s_1458e9fb0_34 *)a1->f0x238_64;
    if (v10 != NULL) {
        v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v10, 1)(v10);
            v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v10, 2)(v10);
            }
        }
    }
    ((struct class_1466503a0 *)((struct class_1466503a0 *)a1))->dtor(); return;
}
