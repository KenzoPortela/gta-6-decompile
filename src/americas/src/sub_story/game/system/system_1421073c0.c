#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421073c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/stats/stats_1418b0670.h"
#include "americas/src/sub_story/game/scene/scene_14296bbb0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_144f9a620.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/control/control_1454b8060.h"

void sub_1421073c0(struct s_1421073c0_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint32_t v1, v19, v20, v23;
    struct s_1421073c0_32 *v2;
    uint8_t v3, v11, v26, v29;
    uint64_t v4, v10, v13, v14, v15, v18, v25;
    uint128_t v5, v6, v7;
    struct s_1421073c0_33 *v8;
    int32_t v9;
    struct s_1421073c0_34 *v12;
    struct s_1421073c0_35 *v16;
    struct s_1421073c0_37 *v17, *v22;
    uint16_t v21;
    struct class_14651c7e0 *v24;
    struct s_1421073c0_38 *v27;
    struct s_1421073c0_39 *v28;
    uint128_t local_58;

    sub_144e40a00(sub_1450bb780(a1->f0x9c_32), &local_58);
    v1 = a1->f0x9c_32;
    v2 = (struct s_1421073c0_32 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        if (!(0.01f >= v2->f0x14a0_f32)) {
            v3 = 0;
            goto L_b4;
        }
    }
    v4 = sub_144e63d10(v1);
    v5 = v_fsub32x4(local_58, *(uint128_u *)(v4 + 2096));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (!(0.05f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) {
        v3 = 0;
    } else {
        v8 = (struct s_1421073c0_33 *)sub_144da10f0(v1);
        v3 = 1;
        if ((v8->f0x3c1_8 & 0x40) != 0) {
            v9 = v8->f0x3b8_32;
            if (v9 >= 1) {
                v10 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)((void *)v8 + (v10 << 2) + 850) << 16 == 0x8e0000) break;
                    v10 = v10 + 1;
                    if ((uint64_t)v9 == v10) goto L_b4;
                }
                v3 = sub_144f3ea40(v8->f0x650_64, 142) == 0;
            }
        }
    }
L_b4:
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        v11 = 1;
    } else {
        v12 = (struct s_1421073c0_34 *)sub_144f03110(v1);
        if (v12 != NULL) {
            v11 = (uint8_t)sub_14296bbb0(v12->f0x50_32);
        } else {
            v11 = 0;
        }
    }
    v13 = (uint32_t)(uint16_t)a2 << 4;
    v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v13;
    if (*(uint16_u *)(v14 + 8) != (uint16_t)(a2 >> 16)) {
        v15 = 0;
    } else {
        v16 = *(ptr_u *)v14;
        if (v16 == NULL) {
            v15 = 0;
        } else {
            v17 = *(ptr_u *)(v16->f0x8_64 + 32);
            if (v17 == NULL) {
                v15 = 0;
            } else {
                v18 = a2 >> 32;
                if ((uint16_t)(a2 >> 32) == 0xfffe) {
                    v19 = a2 >> 48;
                    VCALL(v17, 9)(v17, v19 != 0xffff ? v19 : 0,   &v15);
                } else if (v17->f0x10_8 != 6) {
                    v20 = a2 >> 48;
                    VCALL(v17, 9)(v17, v20 != 0xffff ? v20 : 0,   &v15);
                } else {
                    v21 = (uint16_t)sub_1403dc2f0(v16, v18);
                    if (v21 == 0xffff) {
                        v15 = 0;
                    } else if (v21 >= v17->f0x9a_16) {
                        v15 = 0;
                    } else {
                        v22 = *(ptr_u *)(v17->f0x70_64 + ((uint64_t)v21 << 3));
                        if (v22 == NULL) {
                            v15 = 0;
                        } else {
                            v23 = a2 >> 48;
                            VCALL(v22, 9)(v22, v23 != 0xffff ? v23 : 0,   &v15);
                        }
                    }
                }
            }
        }
    }
    v24 = *(ptr_u *)&g_14a9b33c0;
    if (((uint8_t (*)(FD_ANYARGS))v24->vt->vf13)(v24, v15, 0x8ba6d26d)   != 0) {
        return;
    }
    v25 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v13;
    if (*(uint16_u *)(v25 + 8) != (uint16_t)(a2 >> 16)) {
        v26 = 0;
    } else {
        v27 = *(ptr_u *)v25;
        if (v27 == NULL) {
            v26 = 0;
        } else if ((v27->f0x154_8 & 1) == 0) {
            v26 = 0;
        } else {
            v28 = (struct s_1421073c0_39 *)v27->f0x48_64;
            if (v28 == NULL) {
                v26 = 0;
            } else {
                v26 = (uint8_t)sub_144f9a620(v28->f0x9c_32);
            }
        }
    }
    if (((*(uint8_t *)(a3 + 48) == 2) & v11) == 1) {
        v29 = *(uint8_t *)(a3 + 250);
        if (v29 > 8 || !(((uint32_t)388 >> ((uint32_t)v29 & 0x1f)) & 1)) {
            if ((uint8_t)sub_140f7a970(a2) != 0) {
                if ((uint8_t)sub_1418b0670(a2) == 0) goto L_1421075a2;
            }
            if (((uint8_t)class_1463ce850__vf35((struct class_1463ce850 *)__noarg, a4) | v26) != 0) {
                return;
            }
            if (v3 == 0) {
                return;
            }
            return;
        }
    }
L_1421075a2:
    if (v26 == 0) {
        if (v3 == 0) {
            return;
        }
        return;
    }
    return;
}
