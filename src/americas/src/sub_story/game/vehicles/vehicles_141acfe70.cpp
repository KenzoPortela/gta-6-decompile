#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acfe70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

int32_t sub_141acfe70(struct s_141acfe70_0 *a1)
{
    struct s_141acfe70_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_141acfe70_33 *v3;
    uint64_t local_10;

    v1 = (struct s_141acfe70_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_141acfe70_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_141acfe70_32 *)a1->f0x0_64;
            v3 = (struct s_141acfe70_33 *)local_10;
        }
    }
    v6 = sub_141acff00(((struct s_141acff00_0 *)(v3->f0x10_64)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return v6;
}

int8_t sub_141acff00(struct s_141acff00_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint8_t local_38[17];

    v1 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + (int32_t)(a2 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_38))->ctor_2(a1, v1, a2);
    return *(uint8_t *)&local_38[16];
}
