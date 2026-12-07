#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c9cb60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/system/system_14034bbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_1416f8960.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_14670d6f0__vf11(uint64_t a1, struct s_140ce9900_0 *a2, struct s_144c9cb60_2 *a3, uint32_t a4)
{
    struct s_144c9cb60_32 *v1;
    uint64_t v2;
    struct s_144c9cb60_33 *v3;
    uint32_t v4, v5, v7, v8;
    void *v6, *v9, *v10;
    uint64_t local_20;

    if (a4 != 3 && a4 != 0) {
        return;
    }
    sub_145227d00((void *)a3 + 80, &local_20);
    v1 = (struct s_144c9cb60_32 *)local_20;
    if (v1 == NULL) {
        return;
    }
    if (sub_144eae890(v1->f0x110_32) == 0) {
        return;
    }
    sub_140ce9900(a2, v1, 0, 1, 0, 1, 0);
    v2 = sub_144eae890(v1->f0x110_32);
    v3 = (struct s_144c9cb60_33 *)VCALL(a3, 51)(a3, a2, v2);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0xd0_32;
    if ((v4 & 0x7ff) == 141) {
        sub_14034bbb0((void *)v3 + 440, 2);
        sub_1416f9540(v3, VCALL(a3, 50)(a3, 2), 22);
        v5 = *(uint32_u *)(a3->f0x8_64 + 56);
        if (v5 == 2) {
            v6 = (void *)v3 + 548;
            v7 = 0x40000;
        } else {
            if (v5 != 1) {
                return;
            }
            v6 = (void *)v3 + 548;
            v7 = 0x10000;
        }
    } else {
        if ((int32_t)(v4 << 21) >> 21 != 1) {
            return;
        }
        sub_14034bbb0((void *)v3 + 2304, 2);
        sub_140e28390(v3, VCALL(a3, 50)(a3, 2), 22);
        v8 = *(uint32_u *)(a3->f0x8_64 + 56);
        if (v8 == 2) {
            v3->f0x503_8 = v3->f0x503_8 | 0x40;
            v9 = (void *)v3->f0x588_64;
            if (v9 == NULL) {
                return;
            }
            v6 = v9 + 420;
            v7 = 0x40000000;
        } else {
            if (v8 != 1) {
                return;
            }
            v3->f0x500_8 = v3->f0x500_8 | 0x40;
            v10 = (void *)v3->f0x588_64;
            if (v10 == NULL) {
                return;
            }
            v6 = v10 + 420;
            v7 = 64;
        }
    }
    *(uint32_u *)v6 = *(uint32_u *)v6 | v7;
    return;
}
