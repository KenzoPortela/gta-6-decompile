#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144130be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/text/text_141beb230.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_144130be0(struct class_1465a9c60 *a1)
{
    uint32_t v1, v6, v9, v10, v13, v16, v17, v19, v20;
    uint64_t v2, v3, v7, v8, v14, v15, v18;
    struct s_144130be0_33 *v4;
    struct s_1451fcd90_0 *v5;
    struct s_144130be0_34 *v11;
    struct s_1451fcd90_0 *v12;
    bool v21;
    uint128_t v22, v23, v25;
    struct s_1450bc1b0_1 *v24;
    struct s_1409519a0_0 *v26;
    struct s_1409519a0_0 *v27;
    uint64_t local_418;
    uint64_t local_410;
    uint32_t local_408;
    uint32_t local_400;
    uint8_t local_3f8[16];
    uint8_t local_7e[38];

    if ((a1->f0x4a9_8 & 8) != 0) {
        v1 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
        v2 = sub_145007090(v1);
        v3 = a1->f0x40_64;
        v4 = (struct s_144130be0_33 *)sub_1406366b0(v3, 0);
        v5 = (struct s_1451fcd90_0 *)v4->f0x0_64;
        v6 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451fcdb0)(v5, 0);
        if (v6 != 0 && v5 != NULL) {
            v7 = 0;
            v8 = v6 - 1;
            do {
                v9 = (uint32_t)(v7 + v8) >> 1;
                v10 = (uint32_t)sub_1451fcd90(v5, v9);
                if (v10 < 0xa3d5eabe) {
                    v7 = v9 + 1;
                } else {
                    if (v10 == 0xa3d5eabe) {
                        sub_145213f90(&local_418, v5, v4->f0xc_32, v9);
                        v3 = a1->f0x40_64;
                        goto L_b11;
                    }
                    v8 = v9 - 1;
                }
            } while ((int32_t)v7 <= (int32_t)v8);
        }
        local_418 = 0xffffffffffffffff;
    L_b11:
        v11 = (struct s_144130be0_34 *)sub_1406366b0(v3, 1);
        v12 = (struct s_1451fcd90_0 *)v11->f0x0_64;
        v13 = (uint32_t)sub_1451fcdb0(v12);
        if (v13 != 0 && v12 != NULL) {
            v14 = 0;
            v15 = v13 - 1;
            do {
                v16 = (uint32_t)(v14 + v15) >> 1;
                v17 = (uint32_t)sub_1451fcd90(v12, v16);
                if (v17 < 0xa3d5eabe) {
                    v14 = v16 + 1;
                } else {
                    if (v17 == 0xa3d5eabe) {
                        sub_145213f90(&local_410, v12, v11->f0xc_32, v16);
                        goto L_b21;
                    }
                    v15 = v16 - 1;
                }
            } while ((int32_t)v14 <= (int32_t)v15);
        }
        local_410 = 0xffffffffffffffff;
    L_b21:
        v18 = local_410;
        *(uint64_u *)local_3f8 = v18;
        sub_145213ee0(local_3f8, &local_400);
        v19 = local_400;
        sub_145213ee0(&local_418, &local_408);
        if (v2 != 0) {
            v20 = local_408;
            sub_1452b3070(local_3f8);
            *(uint128_t *)local_3f8 = *(uint128_t *)(v2 + 288);
            v21 = v19 == v20;
            if (v21) {
                v22 = 0x3f800000;
            } else {
                v22 = 0;
            }
            sub_14544b920(local_3f8, 0x833ff9c9, v22, 1);
            if (a1->f0x458_32 == 0x41f750d5) {
                v23 = 0x3f800000;
            } else {
                v23 = 0;
            }
            sub_14544b920(local_3f8, 0x41f750d5, v23, 1);
            v24 = (struct s_1450bc1b0_1 *)((uint64_t (*)(FD_ANYARGS))sub_144da3240)(a1->f0x40_64, 213);
            sub_141beb230(a1, local_418, v24, local_3f8, 1, 0);
            sub_144de1380(local_7e);
            if (!v21) {
                sub_1452b3070(local_3f8);
                *(uint128_t *)local_3f8 = *(uint128_t *)(v2 + 432);
                sub_14544b920(local_3f8, 0x833ff9c9, 0.0f, 1);
                if (a1->f0x458_32 != 0x41f750d5) {
                    v25 = 0;
                } else {
                    v25 = 0x3f800000;
                }
                sub_14544b920(local_3f8, 0x41f750d5, v25, 1);
                sub_141beb230(a1, v18, ((uint64_t (*)(FD_ANYARGS))sub_144da3240)(a1->f0x40_64, 213), local_3f8, 1, 0);
                sub_144de1380(local_7e);
            }
        }
    }
    v26 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 876);
    if (v26 != NULL) {
        sub_1409519a0(v26, 1, 0x7585d45d);
    }
    v27 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 884);
    if (v27 != NULL) {
        sub_1409519a0(v27, 1, 0x7585d45d);
    }
    a1->f0x4a9_8 = a1->f0x4a9_8 & 0xf7;
    return;
}
