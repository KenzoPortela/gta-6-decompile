#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419d4f50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/network/network_140dc7410.h"
#include "americas/src/sub_story/game/peds/peds_1417052c0.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

void sub_1419d4f50(struct s_1419d4f50_0 *a1, struct s_1419d4f90_1 *a2)
{
    if ((uint8_t)sub_1419d4f90(a1, a2) != 0) {
        a1->f0xb240_64 = (a1->f0xb240_64 & 0xfffffffff9ffffff) | 0x4000000;
    }
    return;
}

int8_t sub_1419d4f90(struct s_1419d4f90_0 *a1, struct s_1419d4f90_1 *a2)
{
    int32_t v1;
    struct s_1419d4f90_32 *v2;
    uint64_t v3, v4, v6, v7;
    uint8_t v5;
    struct s_1419d4f90_33 *v8;

    if ((uint8_t)sub_1405281e0(a1->f0xb240_64) == 0) {
        return 0;
    }
    v1 = a2->f0x10_32;
    if (v1 > 164) {
        if ((uint32_t)(v1 - 259) >= 2 && v1 != 165) {
            if (v1 != 221) {
                return 0;
            }
            v2 = (struct s_1419d4f90_32 *)sub_145403e20(((struct class_14625ec90 *)(a2)));
            if (v2 == NULL) {
                return 0;
            }
            if (v2->f0x30_8 != 3) {
                return 0;
            }
        }
    } else {
        if (v1 != 32) {
            if (v1 == 47) {
                if ((a1->f0xb274_8 & 0x20) != 0) goto L_b22;
                return 0;
            }
            if (v1 != 160) {
                return 0;
            }
            if (((struct class_146262dd0 *)((struct class_146262dd0 *)a2))->vf58() == 0) {
                return 0;
            }
            v3 = ((struct class_146262dd0 *)((struct class_146262dd0 *)a2))->vf58();
            v4 = ((uint64_t)(sub_1451ad2b0(a1->f0x2a78_32)));
            if (v3 != v4) {
                return 0;
            }
            v5 = 1;
            if (a2->f0x155_8 != 0) {
                return v5;
            }
            if (a2->f0x156_8 == 0) {
                return 0;
            }
            return v5;
        }
        if (((struct class_146209ce0 *)((struct class_146209ce0 *)a2))->vf94() != 0) {
            v6 = ((struct class_146209ce0 *)((struct class_146209ce0 *)a2))->vf94();
            if (v6 == ((uint64_t)(sub_1451ad2b0(a1->f0x2a78_32)))) {
                v7 = sub_1452f70d0(a2->f0xc8_32, a2->f0xcc_32, 0, 0);
                if ((uint32_t)v7 == 7) {
                    return 1;
                }
            }
        }
    }
    if ((uint8_t)sub_142f50c80(a1, a2) != 0) {
        return 0;
    }
L_b22:
    v8 = (struct s_1419d4f90_33 *)sub_140655950(a1->f0xb1f4_32);
    if (v8 != NULL) {
        v8 = (struct s_1419d4f90_33 *)sub_144f93d60(v8->f0x24_32, ((void *)(v8->f0x28_64)), 25);
        if (v8 != NULL && (v8->f0x38_8 & 4) != 0) {
            return 0;
        }
    }
    return a1->f0xb1c0_32 != -1;
}
