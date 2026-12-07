#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414c4c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141127fb0.h"
#include "americas/src/sub_story/game/text/text_1414c4e70.h"
#include "americas/src/sub_story/game/peds/peds_1414c4ec0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/getStackTrace.h"

uint64_t class_14663e450::vf46(struct s_140596900_2 *a2, void *a3, struct s_140ea9c60_1 *a4, uint32_t a5)
{
    uint32_t v1, v14, v17;
    bool v2;
    struct class_14663bde0 *v3;
    uint64_t v4, v5, v7, v8, v11, v12, v13, v15, v18;
    uint8_t v6;
    struct s_1414c4c60_32 *v9;
    struct s_141126d90_0 *v10;
    struct class_14663bde0 *v16;
    uint64_t local_2a8;
    uint32_t local_29c;
    uint8_t local_298[16];
    uint8_t local_278[568];

    v1 = a5;
    v2 = v1 > 10;
    if (v2) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_2a8 = v1;
        v4 = v3->vt->vf14__purecall(v3, this, (uint64_t)v1 << 5, 0);
        v5 = v4;
    } else {
        if (v1 == 0) {
            v4 = (uint64_t)local_278;
            v6 = 1;
            goto L_b3;
        }
        local_2a8 = v1;
        v4 = (uint64_t)local_278;
        v5 = (uint64_t)local_278;
    }
    for (;;) {
        if (v4 == 0) {
            v7 = 0;
        } else {
            *(uint32_u *)v5 = 0;
            *(uint64_u *)(v5 + 8) = 0;
            v7 = v5;
        }
        sub_140ea9c60(((struct class_146634c98 *)(this->f0x3b8_64)), a4, ((struct s_140ea9c60_2 *)(v7)));
        v5 = v5 + 32;
        a4 = ((struct s_140ea9c60_1 *)(((char *)((void *)a4)) + 48));
        v8 = local_2a8;
        local_2a8 = v8 - 1;
        if (v8 == 1) {
            v6 = 0;
            break;
        }
    }
L_b3:
    *(uint32_u *)local_298 = 0;
    *(uint64_u *)&local_298[8] = 0;
    v9 = (struct s_1414c4c60_32 *)this->f0x88_64;
    v10 = (struct s_141126d90_0 *)sub_1414c4e70(v9);
    local_29c = v1;
    v11 = sub_1414c4ec0(v9, ((void *)(a3 != NULL ? (uint64_t)a3 : (uint64_t)"Object")), v10, ((uint64_t)(local_298)), ((uint64_t)(&local_29c)), v4);
    if (v9->f0xb8_8 != 1) {
        if ((uint8_t)v11 == 0) goto L_b5;
        sub_141127fb0(v9, 1);
        if ((v9->f0xb8_8 & 1) == 0) goto L_b5;
    }
    sub_1445f3b60(((void *)("Exception in CreateObject(\"%s\"):\n\t")), a3);
    sub_14571e570(((struct s_1402bc1e0_32 *)(this->f0x88_64)));
L_b5:
    sub_140596900(this, ((struct s_140596900_1 *)(local_298)), a2);
    if (v6 == 0) {
        v12 = v4;
        v13 = v1;
        for (;;) {
            v14 = *(uint32_u *)v12;
            if ((v14 & 0x1e) >= 10) {
                if ((v14 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v12)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(v12)));
                }
            }
            v12 = v12 + 32;
            v15 = v13 - 1;
            if (v13 == 1) break;
            v13 = v15;
        }
    }
    if (v2) {
        v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v16->vt->vf12__purecall(v16, v4);
    }
    v17 = *(uint32_u *)local_298;
    if ((v17 & 0x1e) < 10) {
        v18 = v17;
    } else if ((v17 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_298,   &v18);
    } else {
        v18 = sub_145282af0(((struct s_14041fc70_0 *)(local_298)));
    }
    return v18;
}
