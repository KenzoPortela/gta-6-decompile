#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e48f0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141998390.h"
#include "americas/src/sub_story/game/control/control_1419984e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbd3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4180.h"
#include "americas/src/sub_story/game/control/control_142a82b20.h"
#include "americas/src/sub_story/game/frontend/frontend_142a82d00.h"

uint64_t sub_1422e48f0(struct s_1422e48f0_0 *a1, struct s_1422e48f0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1422e48f0_32 *v1;
    uint8_t v2, v3, v9;
    struct s_14059a980_0 *v4;
    void *v5, *v10, *v11;
    struct s_1422e48f0_33 *v6, *v17;
    uint64_t v7, v8, v12, v13, v16;
    uint32_t v14, v15;
    struct s_140593f40_0 *v18;
    uint8_t local_1f9;
    uint64_t local_1f8;
    uint8_t local_1f0[16];
    uint8_t local_118[16];

    v1 = (struct s_1422e48f0_32 *)a1->f0x0_64;
    v2 = a2->f0x28_8;
    v3 = v2;
    v4 = (struct s_14059a980_0 *)sub_1405c63d0(v1->f0x16c_32, v1->f0x170_64, a3);
    local_1f8 = (uint64_t)v4;
    if (v4 != NULL) {
        local_1f9 = v2;
        v5 = (void *)sub_14059a980(v4, 0, 1);
        v6 = (struct s_1422e48f0_33 *)a2->f0x18_64;
        VCALL(v6, 3)(v6, local_118);
        VCALL(v5, 3)(v5, local_1f0);
        v7 = *(uint64_u *)&local_118[8];
        v8 = *(uint64_u *)&local_1f0[8];
        if (((v8 == 0) | (v7 != v8)) != 0) {
            v9 = v7 == v8;
        } else {
            v10 = *(ptr_u *)local_118;
            v11 = *(ptr_u *)local_1f0;
            v12 = 1;
            for (;;) {
                v13 = v12 << 2;
                v14 = *(uint32_u *)(v10 + v13 - 4);
                v15 = *(uint32_u *)(v11 + v13 - 4);
                v9 = v14 == v15;
                if (v14 != v15) break;
                if (v12 < v7) {
                    v12 = v12 + 1;
                } else {
                    break;
                }
            }
        }
        if (v9 != 0) {
            v16 = sub_142a82d00(a1->f0x0_64, v4, a4);
            v17 = (struct s_1422e48f0_33 *)a2->f0x18_64;
            v3 = local_1f9;
            if (v17 == NULL) goto L_b11;
            v16 = sub_14105b8c0(v4, 0, v17);
            goto L_b11;
        }
        local_1f8 = 0;
        v1 = (struct s_1422e48f0_32 *)a1->f0x0_64;
        v3 = local_1f9;
    }
    v16 = sub_142a82b80(v1, &local_1f8, a1->f0x8_64, a2, a3, a4);
    v18 = (struct s_140593f40_0 *)local_1f8;
    if (v18 != NULL) {
        v16 = sub_1419984e0(v18);
    }
L_b11:
    if (v3 != 0) {
        v16 = sub_1422e4460(a1->f0x0_64, a3, a4);
    }
    return v16;
}
