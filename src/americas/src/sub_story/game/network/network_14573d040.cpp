#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14573d040.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/network/network_141644c50.h"
#include "americas/src/sub_story/game/network/network_141644f60.h"
#include "americas/src/sub_story/game/network/network_141645130.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_141a458e0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t class_1467314c0::vf26(struct class_14663e700 *a2)
{
    void *v1;
    uint64_t v2, v4, v5, v10;
    struct s_14573d040_36 *v3, *v9;
    struct s_14573d040_39 *v6;
    uint32_t v7, v8, v12, v13;
    struct s_14573d040_40 *v11;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 26)(v1);
    }
    sub_141644c50(((struct class_14663e7d0 *)(this)), a2);
    v2 = ((uint64_t)(((char *)(sub_140d64af0(((struct class_14663e220 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 536) + 208)))))) + 40));
    v3 = ((struct s_14573d040_36 *)(*(ptr_u *)v2));
    v4 = *(uint64_u *)(this->f0x28_64 + 208);
    sub_141644ff0(((void *)(*(uint64_u *)(v3->f0x98_64 + 72))), ((struct class_14663e220 *)(v3->f0xe0_64)), &local_58, this, ((uint64_t)(&g_1467315a0)), v4);
    v5 = local_58;
    *(uint32_u *)local_50 = 0;
    *(uint64_u *)&local_50[8] = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(local_50)), ((void *)(v5)));
    v6 = (struct s_14573d040_39 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16) + 536))), ((void *)("toLocaleString")), 14, 0);
    v6->f0x18_32 = v6->f0x18_32 + 1;
    sub_141645130(a2, v6, ((struct s_14041fc70_0 *)(local_50)), 4);
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_140d0a190(v6, __noarg);
    }
    v8 = *(uint32_u *)local_50;
    if ((v8 & 0x1e) >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_50)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_50)));
        }
    }
    v9 = ((struct s_14573d040_36 *)(*(ptr_u *)v2));
    sub_141644ff0(((void *)(*(uint64_u *)(v9->f0x98_64 + 72))), ((struct class_14663e220 *)(v9->f0xe0_64)), &local_58, this, ((uint64_t)(&g_1467315d0)), v4);
    v10 = local_58;
    *(uint32_u *)local_50 = 0;
    *(uint64_u *)&local_50[8] = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(local_50)), ((void *)(v10)));
    v11 = (struct s_14573d040_40 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16) + 536))), ((void *)("toString")), 8, 0);
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_141645130(a2, v11, ((struct s_14041fc70_0 *)(local_50)), 4);
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_140d0a190(v11, __noarg);
    }
    v13 = *(uint32_u *)local_50;
    if ((v13 & 0x1e) >= 10) {
        if ((v13 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_50)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_50)));
        }
    }
    return sub_141644c60(((struct class_14663e7d0 *)(this)), a2);
}
