#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"

void sub_145ed2ae0(struct class_1463c9130 *a1)
{
    uint32_t v1, v3, v4, v7, v9, v10;
    struct s_145ed2ae0_32 *v2;
    void *v5, *v11;
    struct s_1412f1610_0 *v6;
    struct s_145ed2ae0_33 *v8;
    struct s_1412f1610_0 *v12;

    if ((a1->f0x500_8 & 1) != 0 || (a1->f0x4f9_8 & 4) != 0) {
        return;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
        return;
    }
    v1 = a1->f0x388_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (struct s_1412f1610_0 *)sub_144dd11e0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
                    if (v6 != NULL) {
                        sub_1412f1610(v6, 0xee7e81de);
                    }
                }
            }
        }
    }
    v7 = a1->f0x38c_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = *(ptr_u *)&g_14abbe2e8;
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0) {
        return;
    }
    if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            v12 = (struct s_1412f1610_0 *)sub_144dd11e0(*(uint32_u *)(v11 + v9 * v8->f0x8_32 + 156));
            if (v12 != NULL) {
                sub_1412f1610(v12, 0xee7e81de); return;
            }
        }
    }
    return;
}
