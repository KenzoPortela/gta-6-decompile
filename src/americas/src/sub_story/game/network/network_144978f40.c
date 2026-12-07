#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144978f40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/control/control_14139c0d0.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/network/network_144f8a000.h"

void sub_144978f40(struct s_144978f40_0 *a1, struct s_144978f40_1 *a2)
{
    struct s_144978f40_32 *v1, *v5, *v9, *v13;
    int32_t v2, v8, v14;
    uint64_t v3, v10, v11, v12;
    uint32_t v4, v7;
    struct s_144978f40_36 *v6;
    uint8_t local_50[12];
    uint8_t local_40[12];

    if (*(uint32_u *)(sub_14139c410(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 0x3b30) + 8)) + 80) == -1) {
        return;
    }
    v1 = (struct s_144978f40_32 *)a1->f0x20_64;
    v2 = *(uint32_u *)(sub_14139c410(*(uint64_u *)(v1->f0x3b30_64 + 8)) + 80);
    if (v2 == -1) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(g_146698ff8 + ((int64_t)v2 << 2));
    }
    v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1, v3);
    *(uint64_u *)local_50 = v4 == -1 ? 0 : (uint64_t)v1;
    *(uint32_u *)&local_50[8] = v4;
    v5 = (struct s_144978f40_32 *)a1->f0x20_64;
    v6 = (struct s_144978f40_36 *)sub_14139c410(*(uint64_u *)(v5->f0x3b30_64 + 8));
    v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 4))(v5, v6->f0x50_32 == -1 ? (uint32_t)0 : 0x405767fb);
    *(uint64_u *)local_40 = v7 == -1 ? 0 : (uint64_t)v5;
    *(uint32_u *)&local_40[8] = v7;
    if ((uint8_t)sub_144f8a830(local_40, local_50) == 0) {
        return;
    }
    if (*(int32_u *)(sub_14139c410(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 0x3b30) + 8)) + 80) < 0) {
        return;
    }
    v8 = 0;
    for (;;) {
        v9 = (struct s_144978f40_32 *)a1->f0x20_64;
        v10 = VCALL(v9, 4)(v9, *(uint32_u *)(g_146698ff8 + ((int64_t)v8 << 2)));
        v11 = a2->f0x0_64;
        v12 = a2->f0x8_64;
        v13 = (uint32_t)v10 != -1 ? v9 : NULL;
        if (v11 == 0) {
            *(ptr_u *)local_50 = v13;
            *(uint32_u *)&local_50[8] = v10;
            ((fn_t)v12)(local_50, v13);
        } else {
            *(ptr_u *)local_50 = v13;
            *(uint32_u *)&local_50[8] = v10;
            ((fn_t)v12)(v11, local_50);
        }
        v14 = v8 + 1;
        if (v14 <= *(int32_u *)(sub_14139c410(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 0x3b30) + 8)) + 80)) {
            v8 = v14;
        } else {
            break;
        }
    }
    return;
}
