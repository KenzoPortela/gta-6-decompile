#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142096c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/camera/camera_141b8db40.h"
#include "americas/src/sub_story/game/peds/peds_144f680e0.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"

void sub_142096c20(struct s_142096c20_0 *a1, uint8_t a2)
{
    void *v1, *v2, *v10, *v18;
    uint32_t v3, v5, v6, v8, v9, v11, v13, v14, v16, v17, v19;
    uint64_t v4, v12;
    struct s_142096c20_35 *v7;
    struct s_142096c20_32 *v15;
    struct s_142096c20_34 *v20;

    sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x298_32);
    a1->f0x298_32 = 0;
    sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x29c_32);
    a1->f0x29c_32 = 0;
    a1->f0x130_32 = 0xbf800000;
    if (a1->f0x1c4_32 == 0) {
        return;
    }
    v1 = (void *)a1->f0x1c8_64;
    v2 = v1 + 68;
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        return;
    }
    if (a2 == 0) {
        v4 = 0;
        v5 = v3;
        for (;;) {
            v6 = *(uint32_u *)(v1 + (v4 << 2) + 72);
            if (v6 == 0x1ffff) goto continue_b9;
            v7 = *(ptr_u *)&g_14abbe2e8;
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) goto continue_b9;
            if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b9;
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) goto continue_b9;
            v11 = *(uint32_u *)(v10 + v8 * v7->f0x8_32 + 156);
            if ((uint8_t)sub_144f680e0(v11) != 0) {
                sub_141b8db40(*(uint64_u *)(sub_1453c0100(v11) + 24), 1);
                v5 = *(uint32_u *)v2;
            }
        continue_b9:
            v4 = v4 + 1;
            if (v4 >= v5) {
                return;
            }
        }
    }
    v12 = 0;
    v13 = v3;
    for (;;) {
        v14 = *(uint32_u *)(v1 + (v12 << 2) + 72);
        if (v14 != 0x1ffff) {
            v15 = *(ptr_u *)&g_14abbe2e8;
            v16 = v14 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v15->f0x30_32) == 0) {
                if ((v17 & 0x7fe0000) == (v14 & 0xfffe0000)) {
                    v18 = (void *)v15->f0x0_64;
                    if (v18 != NULL) {
                        v19 = *(uint32_u *)(v18 + v16 * v15->f0x8_32 + 156);
                        if ((uint8_t)sub_144f680e0(v19) != 0) {
                            v20 = *(ptr_u *)(sub_1453c0100(v19) + 24);
                            v20->f0xe4_64 = 0xffffffffbf800000;
                            sub_141b8db40(v20, 1);
                            v13 = *(uint32_u *)v2;
                        }
                    }
                }
            }
        }
        v12 = v12 + 1;
        if (v12 >= v13) break;
    }
    return;
}
