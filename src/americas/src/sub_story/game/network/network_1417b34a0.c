#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417b34a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/frontend/frontend_1443324e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144332530.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t sub_1417b34a0(struct s_1417b34a0_0 *a1, uint8_t a2, uint8_t a3, void *a4)
{
    uint32_t v1, v4, v5, v11, v12;
    struct s_1417b34a0_32 *v2;
    bool v3;
    uint64_t v6, v10;
    struct s_1417b34a0_33 *v7;
    struct s_1417b34a0_34 *v8;
    int8_t v9;
    uint64_t local_60;
    uint8_t local_58[32];

    if (a1 == NULL) {
        return 2;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1417b34a0_32 *)sub_14520f7a0(v1);
    if (v2 == NULL) {
        return 2;
    }
    v3 = a2 == 0;
    if (v3) {
        v4 = 1;
    } else {
        v4 = v2->f0x64_32;
    }
    v5 = v2->f0x60_32;
    if (a3 != 0 || (v2->f0x10_32 & 0x200001) == 0) {
        if (a4 == NULL) {
            if ((uint8_t)sub_144da28f0(v1) != 0) {
                v6 = sub_144ef6280(v1);
                v7 = (struct s_1417b34a0_33 *)sub_144da6540(v1);
                if (v7 != NULL) {
                    v8 = (struct s_1417b34a0_34 *)v7->f0x10a8_64;
                    if (v8 != NULL) {
                        v9 = v8->f0xcb2_8;
                        if (v9 >= 0) {
                            if ((v9 & 4) != 0 || (v6 != 0 && ((*(uint8_t *)(v6 + 91) & 4) != 0 || (*(uint8_t *)(v6 + 231) & 4) != 0))) {
                                v10 = 108;
                                goto L_b18;
                            }
                        }
                    }
                }
            }
        } else if (*(uint8_t *)a4 != 0) {
            v10 = 108;
            goto L_b18;
        }
        v10 = 104;
    L_b18:
        v11 = *(uint32_u *)((void *)v2 + v10);
    } else {
        v11 = 1;
    }
    if (!v3) {
        if (((v5 != 15) & (v4 != 15)) == 0) {
            *(ptr_u *)local_58 = &local_60;
            *(ptr_u *)&local_58[8] = (void *)sub_1443324e0;
            *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
            local_60 = (uint64_t)a1;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_58);
        }
    }
    if ((uint8_t)sub_1407f5c70(v4) != 0) {
        v12 = v5;
    } else {
        if ((uint8_t)sub_144332530(v4) == 0) {
            return v4;
        }
        v12 = (uint8_t)sub_1407f5c70(v5) != 0 ? v4 : v5;
    }
    if ((uint8_t)sub_1407f5c70(v11) == 0) {
        if ((uint8_t)sub_144332530(v11) != 0) {
            v11 = (uint8_t)sub_1407f5c70(v12) == 0 ? v12 : v11;
        }
        v4 = v11;
    } else {
        v4 = v12;
    }
    return v4;
}
