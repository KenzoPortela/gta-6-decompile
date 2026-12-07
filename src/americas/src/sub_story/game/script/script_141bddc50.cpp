#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141bddc50.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/text/text_14195c8b0.h"
#include "americas/src/sub_story/game/text/text_141993ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af4790.h"
#include "americas/src/sub_story/game/frontend/frontend_1420feb60.h"
#include "americas/src/sub_story/game/renderer/renderer_14570f2b0.h"
#include "americas/src/sub_story/game/text/text_145f1a9b0.h"

int8_t sub_141bddc50(uint64_t a1, struct s_141bddc50_1 *a2, struct s_141bddc50_2 *a3, struct s_141bddc50_3 *a4, uint64_t a5)
{
    void *v1, *v3, *v10;
    uint64_t v2, v4;
    struct s_141bddc50_36 *v5;
    struct s_141bddc50_37 *v6;
    uint32_t v7, v9;
    struct s_141bddc50_33 *v8;
    struct class_146635df0 *v11, *v12;
    uint64_t local_48;

    v1 = (void *)a5;
    if (a4->f0x80_64 != 0) {
        v2 = 0;
        for (;;) {
            v3 = (void *)a4->f0x78_64;
            local_48 = (uint64_t)a4;
            v4 = *(uint64_u *)(((char *)(v3)) + (v2 << 3)) + 96;
            v5 = ((struct s_141bddc50_36 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v4 + 24) + 64) + 288)));
            for (; v5 != NULL; v5 = ((struct s_141bddc50_36 *)(v5->f0x18_64))) {
                v6 = (struct s_141bddc50_37 *)v5->f0x8_64;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 18))(v6)   == 0) continue;
                v7 = v6->f0x1c_32 & 0x303;
                if ((uint8_t)sub_145f1a9b0(a2, ((void *)(VCALL(v6, 1)(v6))), v7) == 0) continue;
                v8 = ((struct s_141bddc50_33 *)(*(ptr_u *)v4));
                v9 = v5->f0x10_32;
                if ((v8->f0x68_8 & 1) == 0 || v8->f0x38_32 <= v9) {
                    sub_1420feb60(((struct s_140288030_1 *)(((char *)((void *)v8)) + 48)), a3, v9);
                    return 1;
                }
                v10 = (void *)(((uint64_t)v9 << 4) + v8->f0x40_64);
                sub_14570f2b0(a3, v10);
                return 1;
            }
            v2 = (uint32_t)v2 + 1;
            if (a4->f0x80_64 <= v2) break;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 19))(a2)   == 0) {
        if (VCALL(a2, 1)(a2)   != 0) {
            a2->f0x1c_8 = a2->f0x1c_8 | 0x40;
        }
    }
    if (a3->f0x0_64 != 0) {
        return 1;
    }
    v11 = (struct class_146635df0 *)VCALL(v1, 10)(v1, 64, 0);
    ((struct class_146635df0 *)(v11))->ctor_2(((struct class_146568df0 *)(a2)), ((void *)(a3->f0x8_64)));
    v12 = (struct class_146635df0 *)a3->f0x0_64;
    if (v12 != NULL) {
        sub_140d07710(((struct class_146568df0 *)(v12)));
    }
    a3->f0x0_64 = (uint64_t)v11;
    return 1;
}
