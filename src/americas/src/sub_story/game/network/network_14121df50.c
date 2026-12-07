#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14121df50.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a868e0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/network/network_14121e050.h"
#include "americas/src/sub_story/game/control/control_145490040.h"

void sub_14121df50(struct s_14121df50_0 *a1, uint32_t a2)
{
    struct s_14121df50_34 *v1;
    struct s_14121df50_35 *v2;
    uint64_t v3, v5, v7, v10;
    void *v4;
    struct s_14121df50_36 *v6;
    struct s_14121df50_32 *v8;
    struct s_140d3d260_0 *v9;
    uint64_t local_38;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24);
    v2 = (struct s_14121df50_35 *)v1->f0xa0_64;
    local_38 = *(uint64_u *)(v2->f0x78_64 + ((uint64_t)a2 << 3));
    v3 = (uint32_t)sub_145490040(&local_38);
    v4 = (void *)(v2->f0x148_64 + (v3 << 4));
    v5 = sub_140bd7bc0(sub_140d3eba0(v1, (int64_t)*(int32_u *)v4));
    v6 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24) + 40);
    if ((uint8_t)v5 != 0) {
        v7 = sub_140d3e510(v6, v1, v4);
        if (v7 == 0) {
            v8 = (struct s_14121df50_32 *)a1->f0x50_64;
            v9 = (void *)v8 + 328;
            v7 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v8->f0x18_64 + 24) + 40) + 520);
            if (v7 != 0) {
                v10 = sub_140d416d0(v9, v7, 2, 0);
                sub_14121e050(a1, 4, v10, a2); return;
            }
            v10 = sub_140d3d260(v9, 0);
            sub_14121e050(a1, 4, v10, a2); return;
        }
    } else {
        v7 = sub_140bd7cb0(v6, v1, v3);
    }
    v9 = (struct s_140d3d260_0 *)(a1->f0x50_64 + 328);
    v10 = sub_140d416d0(v9, v7, 2, 0);
    sub_14121e050(a1, 4, v10, a2); return;
}
