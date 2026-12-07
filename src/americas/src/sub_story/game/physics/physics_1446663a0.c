#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1446663a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14047d470.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_1419352e0.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/physics/physics_1446537c0.h"
#include "americas/src/sub_story/game/physics/physics_144664580.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

void sub_1446663a0(struct class_14665d4a0 *a1)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14;
    struct s_1446663a0_33 *v2;
    struct s_1419352e0_1 *v5;
    struct s_1446663a0_34 *v6;
    struct s_140f204e0_0 *v9;
    struct s_140a51600_1 *v10;
    struct s_1446663a0_35 *v12;
    uint8_t local_1e;
    uint8_t local_1d;
    uint32_t local_1c;

    sub_14465b9f0(a1);
    v1 = *(uint32_u *)(a1->f0x180_64 + 120);
    if ((v1 >> 24) & 1) {
        a1->f0x9d8_32 = 0;
    } else if (!((v1 >> 30) & 1)) {
        a1->f0x9d8_32 = a1->f0x9d8_32 + 1;
    }
    v2 = (struct s_1446663a0_33 *)a1->f0x10_64;
    v3 = a1->f0x89c_32;
    sub_140019da0(a1->f0x888_32, &local_1c);
    v4 = a1->f0x948_32;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_1419352e0_1 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    if ((uint8_t)sub_1419352e0(v2, v5, local_1c, v3) != 0) {
        if ((*(uint8_t *)(a1->f0x180_64 + 176) & 0x20) == 0) {
            local_1d = 1;
            sub_14047d840((void *)a1 + 336, &local_1d, 0x488f38d9, v2);
            local_1e = 1;
            sub_14047d840((void *)a1 + 360, &local_1e, 0x17cdc68f, v2);
        }
        v9 = (struct s_140f204e0_0 *)sub_144dd79f0(v2->f0x9c_32);
        if (v9 != NULL) {
            sub_140f204e0(v9);
        }
    }
    v10 = (struct s_140a51600_1 *)a1->f0x330_64;
    if (v10 != NULL) {
        sub_144665560(a1, v2, 0, 250);
        ((void (*)(FD_ANYARGS))sub_14465bb80)(a1, v2, v10, 250); return;
    }
    v11 = a1->f0x948_32;
    if (v11 != 0x1ffff) {
        v12 = *(ptr_u *)&g_14abb6918;
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) == 0 && (v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
            v10 = (struct s_140a51600_1 *)(v13 * v12->f0x8_32 + v12->f0x0_64);
            sub_144665560(a1, v2, 0, 250);
            ((void (*)(FD_ANYARGS))sub_14465bb80)(a1, v2, v10, 250); return;
        }
    }
    v10 = NULL;
    sub_144665560(a1, v2, 0, 250);
    ((void (*)(FD_ANYARGS))sub_14465bb80)(a1, v2, v10, 250); return;
}
