#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14404a8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

void sub_14404a8e0(struct s_14404a8e0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    struct s_14404a8e0_33 *v2;
    struct s_14404a8e0_32 *v3;
    struct s_14404a8e0_34 *v7;
    uint64_t v10, v11, v13;
    struct s_14404a8e0_35 *v12;
    void *v14, *v16;
    struct s_14404a8e0_36 *v15;
    struct s_14404a8e0_37 *v17;
    uint8_t v18;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_14404a8e0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = *(ptr_u *)&g_14abbe2e8;
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
        v10 = v7->f0x0_64;
        if (((v10 == 0) | (v2 == NULL)) == 0) {
            v11 = v8 * v7->f0x8_32;
            v12 = (struct s_14404a8e0_35 *)sub_144fbbe70(v2->f0x9c_32);
            if (v12 != NULL) {
                v13 = v10 + v11;
                v14 = (void *)sub_144e3bfa0(v2);
                v15 = (struct s_14404a8e0_36 *)sub_144e8f430(v14, *(uint32_u *)&g_149dc628c);
                v16 = (void *)sub_144e3bfa0(v13);
                v17 = (struct s_14404a8e0_37 *)sub_144e8f430(v16, *(uint32_u *)&g_149dc628c);
                v18 = (uint8_t)sub_141219620(*(uint32_u *)(v12->f0x40_64 + 52));
                v17->f0x12_8 = v18;
                v15->f0x12_8 = v18;
            }
        }
    }
    return;
}
