#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a926c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2af0.h"
#include "americas/src/sub_story/game/network/network_141d11960.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/text/text_145a832d0.h"

void sub_145a926c0(struct s_145a926c0_0 *a1, uint8_t a2)
{
    struct s_145a926c0_32 *v1;

    sub_140004b40(a1);
    if (a1->f0x38_64 == 0) {
        sub_144d9dab0(a1); return;
    }
    do {
        v1 = (struct s_145a926c0_32 *)a1->f0x28_64;
        if (v1 != NULL) {
            sub_141d11960((void *)a1 + 40, v1);
        }
        if (a2 == 0) {
            sub_144d9dab0(a1);
            ((fn_t)v1->f0x78_64)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
            sub_140004b40(a1);
        }
        sub_145a92750(a1, v1);
    } while (a1->f0x38_64 != 0);
    sub_144d9dab0(a1); return;
}

uint64_t sub_145a92740(void *a1)
{
    struct s_145a92740_32 *v1;

    v1 = *(ptr_u *)a1;
    v1->f0x12bc_8 = 1;
    return sub_145a832d0(v1);
}

void sub_145a92750(struct s_145a92750_0 *a1, struct s_145a92750_1 *a2)
{
    uint64_t v1;

    if (a2->f0x90_8 == 1) {
        sub_145a927a0((void *)a1 + 64, a2); return;
    }
    v1 = a2->f0x88_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    sub_140093420(a1->f0x20_64, a2); return;
}

void sub_145a927a0(struct s_145a927a0_0 *a1, struct s_145a927a0_1 *a2)
{
    struct s_145a927a0_32 *v1, *v2, *v5, *v6, *v7;
    bool v3;
    uint8_t v4;
    uint64_t v8;
    void *v9;

    v1 = (void *)a1 + 1488;
    v2 = v1;
    do {
        v2 = (struct s_145a927a0_32 *)v2->f0x0_64;
        v3 = v1 == v2;
        v4 = ((uint64_t)v2 + 16 == (uint64_t)a2) | v3;
    } while (v4 != 1);
    if (__builtin_expect(!!(v3), 0)) {
        sub_1402675a0(&g_146dd5b58, 1, __noarg, 341, 0xc210bf52, 0);
    } else {
        v5 = (struct s_145a927a0_32 *)v2->f0x0_64;
        v6 = (struct s_145a927a0_32 *)v2->f0x8_64;
        v5->f0x8_64 = (uint64_t)v6;
        v6->f0x0_64 = (uint64_t)v5;
        v7 = (void *)a1 + 1472;
        v2->f0x8_64 = (uint64_t)v2;
        v2->f0x0_64 = (uint64_t)v7;
        v2->f0x8_64 = a1->f0x5c8_64;
        a1->f0x5c8_64 = (uint64_t)v2;
        *(ptr_u *)v2->f0x8_64 = v2;
        v8 = a2->f0x88_64;
        if (v8 != 0) {
            v9 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
            ((fn_t)v8)(v9, v9, v7, v4);
        }
        a1->f0x5e0_64 = a1->f0x5e0_64 - 1;
    }
    return;
}
