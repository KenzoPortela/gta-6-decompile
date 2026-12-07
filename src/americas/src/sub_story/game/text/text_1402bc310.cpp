#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/text/text_1418a1860.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_1402bc310(struct class_146636ac0 *a1)
{
    struct s_1402bc310_32 *v1;
    uint32_t v2;
    struct class_14663bde0 *v3;
    struct class_146636410 *v4;
    uint64_t v5, v10;
    struct class_14663e450 *v6;
    struct s_1402bc310_34 *v7, *v8, *v9;
    struct s_1402bc310_35 *v11;

    v1 = (struct s_1402bc310_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = a1->f0x30_32;
        while (v1->f0x20_32 <= v2) {
            a1->f0x28_64 = v1->f0x8_64;
            v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v4 = (struct class_146636410 *)v3->vt->vf10__purecall(v3, 144, 0);
            v5 = a1->f0x88_64;
            ((struct class_146636410 *)(v4))->ctor(((struct class_146636410 *)(*(uint64_u *)(a1->f0x50_64 + 40))), ((void *)(v5 == 0 ? v5 : v5 + 16)), 0);
            v6 = (struct class_14663e450 *)a1->f0x18_64;
            v6->vt->vf36(v6, v1, v4);
            VCALL(v1, 0)(v1, 1);
            sub_14503e5c0(((struct class_146568df0 *)(v4)));
            v1 = (struct s_1402bc310_32 *)a1->f0x28_64;
            if (v1 == NULL) break;
        }
    }
    v7 = (struct s_1402bc310_34 *)a1->f0x52e0_64;
    if (v7 == NULL) {
        return;
    }
    do {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 2))(v7)   == 0) {
            return;
        }
        v7 = (struct s_1402bc310_34 *)v7->f0x8_64;
    } while (v7 != NULL);
    v8 = (struct s_1402bc310_34 *)a1->f0x52e0_64;
    while (v8 != NULL) {
        v9 = v8;
        v10 = VCALL(v9, 1)(v9);
        v8 = (struct s_1402bc310_34 *)v9->f0x8_64;
        if ((uint8_t)v10 == 0) continue;
        v11 = (struct s_1402bc310_35 *)v9->f0x10_64;
        if (v8 != NULL) {
            v8->f0x10_64 = (uint64_t)v11;
        }
        if (v11 != NULL) {
            v11->f0x8_64 = (uint64_t)v8;
        }
        if (a1->f0x52e0_64 == (uint64_t)v9) {
            a1->f0x52e0_64 = (uint64_t)v8;
        }
        VCALL(v9, 0)(v9, 1);
    }
    return;
}
