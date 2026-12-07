#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440afba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140548d40.h"
#include "americas/src/sub_story/game/peds/peds_140613c40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413cfe90.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14286fd60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145a77ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8a9a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cd14b0.h"

void sub_1440afba0(struct s_1440afba0_0 *a1, void *a2, uint32_t a3)
{
    void *v1;
    struct s_1440afba0_32 *v2;
    struct s_142871690_1 *v3;
    struct class_1462f97e0 *v4, *v5, *v6, *v7, *v8;
    uint64_t v9, v11;
    uint32_t v10;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1440afba0_32 *)sub_144fa1860(*(uint32_u *)(((char *)(v1)) + 156));
    if (v2 != NULL) {
        v2->f0xe4c_8 = v2->f0xe4c_8 | 4;
    }
    v3 = (struct s_142871690_1 *)sub_140548d40(((struct s_1400016d0_33 *)(v1)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct class_1462f97e0 *)a1->f0x10_64;
    if (v4 != NULL) {
        if ((int8_t)v4->f0x164_8 < 0) goto L_b13;
        sub_145a8a9a0(v4, v1);
        sub_145a77ad0(((char *)((void *)a1)) + 16);
        v5 = (struct class_1462f97e0 *)a1->f0x10_64;
        if (v5 != NULL) {
            v5->vt->vf0_deleting_dtor(v5, 1);
        }
        a1->f0x10_64 = 0;
    }
    v6 = (struct class_1462f97e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(368, 16);
    if (v6 != NULL) {
        ((struct class_1462f97e0 *)(v6))->ctor();
        v7 = (struct class_1462f97e0 *)a1->f0x10_64;
        if (v7 == v6) {
            v6->vt->vf0_deleting_dtor(v6, 1);
            v6 = (struct class_1462f97e0 *)a1->f0x10_64;
        } else {
            a1->f0x10_64 = (uint64_t)v6;
            if (v7 != NULL) {
                v7->vt->vf0_deleting_dtor(v7, 1);
                v6 = (struct class_1462f97e0 *)a1->f0x10_64;
            }
        }
    } else {
        v8 = (struct class_1462f97e0 *)a1->f0x10_64;
        a1->f0x10_64 = 0;
        v8->vt->vf0_deleting_dtor(v8, 1);
        v6 = (struct class_1462f97e0 *)a1->f0x10_64;
    }
    local_48 = *(uint128_t *)a2;
    ((struct class_1462f97e0 *)(v6))->sub_142871690(v3, &local_48, ((struct s_1400016d0_33 *)(v1)), 0);
    v9 = a1->f0x10_64 + 356;
    *(uint8_t *)v9 = *(uint8_t *)v9 | 0x80;
    v4 = (struct class_1462f97e0 *)a1->f0x10_64;
    if (v4 == NULL) {
        return;
    }
L_b13:
    v10 = a3 + *(uint32_u *)&g_14abbef40;
    local_58 = *(uint128_t *)a2;
    sub_1413d2c00(v4, ((uint64_t)(&local_58)), 0, 0.0, v10);
    *(uint128_t *)(a1->f0x10_64 + 256) = *(uint128_t *)a2;
    v11 = a1->f0x10_64 + 356;
    *(uint8_t *)v11 = *(uint8_t *)v11 | 0x80;
    return;
}
