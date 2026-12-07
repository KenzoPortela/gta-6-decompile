#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417525e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/system/system_14048dba0.h"
#include "americas/src/sub_story/game/network/network_14079e3b0.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/peds/peds_140e7b640.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

void sub_1417525e0(struct s_1417525e0_0 *a1)
{
    struct s_1417525e0_32 *v1;
    int32_t v2;
    struct s_1417525e0_35 *v3;
    uint32_t v4, v6, v11, v14, v15, v16;
    void *v5;
    uint8_t v7, v8, v13;
    struct s_1417525e0_33 *v9;
    struct s_1417525e0_34 *v10;
    bool v12;

    v1 = (struct s_1417525e0_32 *)a1->f0x30_64;
    v2 = (uint32_t)sub_140d660f0(v1, 0);
    if (v2 < 1) {
        v3 = (struct s_1417525e0_35 *)sub_14079e3b0(v1->f0x9c_32);
    } else {
        v4 = a1->f0x6c_32;
        v5 = (void *)a1->f0x70_64;
        v6 = 0;
        v7 = 1;
        v8 = 0;
        do {
            v9 = (struct s_1417525e0_33 *)sub_140e7b900(v4, v5, v6);
            if (v9 == NULL) goto continue_b8;
            v10 = (struct s_1417525e0_34 *)sub_145305070(v1, v6);
            if (v10 == NULL) goto continue_b8;
            v11 = v10->f0xb8_32;
            v12 = v11 == 0;
            if (v11 != 2) {
                v13 = 0;
            } else {
                v13 = v9->f0x50_32 != 0;
            }
            v7 = v7 & v12;
            v8 = v8 | v13;
        continue_b8:
            v14 = v6 + 1;
            v6 = v14;
        } while ((uint32_t)v2 != v6);
        v3 = (struct s_1417525e0_35 *)sub_14079e3b0(v1->f0x9c_32);
        if ((v8 & 1) != 0) {
            v15 = v3->f0x10_32;
            if ((int8_t)v15 < 0) {
                return;
            }
            v3->f0x10_32 = v15 | 0x80;
            if ((v3->f0x28_64 | v3->f0x18_64) == 0) {
                return;
            }
            ((fn_t)v3->f0x30_64)((void *)v3 + 24, 7); return;
        }
        if ((v7 & 1) == 0) {
            return;
        }
    }
    v16 = v3->f0x10_32;
    if (((uint8_t)v16 & 0x40) != 0) {
        return;
    }
    v3->f0x10_32 = v16 | 0x40;
    if ((v3->f0x28_64 | v3->f0x18_64) == 0) {
        return;
    }
    ((fn_t)v3->f0x30_64)((void *)v3 + 24, 6); return;
}
