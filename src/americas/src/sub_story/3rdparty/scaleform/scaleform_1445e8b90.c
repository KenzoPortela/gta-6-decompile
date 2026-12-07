#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e8b90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b6e0.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4f80.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_1445e8b90(struct s_1445e8b90_0 *a1, void *a2, uint64_t a3)
{
    struct s_1445e8b90_34 *v1;
    struct s_1445e8b90_35 *v2;
    struct s_1445e8b90_36 *v3;
    struct s_1445e8b90_37 *v4;
    struct s_1445e8b90_38 *v5;
    uint32_t v6, v9, v10;
    uint8_t v7, v8;
    uint8_t local_59;
    uint8_t local_58[8];
    uint32_t local_50;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24);
    v2 = (struct s_1445e8b90_35 *)v1->f0x28_64;
    v3 = (struct s_1445e8b90_36 *)sub_141126ad0(v2, a3, v1->f0x30_64);
    if (v3 == NULL) {
        *(uint8_t *)a2 = 0;
        return;
    }
    v4 = (struct s_1445e8b90_37 *)v3->f0xd0_64;
    if (v4 == NULL) {
        *(uint8_t *)a2 = 0;
        return;
    }
    if (v4->f0xa0_64 == 0) {
        if ((v4->f0x88_8 & 0x10) == 0) {
            *(uint8_t *)a2 = 0;
            return;
        }
        v5 = (struct s_1445e8b90_38 *)sub_141126aa0(v4);
        if (v2->f0xb8_8 == 1) {
            *(uint8_t *)a2 = 0;
            return;
        }
        *(uint64_u *)local_58 = 0;
        if (sub_141126050(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24) + 40), v5->f0x28_64, a3, local_58, v5)   == 0) {
            *(uint8_t *)a2 = 0;
            return;
        }
        sub_1405960e0(&local_50, v5);
        sub_140f6b6e0(a1, &local_59, &local_50);
        v6 = local_50;
        v7 = local_59;
        if ((v6 & 0x1e) >= 10) {
            if ((v6 >> 9) & 1) {
                sub_141a1bbd0(&local_50);
            } else {
                sub_145282af0(&local_50);
            }
        }
        if (v7 == 0) {
            v8 = 0;
        } else {
            sub_1413b5340(a1, *(uint64_u *)local_58);
            v8 = 1;
        }
        *(uint8_t *)a2 = v8;
        return;
    }
    sub_1405960e0(&local_50, sub_140d64af0(v4));
    sub_140f6b6e0(a1, local_58, &local_50);
    if (*(uint8_t *)local_58 == 1) {
        v9 = local_50;
        *(uint8_t *)a2 = 1;
        if ((v9 & 0x1e) < 10) {
            return;
        }
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(&local_50);
            return;
        }
        sub_145282af0(&local_50);
        return;
    }
    v10 = local_50;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(&local_50);
        } else {
            sub_145282af0(&local_50);
        }
    }
    *(uint8_t *)a2 = 0;
    return;
}
