#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145796710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/task/ai_140af4f40.h"
#include "americas/src/sub_story/game/peds/peds_140babe80.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/task/ai_1416792d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/network/network_1456f4c80.h"

void sub_145796710(void *a1, struct s_145796830_2 *a2)
{
    uint32_t local_1c;

    sub_140af4f40(a1);
    sub_145796830(((struct s_1401467f0_0 *)(*(uint64_u *)&g_149999bc8)), &local_1c, a2);
    *(uint32_u *)a1 = local_1c;
    return;
}

int8_t sub_145796750(struct s_141679c60_0 *a1, struct s_145796750_1 *a2, uint32_t a3, struct s_1453b7790_0 *a4)
{
    struct s_145796750_32 *v1;
    uint16_t v2;

    v1 = (struct s_145796750_32 *)sub_141679c60(a1, a3);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    sub_1453b7790(a4);
    if (a2->f0x8_32 != v1->f0x8_32) {
        a2->f0xc_32 = 0x1ffff;
        v2 = 0;
    } else {
        if (a2->f0x10_8 == 1) {
            sub_140bac760(a2, 0);
        }
        a2->f0xc_32 = v1->f0xc_32;
        a2->f0x10_8 = v1->f0x10_8;
        v1->f0xc_32 = 0x1ffff;
        v1->f0x10_8 = 0;
        v2 = v1->f0x18_16;
    }
    a2->f0x18_16 = v2;
    VCALL(v1, 0)(v1, 1);
    return v1 != NULL;
}

struct class_1465b46d8 *class_1465b46d8::vf0(uint32_t a2)
{
    struct s_1457967e0_32 *v1;

    ((struct class_146400d48 *)((struct class_146400d48 *)this))->ctor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ff448));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_145796830(struct s_140babfe0_0 *a1, void *a2, struct s_145796830_2 *a3)
{
    struct s_145796830_32 *v1;
    uint32_t v2;
    struct s_145796830_33 *v3;
    uint8_t local_38[17];

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499ff440));
    v2 = ((uint64_t)a3 - v1->f0x0_64) / v1->f0x8_32;
    *(uint32_u *)a2 = ror32((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2, 24);
    sub_140004b40(((struct s_140004b40_0 *)(&g_14875e900)));
    ((__regs_t (*)(FD_ANYARGS))sub_140babfc0)(a1, a3,   &v3);
    if (v3 == NULL) {
        VCALL(a3, 0)(a3, 1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875e900))); return;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875e900)));
    *(uint32_u *)local_38 = 0;
    *(uint8_t *)&local_38[16] = 1;
    *(ptr_u *)&local_38[8] = (void *)&g_14875e900;
    sub_140babfe0(a1, v3, ((uint64_t)(local_38)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_14875e900)));
    VCALL(v3, 0)(v3, 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875e900)));
    if (*(uint32_u *)local_38 != 0) {
        for (;;) {
            sub_1453b77c0(((struct s_14075cca0_32 *)(local_38)));
            if (*(uint32_u *)local_38 == 0) break;
        }
    }
    return;
}
