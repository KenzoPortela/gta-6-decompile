#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fd5b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140216ca0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void *sub_144fd5b80(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v6, v8, v9;
    uint64_t v2;
    struct s_144fd5b80_33 *v3;
    struct s_144fd5b80_34 *v4;
    struct s_144fd5b80_35 *v5;
    struct s_144fd5b80_36 *v7;
    void *v10, *v11;

    v1 = *(uint32_u *)(sub_145310cd0(a1) + 156);
    v2 = sub_1450e1520(v1);
    v3 = (struct s_144fd5b80_33 *)sub_144eda820(v1);
    if (v2 == 0 || v3 == NULL) {
        return NULL;
    }
    v4 = (struct s_144fd5b80_34 *)sub_140216ca0(v2 + 88, (v3->f0x10_8 & 0x40) == 0 ? (uint32_t)0xdc2c816 : 0x926b7841, a2);
    if (a2 != 1) {
        v5 = (struct s_144fd5b80_35 *)v4->f0x8_64;
    } else {
        v5 = (struct s_144fd5b80_35 *)v4->f0x0_64;
    }
    if (v5 == NULL) {
        return NULL;
    }
    v6 = v5->f0x18_32;
    if (v6 == 0x1ffff) {
        return NULL;
    }
    v7 = *(ptr_u *)&g_14abbe2e8;
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) == 0) {
        if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
            v10 = (void *)v7->f0x0_64;
            if (v10 != NULL) {
                v11 = (void *)sub_144eaa5a0(*(uint32_u *)(v10 + v8 * v7->f0x8_32 + 156));
                if (v11 != NULL) {
                    return v11;
                }
            }
        }
    }
    return NULL;
}
