#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dd430.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"
#include "americas/src/sub_story/game/task/ai_14572d350.h"

void sub_1445dd430(struct s_1445dd430_0 *a1, struct s_1445dd430_1 *a2, struct s_1445dd430_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v6;
    struct s_1445dd430_2 *v5;

    v1 = a1->f0x78_64 + (a4 << 5);
    v2 = sub_1453f0c50(a1, *(uint32_u *)v1, *(uint64_u *)(v1 + 16));
    if (a3 != NULL) {
        v3 = 0;
        for (;;) {
            v4 = a3->f0x8_64;
            if (v4 == 0) {
                a3->f0x8_64 = v2;
            } else if (v4 != v2) {
                v5 = (struct s_1445dd430_2 *)a3->f0x10_64;
                if (v5 == NULL) break;
                goto continue_1445dd476;
            }
            v5 = a3;
            goto L_b10;
        continue_1445dd476:
            if (v3 < 5) {
                v3 = v3 + 1;
                a3 = v5;
            } else {
                break;
            }
        }
        if (v5 != NULL) goto L_b10;
        if (v3 > 4) {
            return;
        }
    }
    v5 = (struct s_1445dd430_2 *)sub_14572d430(a2->f0x18_64, v2);
    a3->f0x10_64 = (uint64_t)v5;
L_b10:
    v6 = v5->f0x0_32;
    if (v6 == -1) {
        return;
    }
    v5->f0x0_32 = v6 + 1;
    if (v6 != 1) {
        return;
    }
    *(uint8_t *)(*(uint64_u *)(a2->f0x18_64 + 304) + (uint64_t)a2->f0x20_32 * 80 + 46) = 1;
    return;
}
