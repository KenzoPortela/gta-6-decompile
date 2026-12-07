#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a8eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd590.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144edcff0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

int8_t sub_1418a8eb0(struct s_1418a8eb0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t r13;
    struct s_1418a8eb0_32 *v1;
    uint32_t v2, v14, v17, v19, v20;
    struct s_1418a8eb0_33 *v3;
    struct s_1418a8eb0_34 *v4;
    uint8_t v5, v6, v15, v21;
    struct s_1418a8eb0_35 *v7;
    struct s_1418a8eb0_37 *v8;
    struct s_1418a8eb0_38 *v9;
    uint64_t v10, v11, v18, v22;
    struct s_1418a8eb0_36 *v12;
    struct s_1418a8eb0_39 *v13;
    void *v16;
    uint64_t local_50;
    uint64_t local_48;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1418a8eb0_32 *)sub_1450718b0(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_1418a8eb0_33 *)sub_144da10f0(v2);
    if (v3 != NULL) {
        if (sub_144f3ea40(v3->f0x650_64, 18) != 0) {
            return 0;
        }
        if (sub_144f3ea40(v3->f0x658_64, 18) != 0) {
            return 0;
        }
    }
    v4 = (struct s_1418a8eb0_34 *)sub_1450e1520(v2);
    if (v4 == NULL) {
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (struct s_1418a8eb0_35 *)v4->f0x90_64;
        if (v7 != NULL) {
            v8 = (struct s_1418a8eb0_37 *)v7->f0x20_64;
            if (v8 != NULL) {
                v9 = (struct s_1418a8eb0_38 *)v8->f0x28_64;
                if (v9 != NULL) goto L_b25;
            }
        }
        v10 = sub_144f3a1d0(v2);
        if (v10 == 0) {
            v5 = 0;
            v6 = 0;
            goto L_b9;
        }
        v11 = sub_144edcff0(v10 + 5136, 0);
        v12 = (struct s_1418a8eb0_36 *)sub_144f3e830(a1, (uint32_t)v11, 0);
        if (v12 == NULL) {
            v5 = 0;
            v6 = 0;
            goto L_b9;
        }
        v9 = (struct s_1418a8eb0_38 *)v12->f0x28_64;
        if (v9 == NULL) {
            v5 = 0;
            v6 = 0;
            goto L_b9;
        }
        r13 = 0;
    L_b25:
        v13 = (struct s_1418a8eb0_39 *)v9->f0x10_64;
        v14 = v13->f0x348_32;
        if (((uint8_t)v14 & 0x10) != 0 || (v13->f0x34c_8 & 0x20) != 0) {
            v5 = (v13->f0x352_8 & 0x20) == 0;
        } else {
            v5 = 0;
        }
        v6 = (v14 >> 23) & 1;
    }
L_b9:
    v15 = v5 | v6;
    if (v15 == 0 && (uint8_t)a2 == 0) {
        return 0;
    }
    v16 = (void *)a6;
    if (a3 != 0) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_50, v1->f0x2b20_16, v1->f0x2b22_8);
        v17 = *(uint32_u *)&g_14a9b3f50;
        v18 = sub_1452d2920(sub_14501bc50(local_50), 0, 0.039f, v17);
        v19 = v17;
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_50, v1->f0x2b20_16, v1->f0x2b22_8);
        v20 = *(uint32_u *)&g_14a9b3f50;
        v18 = sub_1452d2970(sub_14501bc50(local_50), 0, 0.039f, v20);
        v19 = v20;
    }
    if ((uint8_t)v18 != 0) {
        v21 = 1;
        if (v16 == NULL) {
            return v21;
        }
        *(uint32_u *)v16 = 1;
        return v21;
    }
    if (v15 == 0) {
        return 0;
    }
    if (a5 != 0) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_50, v1->f0x2b1c_16, v1->f0x2b1e_8);
        v22 = sub_1452d2920(sub_14501bc50(local_50), 0, 0.039f, v19);
        if ((uint8_t)v22 != 0) goto L_b19;
    }
    if (a4 == 0) {
        return 0;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_50, v1->f0x2b1c_16, v1->f0x2b1e_8);
    v22 = sub_1452d2970(sub_14501bc50(local_50), 0, 0.039f, v19);
    if ((uint8_t)v22 == 0) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_48, v1->f0x2f38_16, v1->f0x2f3a_8);
        v22 = sub_1407ccb90(local_48);
        if ((uint8_t)v22 == 0) {
            return 0;
        }
    }
L_b19:
    v21 = 1;
    if (((v16 == NULL) | v6) != 0) {
        return v21;
    }
    *(uint32_u *)v16 = 2;
    return v21;
}
