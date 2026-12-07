#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14454d100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

uint64_t sub_14454d100(struct s_14454d100_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_14454d100_32 *v1;
    struct s_1451e3ff0_1 *v2;
    uint32_t v3, v5, v8, v9, v10, v13, v16, v17, v18;
    int32_t v4, v12;
    uint64_t v6, v7, v14, v15, v21, v22;
    struct s_1451e3ff0_1 *v11;
    struct s_14454d100_33 *v19;
    struct s_144dd3550_0 *v20;
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_14454d100_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e2d320;
    v3 = v1->f0x68_32;
    v4 = (uint32_t)sub_145352f90(v2);
    if (v4 < 1 || v2 == NULL) {
        v5 = 0xffffffff;
    } else {
        v6 = 0;
        v7 = (uint32_t)(v4 - 1);
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = (uint32_t)sub_145352f70(v2, v8);
            if (v9 < v3) {
                v6 = v8 + 1;
            } else {
                if (v9 <= v3) {
                    sub_1451e3fc0(&local_44, v2, v8);
                    v5 = local_44;
                    goto L_b11;
                }
                v7 = v8 - 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
        v5 = 0xffffffff;
    }
L_b11:
    *(uint32_u *)local_50 = v5;
    *(uint32_u *)&local_50[4] = 0xffffffff;
    sub_145213ee0(local_50, local_60);
    if (*(uint32_u *)local_60 - 1 > 0xfffffffc) {
        return 0;
    }
    *(uint64_u *)local_60 = *(uint64_u *)local_50;
    sub_145213ee0(local_60, local_58);
    v10 = *(uint32_u *)local_58;
    v11 = (struct s_1451e3ff0_1 *)sub_144dd3550(sub_144ddb100(0), v10, 168);
    if (v11 == NULL) {
        return 0;
    }
    v12 = (uint32_t)sub_145352f90(v11);
    if (v12 < 1) {
        v13 = 0xffffffff;
    } else {
        v14 = 0;
        v15 = (uint32_t)(v12 - 1);
        do {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = (uint32_t)sub_145352f70(v11, v16);
            if (v17 < a2) {
                v14 = v16 + 1;
            } else {
                if (v17 <= a2) {
                    sub_1451e3fc0(&local_48, v11, v16);
                    v13 = local_48;
                    goto L_b22;
                }
                v15 = v16 - 1;
            }
        } while ((int32_t)v14 <= (int32_t)v15);
        v13 = 0xffffffff;
    }
L_b22:
    *(uint32_u *)local_58 = v13;
    *(uint32_u *)&local_58[4] = 0xffffffff;
    sub_145213ee0(local_58, local_60);
    if (*(uint32_u *)local_60 - 1 > 0xfffffffc) {
        return 0;
    }
    v18 = *(uint32_u *)local_58;
    v19 = (struct s_14454d100_33 *)sub_144dd3550(sub_144ddb100(0), v18, 328);
    if (v19 == NULL) {
        return 0;
    }
    v20 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    if (a3 == 0) {
        v21 = v19->f0x4_32;
    } else {
        v21 = v19->f0x8_32;
    }
    sub_144dd3330(v21, local_60);
    v22 = sub_144dd3550(v20, *(uint32_u *)local_60, 10);
    return v22;
}
