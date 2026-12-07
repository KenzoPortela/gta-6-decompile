#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144939540.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b7570.h"

void sub_144939540(struct class_146697800 *a1, struct s_144939540_1 *a2)
{
    uint8_t v1, v7;
    bool v2;
    uint32_t v3;
    int32_t v4;
    void *v5, *v6;
    uint64_t local_48;

    if (*(uint8_t *)(a1->f0x20_64 + 1842) != 1) {
        return;
    }
    v1 = a1->f0x60_8;
    v2 = v1 == 0;
    if (v1 < 2) {
        v3 = v2;
    } else {
        v3 = a1->f0x1060_32;
    }
    v4 = 1 - v3;
    v5 = (void *)a1 + (int64_t)v4 * 160;
    *(uint32_u *)(v5 + 2632) = 0xbf800000;
    *(uint32_u *)(v5 + 2680) = 0xbf800000;
    *(uint32_u *)(v5 + 2728) = 0xbf800000;
    if (((a1->f0x1088_32 & 0x20) | a1->f0x1050_32) != 0) {
        v6 = v5 + 2576;
        v7 = *(uint8_t *)(sub_144f62e80(*(uint64_u *)(a2->f0x3b30_64 + 8)) + (int32_t)(5 - v3) + 140);
        ((struct class_146698b00 *)((struct class_146698b00 *)&local_48))->ctor_2(a2, v7, (uint32_t)v4);
        local_48 = (uint64_t)&g_14669b0e0;
        sub_1456b7570(v6, &local_48, 0);
    }
    return;
}
