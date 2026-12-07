#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142123000.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_1402b5a80.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"

void sub_142123000(struct s_142123000_0 *a1, struct s_142123000_1 *a2, void *a3)
{
    uint64_t v1;
    struct s_142123000_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(uint64_u *)(a1->f0x8_64 + 688);
    v2 = (struct s_142123000_33 *)sub_140c5d260(a1);
    v3 = v2->f0x140_32;
    v4 = a2->f0x98_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 2) != 0), 0)) {
        v5 = v4 | 0x80;
        v6 = v3 | 0x80;
    } else {
        v5 = v4 & 0xffffff7f;
        v6 = v3 & 0xffffff7f;
    }
    v7 = ((uint32_t)v1 & 8) << 18;
    v8 = (v2->f0x1f4_32 & 0xffdfffff) | v7;
    v9 = v7 | (a2->f0xf0_32 & 0xffdfffff);
    if (__builtin_expect(!!((v1 >> 46) & 1), 0)) {
        v2->f0x1f4_32 = v8 | 8;
        a2->f0xf0_32 = v9 | 8;
    } else {
        v2->f0x1f4_32 = v8 & 0xfffffff7;
        a2->f0xf0_32 = v9 & 0xfffffff7;
        if (((uint8_t)v1 & 0xe) == 0) {
            v10 = v6 & 0xfffffebf;
            v11 = v5 & 0xfffffebf;
            goto L_b5;
        }
    }
    *(ptr_u *)a3 = a1;
    v12 = ((uint32_t)v1 & 4) << 6;
    v10 = (v6 & 0xfffffebf) | v12 | 0x40;
    v11 = v12 | (v5 & 0xfffffebf) | 0x40;
L_b5:
    v2->f0x140_32 = v10;
    a2->f0x98_32 = v11;
    return;
}
