#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dbd0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/task/ai_140dbc920.h"
#include "americas/src/sub_story/game/task/ai_140dbcc20.h"
#include "americas/src/sub_story/game/camera/camera_143866140.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/vfx/vfx_14515d9e0.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"

int32_t sub_140dbd0d0(struct s_140dbd0d0_0 *a1, struct s_140dbd0d0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v19;
    struct s_140dbd0d0_32 *v4;
    struct s_140dbd0d0_33 *v5;
    uint64_t v6, v8;
    struct s_140dbd0d0_34 *v7;
    struct s_140dbd0d0_35 *v9;
    uint8_t v10, v11, v14, v15, v16;
    struct s_140dbd0d0_36 *v12;
    struct s_140dbd0d0_37 *v13;
    struct s_1404f60e0_0 *v17;
    struct s_140dbd0d0_39 *v18;
    struct s_140dbd0d0_38 *v20;

    v1 = (uint32_t)sub_140dbcc20(a1, a2, a3, a4);
    if (v1 != 0) {
        v2 = v1;
    } else {
        if (a1 != NULL) {
            sub_144edcc30(a1, 0);
        }
        v3 = a1->f0x9c_32;
        v4 = (struct s_140dbd0d0_32 *)sub_144da6540(v3);
        if (v4 != NULL) {
            v5 = (struct s_140dbd0d0_33 *)v4->f0x1080_64;
            if (v5 != NULL) {
                v6 = sub_140bc0170(v5->f0xf8_32);
                if (((v6 != 0) & (v6 == (uint64_t)a2)) != 0) {
                    return 129;
                }
            }
        }
        v7 = (struct s_140dbd0d0_34 *)sub_1404f56c0(a1->f0x20_64, v3);
        v8 = sub_14050e400(v3);
        v9 = (struct s_140dbd0d0_35 *)sub_144fa0d70(a2->f0x9c_32);
        if (v9 != NULL) {
            v10 = ((v9->f0x13_8 & 4) >> 2) | (uint8_t)v8;
            v11 = v10;
        } else {
            v10 = v8;
            v11 = v8;
        }
        if (v10 == 0) {
            if ((uint8_t)sub_140dbc920(v7) == 0) {
                v12 = (struct s_140dbd0d0_36 *)sub_14504fd40(a1);
                if (v12 == NULL) {
                    return 149;
                }
                if (((uint8_t)sub_144e737c0(v12->f0x70_64, v12->f0x78_64, 9) | v11) != 1) {
                    return 149;
                }
            }
        }
        v13 = (struct s_140dbd0d0_37 *)sub_144da6540(v3);
        v14 = 1;
        if (v13 == NULL) {
            v15 = 0;
            v16 = 0;
            v17 = NULL;
        } else {
            v17 = (struct s_1404f60e0_0 *)v13->f0x10e8_64;
            if (v17 == NULL) {
                v15 = 0;
                v16 = 0;
                v17 = NULL;
            } else {
                v15 = (uint8_t)sub_1404f63b0(v17, 0);
                v16 = (uint8_t)sub_1404f60e0(v17, 0);
                v14 = 0;
            }
        }
        if ((v15 | v16 | (uint8_t)(((uint32_t)a3 & 4) >> 2)) == 0) {
            if (((v7 == NULL) | !((a3 >> 20) & 1)) == 0) {
                v18 = (struct s_140dbd0d0_39 *)v7->f0x10_64;
                if ((v18->f0x35e_8 & 8) != 0 || v18->f0x2c_32 == 0xb7bbd827) goto L_b20;
            }
            if ((uint8_t)sub_1404f58f0(v7, a1->f0x9c_32) != 0) {
                return 79;
            }
        }
    L_b20:
        if ((v14 | v16 | (uint8_t)(((uint32_t)a3 & 8) >> 3)) == 0) {
            if ((uint8_t)sub_1404f6530(v17, (uint32_t)a3) != 0) {
                return 87;
            }
        }
        v19 = a2->f0x9c_32;
        if ((uint8_t)sub_1452efd70(v19) != 0) {
            if ((uint8_t)sub_143866140(v19) != 0) {
                return 124;
            }
        }
        if ((uint8_t)sub_14515d9e0(a2->f0x30_8, v19) != 0) {
            v20 = (struct s_140dbd0d0_38 *)sub_144dc3fe0(v19);
            if (v20 != NULL) {
                if (v20->f0x10_32 - 1 < 2) {
                    return 125;
                }
            }
        }
        if (((v7 == NULL) | !((a3 >> 21) & 1)) == 0) {
            if (*(int8_t *)(v7->f0x10_64 + 869) < 0) {
                return 162;
            }
        }
        v2 = 0;
    }
    return v2;
}
