#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a7fd10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2af0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142a7fd10(struct s_142a7fd10_0 *a1, struct s_142a7fd10_1 *a2)
{
    uint64_t v1, v8;
    struct s_142a7fd10_32 *v2, *v3, *v5, *v6, *v7;
    bool v4;
    void *v9;

    if (a2->f0x39_8 != 1) {
        v1 = a2->f0x30_64;
        if (v1 != 0) {
            ((fn_t)v1)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        sub_140093420(a1->f0x20_64, a2); return;
    }
    v2 = (void *)a1 + 1616;
    v3 = v2;
    do {
        v3 = (struct s_142a7fd10_32 *)v3->f0x0_64;
        v4 = v2 == v3;
        if (v4) break;
    } while ((uint64_t)v3 + 16 != (uint64_t)a2);
    if (v4) {
        sub_1402675a0(&g_146dd5b58, 1, __noarg, 341, 0xc210bf52, 0);
    } else {
        v5 = (struct s_142a7fd10_32 *)v3->f0x0_64;
        v6 = (struct s_142a7fd10_32 *)v3->f0x8_64;
        v5->f0x8_64 = (uint64_t)v6;
        v6->f0x0_64 = (uint64_t)v5;
        v7 = (void *)a1 + 1600;
        v3->f0x8_64 = (uint64_t)v3;
        v3->f0x0_64 = (uint64_t)v7;
        v3->f0x8_64 = a1->f0x648_64;
        a1->f0x648_64 = (uint64_t)v3;
        *(ptr_u *)v3->f0x8_64 = v3;
        v8 = a2->f0x30_64;
        if (v8 != 0) {
            v9 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
            ((fn_t)v8)(v9, v9, v7);
        }
        a1->f0x660_64 = a1->f0x660_64 - 1;
    }
    return;
}

uint64_t sub_142a7fdf0(struct s_142a7fdf0_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_142a7fdf0_32 *v3, *v4;

    sub_140004b40(a1);
    v1 = a1->f0x38_64;
    if (v1 == 0) {
        return sub_144d9dab0(a1);
    }
    v2 = (void *)a1 + 48;
    do {
        v3 = (struct s_142a7fdf0_32 *)a1->f0x28_64;
        if (v3 != NULL) {
            a1->f0x28_64 = v3->f0x40_64;
            v3->f0x40_64 = 0;
            v4 = (struct s_142a7fdf0_32 *)a1->f0x28_64;
            *(uint64_u *)(v4 == NULL ? (uint64_t)v2 : (uint64_t)v4 + 72) = 0;
            a1->f0x38_64 = v1 - 1;
        }
        sub_144d9dab0(a1);
        ((fn_t)v3->f0x20_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0, 1);
        sub_140004b40(a1);
        sub_142a7fd10(a1, v3);
        v1 = a1->f0x38_64;
    } while (v1 != 0);
    return sub_144d9dab0(a1);
}
