#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f03790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/control/control_1409ee100.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/vfx/vfx_140f038b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/streaming/streaming_145722230.h"

int8_t sub_140f03790(struct s_140f03790_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v10, v11;
    struct s_1452cd0d0_0 *v2;
    uint64_t v3, v6, v12;
    uint8_t v4, v5;
    struct s_140f03790_32 *v7;
    struct s_144f3ea40_0 *v8;
    struct s_140a3ffd0_0 *v9;
    struct s_140f03790_33 *v13;

    if (a3 != 0) {
        if ((uint8_t)sub_145268800(a1) != 0) {
            v1 = a1->f0x9c_32;
            v2 = (struct s_1452cd0d0_0 *)sub_145311f50(v1);
            if (v2 != NULL) {
                v3 = sub_1404c2c70(v2);
                v4 = v3 == (uint64_t)a2;
                v5 = v4;
                if (((a4 ^ 1) | v4) == 0) {
                    v6 = v1;
                    goto L_b4;
                }
                return v5;
            }
        }
    }
    if (a4 == 0) {
        return 0;
    }
    v6 = a1->f0x9c_32;
L_b4:
    v7 = (struct s_140f03790_32 *)sub_144da10f0(v6);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_144f3ea40_0 *)v7->f0x650_64;
    v9 = (struct s_140a3ffd0_0 *)sub_144f3ea40(v8, 18);
    if (v9 != NULL) {
        if ((uint8_t)sub_140f038b0(v9) != 0) {
            v10 = *(uint32_u *)(sub_140a3ffd0(v9) + 40);
            if (sub_144f200a0(v10) != 0) {
                v11 = *(uint32_u *)(sub_140a3ffd0(v9) + 40);
                v12 = sub_144f200a0(v11);
                if (v12 == (uint64_t)a2) {
                    return 1;
                }
            }
        }
    }
    v13 = (struct s_140f03790_33 *)sub_144f3ea40(v8, 338);
    if (v13 == NULL) {
        return 0;
    }
    if (sub_144f200a0(v13->f0x198_32) != (uint64_t)a2) {
        return 0;
    }
    v12 = sub_1409ee100(v13);
    if ((uint8_t)v12 != 0) {
        return 1;
    }
    v12 = sub_145722230(v13);
    if ((uint8_t)v12 == 0) {
        return 0;
    }
    return 1;
}
