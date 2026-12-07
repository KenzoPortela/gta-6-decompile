#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e857f0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

void sub_145e857f0(void *a1, struct class_1466998a0 *a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1, v6;
    uint64_t v2, v7, v9;
    uint32_t v3, v5;
    struct s_145e857f0_35 *v4;
    uint128_t v8;
    uint8_t local_68[32];
    uint8_t local_40[28];

    if (a4 != 1) {
        if (a4 != 0) {
            return;
        }
        v1 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(a3 + 4) + 140);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_40))->ctor_2(a2, v1, a3);
        *(ptr_u *)local_40 = (void *)&g_14669b0e0;
        v2 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_40[8] + 0x3b30) + 8))));
        v3 = *(uint32_u *)(v2 + ((int64_t)*(int32_u *)&local_40[24] << 2) + 76);
        v4 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_40[8]));
    } else {
        v5 = 1 - a3;
        v6 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(5 - a3) + 140);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_40))->ctor_2(a2, v6, v5);
        *(ptr_u *)local_40 = (void *)&g_14669b0e0;
        v7 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_40[8] + 0x3b30) + 8))));
        v3 = *(uint32_u *)(v7 + ((int64_t)*(int32_u *)&local_40[24] << 2) + 60);
        v4 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_40[8]));
    }
    if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))) {
        v8 = 0;
    } else {
        v9 = VCALL(v4, 30)(v4, v3);
        VCALL(v4, 33)(v4, (uint32_t)v9, local_68);
        v8 = *(uint128_t *)&local_68[16];
    }
    *(uint128_t *)a1 = v8;
    return;
}
