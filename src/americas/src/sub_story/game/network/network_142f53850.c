#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f53850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

void sub_142f53850(struct s_142f53850_0 *a1, void *a2)
{
    uint8_t v1, v2;
    uint32_t v3, v5, v7, v9, v12, v14;
    struct s_142f53850_32 *v4;
    void *v6;
    uint64_t v8;
    struct s_142f53850_33 *v10;
    struct s_142f53850_34 *v11;
    struct s_142f53850_35 *v13;

    v1 = a1->f0x2e4c_8;
    v2 = v1;
    if ((v1 & 1) != 0) {
        return;
    }
    v3 = a1->f0x2a60_32;
    if (v3 == 0x1ffff) {
        a1->f0x2e4c_8 = v2 | 1;
        return;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = v3 & 0x1ffff;
    v6 = (void *)v4->f0x28_64;
    v7 = *(uint32_u *)(v6 + ((uint64_t)v5 << 2));
    if ((~v7 & v4->f0x30_32) != 0) {
        a1->f0x2e4c_8 = v2 | 1;
        return;
    }
    if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        a1->f0x2e4c_8 = v2 | 1;
        return;
    }
    v8 = v4->f0x0_64;
    if (v8 == 0) {
        a1->f0x2e4c_8 = v2 | 1;
        return;
    }
    v9 = v4->f0x8_32;
    v10 = (struct s_142f53850_33 *)sub_141460980(*(uint32_u *)(v8 + v5 * v9 + 156));
    if (v10 != NULL) {
        v11 = (struct s_142f53850_34 *)sub_144fce000(v10->f0x14_32);
        if (v11 != NULL) {
            v12 = v11->f0x88_32;
            if ((uint8_t)sub_1403f15c0(v11->f0x58_32, v12) != 0) {
                v13 = (struct s_142f53850_35 *)sub_140f371e0(v12);
                if (v13 != NULL) {
                    if (v13->f0x2b58_32 == 1) {
                        v14 = (uint32_t)(((uint64_t)a2 - v8) / v9) & 0x1ffff;
                        v13->f0xac28_32 = (*(uint32_u *)(v6 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
                        v2 = a1->f0x2e4c_8;
                    }
                }
            }
        }
    }
    a1->f0x2e4c_8 = v2 | 1;
    return;
}
