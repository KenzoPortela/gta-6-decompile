#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f8630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/system/system_140f3c900.h"
#include "americas/src/sub_story/game/physics/physics_14134f990.h"
#include "americas/src/sub_story/game/renderer/renderer_141522ad0.h"
#include "americas/src/sub_story/game/text/text_1415446d0.h"
#include "americas/src/sub_story/game/control/control_141bbca10.h"
#include "americas/src/sub_story/game/script/script_1429e99e0.h"
#include "americas/src/sub_story/game/peds/peds_1437ebb20.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_14548f2d0.h"

int32_t sub_1444f8630(uint32_t a1, struct s_1444f8630_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint32_t v1;
    struct s_1444f8630_32 *v2;
    uint8_t v3;
    uint64_t v4, v5;
    struct s_140508e80_0 *v6;
    struct class_14667eec0 *v7, *v9, *v13, *v14;
    struct s_1444f8630_33 *v8;
    struct class_14667eec0 *v10;
    struct s_1444f8630_35 *v11;
    void *v12;
    struct s_1444f8630_34 *v15;
    struct class_1466e0090 *v16;
    uint128_t v17;
    uint8_t local_58[16];
    uint64_t local_48;

    v1 = a1;
    if ((uint8_t)sub_1437ebb20(a3) == 0) {
        return v1;
    }
    v2 = (struct s_1444f8630_32 *)sub_1415446d0(a1);
    if (v2 == NULL) {
        return v1;
    }
    v3 = a5;
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_58 = v4;
    *(uint64_u *)&local_58[8] = v5;
    if (v4 != 0) {
        v6 = (struct s_140508e80_0 *)sub_1407ba630(local_58);
        if (v6 != NULL) {
            v7 = (struct class_14667eec0 *)v2->f0xb0_64;
            sub_140f3d340(local_58);
            if (((uint8_t (*)(FD_ANYARGS))v7->vt->vf0_deleting_dtor)(v7, local_58)   != 0) {
                v8 = (struct s_1444f8630_33 *)sub_14548f2d0(sub_140a54d90(), 16, a1);
                if (v8 != NULL) {
                    sub_1429e99e0(v8, v6, a3, a4, v3);
                    v1 = v8->f0x10_32;
                }
                v9 = (struct class_14667eec0 *)v2->f0xb0_64;
                sub_140f3d340(local_58);
                sub_141522ad0(((uint8_t (*)(FD_ANYARGS))v9->vt->vf0_deleting_dtor)(v9, local_58)   != 0 ? (uint64_t)v9 : 0, v6, a4);
                return v1;
            }
            v10 = (struct class_14667eec0 *)sub_144f97130(80);
            if (v10 != NULL) {
                sub_141bbce70(v10, v6, a4);
            }
            *(ptr_u *)local_58 = v10;
            sub_144ec8b40();
            sub_14134f990(sub_140c1a840(), v2, local_58);
            v11 = (struct s_1444f8630_35 *)sub_14548f2d0(sub_140a54d90(), 16, a1);
            if (v11 != NULL) {
                sub_1429e99e0(v11, v6, a3, a4, v3);
                v1 = v11->f0x10_32;
            }
            v12 = *(ptr_u *)local_58;
            goto L_b20;
        }
    }
    v13 = (struct class_14667eec0 *)v2->f0xb0_64;
    sub_140f3d340(local_58);
    if (((uint8_t (*)(FD_ANYARGS))v13->vt->vf0_deleting_dtor)(v13, local_58)   == 0) {
        return v1;
    }
    *(uint128_t *)local_58 = 0;
    v14 = (struct class_14667eec0 *)v2->f0xb0_64;
    if (((uint8_t (*)(FD_ANYARGS))v14->vt->vf5__purecall)(v14)   == 0) {
        return v1;
    }
    v15 = (struct s_1444f8630_34 *)sub_14548f2d0(sub_140a54d90(), 16, a1);
    if (v15 != NULL) {
        sub_1429e99e0(v15, 0, a3, a4, v3);
        v1 = v15->f0x10_32;
    }
    v16 = (struct class_1466e0090 *)sub_144f97130(32);
    if (v16 != NULL) {
        v17 = *(uint128_t *)local_58;
        v16->vt = (void *)&g_1466e0090;
        v16->f0x8_16 = 360;
        *(uint128_t *)((void *)v16 + 16) = v17;
    }
    local_48 = (uint64_t)v16;
    sub_144ec8b40();
    sub_14134f990(sub_140c1a840(), v2, &local_48);
    v12 = (void *)local_48;
L_b20:
    if (v12 != NULL) {
        VCALL(v12, 4)(v12, 1);
    }
    return v1;
}
