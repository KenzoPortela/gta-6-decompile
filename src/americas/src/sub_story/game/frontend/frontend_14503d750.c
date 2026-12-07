#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d750.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"

void sub_14503d750(struct s_14503d750_0 *a1)
{
    struct s_14503d750_32 *v1, *v2;
    uint16_t v3;
    uint64_t v4;

    v1 = (struct s_14503d750_32 *)a1->f0xb0_64;
    a1->f0xb0_64 = 0;
    if (v1 == NULL) {
        a1->f0xba_8 = 1;
        return;
    }
    for (;;) {
        v2 = (struct s_14503d750_32 *)v1->f0x50_64;
        v3 = v1->f0x48_16;
        if (a1->f0xcc_32 <= v3) {
            if ((uint8_t)sub_1445636f0((void *)a1 + 192, (uint64_t)v3 + 1) == 0) goto L_b4;
        }
        v4 = (uint64_t)v3 << 3;
        v1->f0x50_64 = *(uint64_u *)(a1->f0xc0_64 + v4);
        *(ptr_u *)(a1->f0xc0_64 + v4) = v1;
        if (a1->f0xc8_32 <= v3) {
            a1->f0xc8_32 = (uint32_t)v3 + 1;
        }
    L_b4:
        if (v2 == NULL) break;
        v1 = v2;
    }
    a1->f0xba_8 = 1;
    return;
}
