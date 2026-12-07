#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a25b60.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"

void sub_143a25b60(struct s_143a25b60_0 *a1)
{
    struct s_143a25b60_32 *v1;
    struct s_143a25b60_33 *v2;
    struct s_142493ee0_0 *v3;
    struct s_142493ee0_0 *v4;
    struct class_146197d60 *v5;

    v1 = (struct s_143a25b60_32 *)a1->f0x98_64;
    if (v1 != NULL) {
        sub_142483c90(v1->f0x210_32);
        v1->f0x210_32 = 0xffffffff;
        sub_142483c90(v1->f0x1e0_32);
        v1->f0x1e0_32 = 0xffffffff;
        sub_142483c90(v1->f0x1b0_32);
        v1->f0x1b0_32 = 0xffffffff;
        sub_142483c90(v1->f0x180_32);
        v1->f0x180_32 = 0xffffffff;
        sub_142483c90(v1->f0x150_32);
        v1->f0x150_32 = 0xffffffff;
        sub_142483c90(v1->f0x120_32);
        v1->f0x120_32 = 0xffffffff;
        sub_142483c90(v1->f0xf0_32);
        v1->f0xf0_32 = 0xffffffff;
        sub_142483c90(v1->f0xc0_32);
        v1->f0xc0_32 = 0xffffffff;
        sub_142483c90(v1->f0x90_32);
        v1->f0x90_32 = 0xffffffff;
        sub_142483c90(v1->f0x60_32);
        v1->f0x60_32 = 0xffffffff;
        sub_142483c90(v1->f0x30_32);
        v1->f0x30_32 = 0xffffffff;
        sub_142483c90(v1->f0x0_32);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        a1->f0x98_64 = 0;
    }
    v2 = (struct s_143a25b60_33 *)a1->f0x90_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142493ee0_0 *)v2->f0x7fe8_64;
    if (v3 != NULL) {
        sub_142493ee0(v3);
        v2->f0x7fe8_64 = 0;
    }
    v4 = (struct s_142493ee0_0 *)v2->f0x8028_64;
    if (v4 != NULL) {
        sub_142493ee0(v4);
        v2->f0x8028_64 = 0;
    }
    v5 = (struct class_146197d60 *)v2->f0x8030_64;
    if (v5 != NULL) {
        sub_14529c130(v5);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 192);
    a1->f0x90_64 = 0;
    return;
}
