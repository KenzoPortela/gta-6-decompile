#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140346430.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_1449791a0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_1451fea80.h"

int8_t sub_140346430(struct s_140346430_0 *a1, void *a2, void *a3, void *a4)
{
    uint8_t v1, v2, v3;
    uint8_t local_11;

    local_11 = *(uint8_t *)a4;
    ((struct class_14669ab70 *)((struct class_14669ab70 *)a1))->vf9(a2, a3, &local_11);
    if ((uint8_t)sub_144df8360(((char *)((void *)a1)) + 0x5e90, 7) != 0) {
        sub_1449791a0(((struct s_1449791a0_0 *)(a1)), a2);
    }
    v1 = a1->f0x3621_8;
    v2 = a1->f0x37f1_8;
    v3 = v1 & 0xbf;
    a1->f0x6390_8 = (v1 >> 6) & 1;
    a1->f0x3621_8 = v3;
    a1->f0x6410_8 = (v2 >> 6) & 1;
    a1->f0x37f1_8 = v2 & 0xbf;
    return v3;
}
