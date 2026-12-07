#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3330.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"

void sub_1445b3330(struct s_1445b3330_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v4;
    struct s_1407d50f0_0 *v3;

    sub_1445b3380(a1, a1->f0x8_64 + 1);
    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = *(ptr_u *)a2;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        sub_1407d50f0(v3);
        v4 = *(uint64_u *)a2;
    }
    *(uint64_u *)(v1 + (v2 << 3) - 8) = v4;
    return;
}

void sub_1445b3380(struct s_1445b3380_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v11, v13, v14, v15, v17, v18;
    void *v8;
    struct s_140d07710_0 *v9;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v16;
    uint8_t local_28[4];
    uint8_t local_24[4];

    v1 = a1->f0x8_64;
    if (v1 <= a2) {
        v2 = a1->f0x10_64;
        if (v2 >= a2) {
            a1->f0x8_64 = a2;
            return;
        }
        v3 = (a2 >> 2) + a2;
        if (v2 == v3) {
            a1->f0x8_64 = a2;
            return;
        }
        if (v3 == 0) goto L_b14;
        v4 = a1->f0x0_64;
        v5 = (v3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 3;
        if (v4 == 0) {
            v7 = (uint64_t)local_24;
            goto L_b18;
        }
    } else {
        v8 = (void *)a1->f0x0_64;
        do {
            v9 = *(ptr_u *)(v8 + (v1 << 3) - 8);
            if (v9 != NULL) {
                sub_140d07710(v9);
            }
            v1 = v1 - 1;
        } while (a2 != v1);
        if (a1->f0x10_64 >> 1 <= a2) {
            a1->f0x8_64 = a2;
            return;
        }
        if (a2 == 0) goto L_b14;
        v4 = a1->f0x0_64;
        v5 = (a2 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 3;
        if (v4 == 0) {
            v7 = (uint64_t)local_28;
            goto L_b18;
        }
    }
    v10 = *(ptr_u *)&g_14abcc310;
    v11 = v10->vt->vf11__purecall(v10, v4, v6);
    a1->f0x0_64 = v11;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a2;
    return;
L_b18:
    v12 = *(ptr_u *)&g_14abcc310;
    *(uint32_u *)v7 = 264;
    v13 = v12->vt->vf10__purecall(v12, v6, v7);
    a1->f0x0_64 = v13;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a2;
    return;
L_b14:
    v14 = a1->f0x0_64;
    if (v14 == 0) {
        v15 = 0;
        a1->f0x10_64 = v15;
        a1->f0x8_64 = a2;
        return;
    }
    v16 = *(ptr_u *)&g_14abcc310;
    v16->vt->vf12__purecall(v16, v14);
    v17 = 0;
    v18 = 0;
    a1->f0x0_64 = v17;
    a1->f0x10_64 = v18;
    a1->f0x8_64 = a2;
    return;
}
