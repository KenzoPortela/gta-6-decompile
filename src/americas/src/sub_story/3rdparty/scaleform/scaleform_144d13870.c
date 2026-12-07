#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d13870.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/control/control_1417f5300.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/peds/peds_145f3b810.h"

int32_t sub_144d13870(struct s_144d13870_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t r9;
    struct s_144d13870_32 *v1;
    void *v2, *v3;
    uint64_t v4;
    uint32_t v5, v6, v7, v8, v10, v11;
    struct s_144d13870_34 *v9;
    uint8_t local_69;
    uint8_t local_68[40];

    v1 = (struct s_144d13870_32 *)a1->f0x28_64;
    v2 = (void *)a1 + 64;
    *(uint64_u *)&local_68[32] = a2;
    v3 = *(ptr_u *)(v1->f0x98_64 + 560);
    sub_141848cd0(v2, local_68);
    if (a3 != 0 && *(uint8_t *)local_68 != 0) {
        v4 = a3;
        for (;;) {
            *(uint32_u *)local_68 = 0;
            *(uint64_u *)&local_68[8] = 0;
            sub_1417f5300(v2, &local_69, v3, r9, local_68);
            if (local_69 != 1) break;
            v5 = *(uint32_u *)&local_68[16];
            sub_145f3b810((void *)a1 + 88, a1->f0x70_64, a1->f0x60_64 + 1);
            *(uint32_u *)(a1->f0x58_64 + (a1->f0x60_64 << 2) - 4) = v5;
            v6 = *(uint32_u *)local_68;
            if ((v6 & 0x1e) < 10) goto continue_b8;
            if ((v6 >> 9) & 1) {
                sub_141a1bbd0(local_68);
            } else {
                sub_145282af0(local_68);
            }
        continue_b8:
            if (v4 == 1) goto L_b14;
            r9 = r9 + 32;
            v4 = v4 - 1;
        }
        v7 = *(uint32_u *)local_68;
        if ((v7 & 0x1e) >= 10) {
            if ((v7 >> 9) & 1) {
                sub_141a1bbd0(local_68);
            } else {
                sub_145282af0(local_68);
            }
        }
    }
L_b14:
    v8 = a1->f0x60_64;
    v9 = *(ptr_u *)&local_68[32];
    v10 = v9->f0x0_32;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(v9);
        } else {
            sub_145282af0(v9);
        }
    }
    v11 = (v9->f0x0_32 & 0xffffffe0) | 3;
    v9->f0x0_32 = v11;
    v9->f0x10_32 = v8;
    return v11;
}
