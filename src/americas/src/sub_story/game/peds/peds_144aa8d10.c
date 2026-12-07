#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa8d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

int32_t sub_144aa8d10(struct s_144aa8d10_0 *a1)
{
    uint64_t v1, v2, v7, v15, v22;
    struct s_144aa8d10_32 *v3;
    uint32_t v4, v8, v11, v17;
    struct s_144aa8d10_33 *v5;
    void *v6;
    struct s_144aa8d10_34 *v9, *v16;
    struct s_144aa8d10_35 *v10;
    struct s_144aa8d10_36 *v12;
    struct s_144aa8d10_37 *v13;
    int32_t v14, v21;
    struct s_144aa8d10_38 *v18;
    struct s_144aa8d10_39 *v19;
    struct s_144aa8d10_40 *v20;
    struct s_140d14d60_0 *v23;
    uint8_t local_50[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_50 = v1;
    *(uint64_u *)&local_50[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144aa8d10_32 *)sub_140d35050(local_50);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)(v3->f0xfa_8 - 5) > 1) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_144aa8d10_33 *)sub_144eb3780(v4);
    v6 = (void *)v5 + 64;
    v7 = sub_144db6280(v5->f0x8_64);
    v8 = 0;
    v9 = NULL;
    for (;;) {
        if (v8 == (uint32_t)v7) break;
        v10 = (struct s_144aa8d10_35 *)sub_144db6390(v6, v8);
        if (v10 != NULL) {
            v11 = v10->f0x9c_32;
            v12 = (struct s_144aa8d10_36 *)sub_144fa1860(v11);
            v9 = (struct s_144aa8d10_34 *)(((uint64_t)v9 & 0xffffffffffffff00) | 1);
            if ((v12->f0xe5b_8 & 0x20) != 0) {
                return (uint64_t)v9;
            }
            v13 = (struct s_144aa8d10_37 *)sub_144da10f0(v11);
            if ((v13->f0x3c2_8 & 0x40) != 0) {
                v14 = v13->f0x3b8_32;
                if (v14 >= 1) {
                    v15 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)((void *)v13 + (v15 << 2) + 850) << 16 == 0x560000) break;
                        v15 = v15 + 1;
                        if ((uint64_t)v14 == v15) goto L_b8;
                    }
                    if (sub_144f3ea40(v13->f0x650_64, 86) != 0) {
                        return (uint64_t)v9;
                    }
                }
            }
        }
    L_b8:
        v16 = (struct s_144aa8d10_34 *)sub_14503f300(v6, v8);
        if (v16 == NULL) goto continue_b13;
        v17 = v16->f0x9c_32;
        v18 = (struct s_144aa8d10_38 *)sub_144dd7540(v17);
        if ((((void *)v16 == v10) | (v18 == NULL)) != 0 || v18->f0x898_64 != (uint64_t)v3) {
            v9 = v16;
            goto continue_b13;
        }
        v19 = (struct s_144aa8d10_39 *)sub_144fa1860(v17);
        v9 = (struct s_144aa8d10_34 *)(((uint64_t)v16 & 0xffffffffffffff00) | 1);
        if ((v19->f0xe5b_8 & 0x20) != 0) {
            return (uint64_t)v9;
        }
        v20 = (struct s_144aa8d10_40 *)sub_144da10f0(v17);
        if ((v20->f0x3c2_8 & 0x40) == 0) goto continue_b13;
        v21 = v20->f0x3b8_32;
        if (v21 < 1) goto continue_b13;
        v22 = 0;
        for (;;) {
            if ((uint32_t)*(uint16_u *)((void *)v20 + (v22 << 2) + 850) << 16 == 0x560000) break;
            v22 = v22 + 1;
            if ((uint64_t)v21 == v22) goto continue_b13;
        }
        if (sub_144f3ea40(v20->f0x650_64, 86) != 0) {
            return (uint64_t)v9;
        }
    continue_b13:
        v8 = v8 + 1;
    }
    v23 = (struct s_140d14d60_0 *)sub_14518cf60(v4);
    if (v23 != NULL) {
        return sub_140d14d60(v23);
    }
    return 0;
}
