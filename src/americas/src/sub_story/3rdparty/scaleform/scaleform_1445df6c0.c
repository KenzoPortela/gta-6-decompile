#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df6c0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd28c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df010.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df400.h"

void sub_1445df6c0(struct s_1445df6c0_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_1445df6c0_32 *v2;
    struct s_1445df6c0_33 *v3;
    uint64_t v4, v5, v7;
    struct s_1445df6c0_34 *v6;
    uint8_t local_11[1];

    v1 = (void *)(a1->f0x58_64 + 32);
    a1->f0x58_64 = (uint64_t)v1;
    *(uint64_u *)v1 = 0;
    v2 = (struct s_1445df6c0_32 *)sub_1445df010(a1->f0x108_64, a1->f0x120_64);
    v3 = (struct s_1445df6c0_33 *)v2->f0x28_64;
    v4 = (uint32_t)v3->f0x70_64 + (uint64_t)a2 - 1;
    if ((int64_t)v4 >= 0) {
        v5 = v3->f0x28_64;
        v6 = (void *)v3 + 40;
        goto L_b3;
    }
    v6 = (void *)v3 + 40;
L_b2:
    v6 = (struct s_1445df6c0_34 *)v6->f0x8_64;
    v5 = v6->f0x0_64;
L_b3:
    if (v5 > v4) goto L_b2;
    v7 = v6->f0x10_64 + (((uint32_t)v4 - v5) << 6);
    sub_141bd28c0(*(uint32_u *)(v7 + 16), *(uint32_u *)(v7 + 20), local_11, v1, v2);
    return;
}
