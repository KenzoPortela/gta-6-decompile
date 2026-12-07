#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456c2e70.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/system/system_1456a6d10.h"
#include "americas/src/sub_story/game/system/system_1456c2ee0.h"

void sub_1456c2e70(struct class_146197d60 *a1)
{
    struct s_1456c2e70_32 *v1;
    struct s_1456c2e70_33 *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1456c2e70_32 *)a1->f0x8_64;
    if ((v1->f0x10_8 & 4) == 0) {
        v2 = (struct s_1456c2e70_33 *)v1->f0x30_64;
        if (v2 != NULL) {
            for (;;) {
                v3 = v2->f0x0_64;
                if (((uint32_t)v3 & 7) == 2) break;
                v2 = (struct s_1456c2e70_33 *)(v3 & 0xfffffffffffffff8);
                if (v2 == NULL) goto L_b2;
            }
            if (v2->f0x11_8 != 255) {
                sub_1424744d0(a1); return;
            }
        }
    }
L_b2:
    sub_1456c2ee0(((struct s_14047c8a0_0 *)(a1)));
    sub_144fb0380(v1);
    ((struct class_146197d60 *)(a1))->vf1(); return;
}
