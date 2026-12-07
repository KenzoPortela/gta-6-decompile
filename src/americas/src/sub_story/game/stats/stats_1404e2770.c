#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e2770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a42650.h"
#include "americas/src/sub_story/game/stats/stats_1414671b0.h"
#include "americas/src/sub_story/game/peds/peds_142dbc880.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

uint64_t sub_1404e2770(struct s_1404e2770_0 *a1)
{
    uint32_t v1, v3, v11, v12, v16;
    struct s_1404e2770_32 *v2;
    struct s_1404e2770_33 *v4, *v6;
    bool v5;
    uint8_t v7;
    struct s_1404e2770_34 *v8, *v14;
    void *v9, *v15;
    int32_t v10;
    struct s_1404e2770_36 *v13;
    struct s_1404e2770_35 *v17;
    uint64_t local_48;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1404e2770_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x10_32;
    v4 = (struct s_1404e2770_33 *)v2->f0x8e8_64;
    v5 = !((v3 >> 11) & 1);
    if (((uint8_t)v3 & 0x20) == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_1404e2770_33 *)v2->f0x898_64;
    }
    v7 = v5 | (v4 == NULL);
    if (v7 == 1) {
        if (v6 == NULL) goto L_b14;
        v4 = v6;
    }
    v8 = (struct s_1404e2770_34 *)sub_144eb3780(v4->f0x9c_32);
    if (v8 != NULL) {
        v9 = (void *)v8 + 64;
        local_48 = (uint64_t)v8;
        v10 = (uint32_t)sub_1450e1d80(v9, a1);
        if (v10 < 0) {
            if (v7 == 0) {
                if ((v2->f0x39_8 & 2) == 0) {
                    v11 = v10;
                } else {
                    v11 = (uint32_t)sub_140a42650(v9, a1);
                }
            } else {
                if (v6 == NULL) {
                    v11 = v10;
                    return sub_1451eddb0(v8->f0x8_64, v11);
                }
                if ((uint8_t)sub_145234ca0(v2, 1) != 0) {
                    v12 = (uint32_t)sub_1414671b0(v1);
                    if (v12 == -1) {
                        v11 = 0xffffffff;
                        goto L_b10;
                    }
                    v13 = (struct s_1404e2770_36 *)sub_145234b10(v2);
                    if (v13 == NULL) {
                        v11 = v12;
                        goto L_b10;
                    }
                    v14 = (struct s_1404e2770_34 *)sub_144eb3780(v13->f0x9c_32);
                    v11 = v12;
                    v8 = v14 != NULL ? v14 : v8;
                    goto L_b10;
                }
                if (!((v3 >> 21) & 1)) {
                    v11 = v10;
                    goto L_b10;
                }
                v11 = (uint32_t)sub_140a42650(v9, a1);
            }
        } else {
            v11 = v10;
        }
        if (v6 == NULL) {
            return sub_1451eddb0(v8->f0x8_64, v11);
        }
    L_b10:
        v15 = (void *)sub_14518cf10(v6->f0x9c_32);
        if ((int32_t)v11 < 1 || v15 == NULL) {
            return sub_1451eddb0(v8->f0x8_64, v11);
        }
        if ((uint8_t)sub_1409713f0(v15, v11) != 0) {
            return 0;
        }
        return sub_1451eddb0(v8->f0x8_64, v11);
    }
L_b14:
    if ((uint8_t)sub_145234ca0(v2, 1) == 0) {
        return 0;
    }
    v16 = (uint32_t)sub_1414671b0(v1);
    if (v16 == -1) {
        return 0;
    }
    v17 = (struct s_1404e2770_35 *)sub_145234b10(v2);
    if (v17 == NULL) {
        v17 = (struct s_1404e2770_35 *)sub_142dbc880(v2, 1);
        if (v17 == NULL) {
            return 0;
        }
    }
    v8 = (struct s_1404e2770_34 *)sub_144eb3780(v17->f0x9c_32);
    if (v8 != NULL) {
        v11 = v16;
        return sub_1451eddb0(v8->f0x8_64, v11);
    }
    return 0;
}
