#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14556a170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406438b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

uint64_t sub_14556a170(uint64_t a1)
{
    struct s_14556a170_32 *v1;
    uint32_t v2, v7, v10, v14, v16, v17, v21;
    struct s_14556a170_33 *v3;
    struct s_14556a170_37 *v4;
    struct s_14556a170_38 *v5;
    struct s_14556a170_39 *v6;
    struct s_14556a170_34 *v8;
    struct s_14556a170_43 *v9;
    struct s_144f02e30_0 *v11;
    struct s_14556a170_40 *v12;
    struct s_14556a170_36 *v13;
    struct s_14556a170_44 *v15;
    void *v18;
    struct s_144f02e30_0 *v19;
    struct s_14556a170_42 *v20;

    v1 = (struct s_14556a170_32 *)(a1 & 0xfffffffffffffff0);
    v2 = v1->f0x9c_32;
    v3 = (struct s_14556a170_33 *)sub_144dd7540(v2);
    if (v3 != NULL) {
        v4 = (struct s_14556a170_37 *)v3->f0x898_64;
        if (((v4 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) == 0) {
            v5 = (struct s_14556a170_38 *)sub_144eb3750(v4->f0x9c_32);
            if ((((void *)v5 == v1) | (v5 == NULL)) == 0) {
                v6 = (struct s_14556a170_39 *)sub_144e371c0(v5->f0x9c_32);
                if (v6 != NULL) {
                    v7 = v6->f0x10_32;
                    if ((uint8_t)sub_144def740(v7, 64) != 0) {
                        if ((uint8_t)sub_144def740(v7, 8) == 0) {
                            if ((v5->f0xe8_8 & 2) == 0) {
                                return (uint64_t)v5;
                            }
                        }
                    }
                }
            }
        }
    }
    v8 = (struct s_14556a170_34 *)sub_144da10f0(v2);
    if (v8 != NULL) {
        v5 = (struct s_14556a170_38 *)v8->f0xda0_64;
        if (v5 != NULL) {
            if ((v8->f0xdb2_8 & 1) == 0 && *(uint8_t *)((void *)v5 + 48) == 3) {
                v9 = (struct s_14556a170_43 *)sub_144e371c0(v5->f0x9c_32);
                if (v9 != NULL) {
                    v10 = v9->f0x10_32;
                    if ((uint8_t)sub_144def740(v10, 64) != 0) {
                        if ((uint8_t)sub_144def740(v10, 8) == 0) {
                            if ((v5->f0xe8_8 & 2) == 0) {
                                return (uint64_t)v5;
                            }
                        }
                    }
                }
            }
        }
    }
    v11 = (struct s_144f02e30_0 *)sub_144f02de0(v2);
    if (v11 != NULL) {
        v12 = (struct s_14556a170_40 *)sub_144f02e30(v11, 0);
        if (v12 != NULL) goto L_b15;
    }
    v13 = (struct s_14556a170_36 *)sub_144f03110(v2);
    if (v13 == NULL) {
        return 0;
    }
    v14 = v13->f0x50_32;
    if (v14 == 0x1ffff) {
        return 0;
    }
    v15 = *(ptr_u *)&g_14abb6918;
    v16 = v14 & 0x1ffff;
    v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
    if ((~v17 & v15->f0x30_32) != 0) {
        return 0;
    }
    if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) {
        return 0;
    }
    v18 = (void *)v15->f0x0_64;
    if (v18 == NULL) {
        return 0;
    }
    v1 = v18 + v16 * v15->f0x8_32;
    v19 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
    if (v19 == NULL) {
        return 0;
    }
    v12 = (struct s_14556a170_40 *)sub_144f02e30(v19, 0);
    if (v12 == NULL) {
        return 0;
    }
L_b15:
    v5 = (struct s_14556a170_38 *)sub_144f3a220(v12->f0xe80_32);
    if (v5 == NULL || (void *)v5 == v1) {
        return 0;
    }
    v20 = (struct s_14556a170_42 *)sub_144e371c0(v5->f0x9c_32);
    if (v20 == NULL) {
        return 0;
    }
    v21 = v20->f0x10_32;
    if ((uint8_t)sub_144def740(v21, 64) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144def740(v21, 8) != 0 || (v5->f0xe8_8 & 2) != 0) {
        v5 = NULL;
    }
    return (uint64_t)v5;
}
