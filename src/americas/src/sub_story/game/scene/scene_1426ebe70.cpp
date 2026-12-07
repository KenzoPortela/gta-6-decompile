#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426ebe70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a3ba0.h"
#include "americas/src/sub_story/game/camera/camera_141fa0080.h"
#include "americas/src/sub_story/game/peds/peds_1420071a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426ec170.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/network/network_1440eac60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14522d0a0.h"

int32_t class_146217c00::vf50(struct s_1400016d0_33 *a2, struct s_141fa0080_2 *a3)
{
    bool v1;
    uint64_t v2, v5, v6, v9, v13;
    uint32_t v3, v4, v8, v14, v15, v16, v17, v18, v19, v20, v23, v28;
    struct s_1426ebe70_33 *v7;
    uint8_t v10, v11, v12;
    struct s_1426ebe70_34 *v21;
    struct s_1426ebe70_35 *v22;
    struct s_1440eac60_0 *v24;
    struct s_1440e08d0_0 *v25;
    struct s_1416a3ba0_0 *v26;
    struct s_1426ebe70_36 *v27;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[57];

    v1 = this->f0x10_32 != 56;
    if (!v1) {
        if ((uint8_t)sub_144ead890(a2) != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if ((uint8_t)sub_1420071a0(a2) != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    if ((uint8_t)sub_14158c320(a2) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = a2->f0x9c_32;
    v4 = *(uint32_u *)(sub_144e63d10(v3) + 564);
    v5 = sub_14522d0a0(v3);
    if ((uint8_t)v5 == 0 && (v4 & 0x20) != 0) {
        v6 = (uint32_t)v5;
        v2 = (v6 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = (struct s_1426ebe70_33 *)sub_144fa1860(v3);
    if ((uint8_t)v5 == 0) {
        v8 = v3;
    } else {
        if ((uint8_t)sub_14056b440(a2, 0, 1) != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v8 = a2->f0x9c_32;
    }
    v9 = ((uint64_t)(sub_1405295a0(v8)));
    v10 = this->f0xa9_8;
    v11 = this->f0xaa_8;
    v12 = this->f0xab_8;
    local_98 = v9;
    v13 = sub_144eb1320(v8);
    v14 = (v7->f0xe40_32 >> 2) & 1;
    v15 = v1 ? v14 : ((v10 & 1) == 0 ? v14 : v14 + 256);
    v16 = v15 + 8;
    v17 = (uint8_t)v13 != 0 ? v16 : (v1 ? v15 : ((v12 & 1) != 0 ? v16 : v15));
    v18 = v1 ? v17 : ((v11 & 1) == 0 ? v17 : v17 | 0x2000);
    v19 = (uint8_t)((int32_t (*)(FD_ANYARGS))sub_140845a20)(a2, (uint8_t)v15, __noarg)   == 0 ? v18 : v18 | 0x400;
    v20 = v19 != 0 ? v19 : 0x40000;
    v21 = (struct s_1426ebe70_34 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v21 == NULL || v21->f0x1bd0_32 != 5) {
        if ((uint8_t)sub_14147c710(((struct class_1462e6510 *)(a2)), 0, 0) != 0) {
            v22 = (struct s_1426ebe70_35 *)local_98;
            if (v22 != NULL) {
                v23 = v22->f0x5b0_32;
                if ((v23 != 0x8451f94f && v22->f0x5b4_32 != v23) || v22->f0x4b0_32 != -1) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
            v24 = (struct s_1440eac60_0 *)sub_1405295a0(a2->f0x9c_32);
            if (v24 == NULL) {
                a3->f0x18_8 = 1;
                v6 = v18;
                v2 = (v6 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            *(uint64_u *)&local_88[8] = 0;
            *(uint8_t *)&local_88[16] = 1;
            *(uint8_t *)local_88 = 0;
            sub_1440eac60(v24, ((struct s_1440eac60_1 *)(local_88)));
            a3->f0x18_8 = 1;
            v6 = v18;
            v2 = (v6 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    if ((v7->f0xe40_8 & 8) == 0 && (v7->f0xe5b_8 & 0x40) == 0) {
        v25 = (struct s_1440e08d0_0 *)local_98;
        if (v25 != NULL) {
            if ((uint8_t)sub_1440e08d0(v25) == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
        *(ptr_u *)local_88 = &local_90;
        *(ptr_u *)&local_88[8] = (void *)sub_1426ec170;
        *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
        local_90 = (uint64_t)a2;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
        v26 = (struct s_1416a3ba0_0 *)sub_1405295a0(a2->f0x9c_32);
        if (v26 == NULL) {
            a3->f0x18_8 = 1;
            v6 = v18;
            v2 = (v6 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        *(uint64_u *)&local_88[48] = 0;
        *(uint8_t *)&local_88[56] = 1;
        *(uint128_t *)local_88 = 0;
        *(uint64_u *)&local_88[16] = 0xbf800000;
        *(uint64_u *)&local_88[24] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_88[32] = 0xff7fffff;
        *(uint32_u *)&local_88[40] = 0;
        *(uint32_u *)&local_88[44] = v20;
        sub_1416a3ba0(v26, ((struct s_1416a3ba0_1 *)(local_88)));
        a3->f0x18_8 = 1;
        v6 = v18;
        v2 = (v6 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v27 = (struct s_1426ebe70_36 *)local_98;
    if (v27 == NULL) {
        v6 = v18;
    } else {
        v28 = v27->f0x5b0_32;
        if ((v28 != 0x8451f94f && v27->f0x5b4_32 != v28) || v27->f0x4b0_32 != -1) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v6 = v18;
    }
    v2 = (v6 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
