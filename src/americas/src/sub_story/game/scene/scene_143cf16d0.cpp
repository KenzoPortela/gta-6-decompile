#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cf16d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424e2930.h"
#include "americas/src/sub_story/game/scene/scene_1438663c0.h"
#include "americas/src/sub_story/game/scene/scene_143d0ae20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_1450e68a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

int32_t class_146545240::vf6(void *a2)
{
    uint64_t r14;
    void *v1, *v4, *v17, *v20;
    uint8_t v2, v3;
    uint32_t v5, v11, v22, v23;
    struct s_143cf16d0_32 *v6;
    struct s_143cf16d0_33 *v7;
    struct s_143cf16d0_34 *v8;
    struct s_143cf16d0_35 *v9;
    struct s_143cf16d0_36 *v10;
    int32_t v12, v16;
    uint64_t v13, v18, v19;
    struct s_143cf16d0_37 *v14;
    struct s_143cf16d0_38 *v15;
    struct s_143cf16d0_40 *v21;
    struct s_143cf16d0_41 *v24;
    uint8_t local_688[280];
    uint8_t local_558[1312];

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint8_t *)(((char *)(v1)) + 250);
    v3 = ((r14 & 0xffffffffffffff00) | v2) - 1;
    if (v3 <= 7) {
        if (((uint32_t)243 >> ((uint32_t)v3 & 0x1f)) & 1) {
            return 0;
        }
    }
    if ((this->f0x222_8 & 0x10) == 0) {
        return 0;
    }
    v4 = ((char *)(v1)) + 156;
    v5 = *(uint32_u *)v4;
    v6 = (struct s_143cf16d0_32 *)sub_144dd1230(v5);
    if (v6 != NULL && (v6->f0x10_8 & 4) != 0) {
        return 0;
    }
    v7 = (struct s_143cf16d0_33 *)sub_144f80af0(v5);
    if (v7 != NULL && (int8_t)v7->f0x668_8 < 0) {
        return 0;
    }
    v8 = (struct s_143cf16d0_34 *)sub_144fe39f0(v5);
    if (v8 != NULL) {
        if (sub_144eb7510(((struct class_146628a10 *)(v8->f0x80_64)), 1) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_14518ceb0(v5) != 0 || (*(uint8_t *)(((char *)(v1)) + 238) & 0x40) != 0) {
        return 0;
    }
    v9 = (struct s_143cf16d0_35 *)sub_1424e2930(v5);
    if (v9 != NULL && v9->f0x128_8 != 0) {
        return 0;
    }
    if ((uint8_t)(v2 - 12) <= 2) {
        return sub_143d0ae20(((struct s_1400016d0_33 *)(v1)), a2);
    }
    if (this->f0x3f0_64 != 0) {
        return 0;
    }
    v10 = (struct s_143cf16d0_36 *)sub_14515d910(v5);
    if (v10 == NULL) {
        v11 = v5;
    } else {
        v12 = v10->f0x94_32;
        if (v12 < 1) {
            v11 = v5;
        } else {
            v13 = 0;
            do {
                v14 = ((struct s_143cf16d0_37 *)(*(ptr_u *)(v10->f0x98_64 + (v13 << 3))));
                if (v14 == NULL) goto continue_b25;
                if ((uint8_t)sub_144fbcfc0(v14->f0xa0_32, ((struct s_1400016d0_33 *)(v14->f0x110_64)), 0) != 0 && v14->f0x110_64 != 0) {
                    return 0;
                }
                if (v14->f0x290_64 != 0) {
                    return 0;
                }
            continue_b25:
                v13 = v13 + 1;
            } while ((uint64_t)v12 != v13);
            v11 = *(uint32_u *)v4;
        }
    }
    v15 = (struct s_143cf16d0_38 *)sub_144f1bf10(v11);
    if (v15 != NULL) {
        if ((uint8_t)sub_1450e68f0(v15) != 0) {
            v16 = v15->f0x24_32;
            if (v16 >= 1) {
                v17 = (void *)v15->f0x30_64;
                if (v17 != NULL) {
                    v18 = ((uint64_t)(uint32_t)v16 << 6) + ((uint64_t)(uint32_t)v16 << 7);
                    v19 = 0;
                    do {
                        v20 = ((char *)(v17)) + v19;
                        if ((*(uint8_t *)(*(uint64_u *)(((char *)(v20)) + 8) + 24) & 3) != 2) {
                            return 0;
                        }
                        if ((*(uint32_u *)(((char *)(v20)) + 88) & 0x40000) != 0) {
                            return 0;
                        }
                        v19 = v19 + 192;
                    } while (v18 != v19);
                }
            }
        }
    }
    v21 = (struct s_143cf16d0_40 *)sub_144dc3fe0(v11);
    if (v21 != NULL && v21->f0x40_64 != 0) {
        return 0;
    }
    if ((uint8_t)sub_1438663c0(v11) != 0) {
        return 0;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_558)), ((struct s_1400016d0_33 *)(v1)));
    sub_1404610f0(((struct s_1404610f0_0 *)(local_558)), ((struct s_1404610f0_1 *)(local_688)), 2);
    v22 = *(uint32_u *)&local_688[272];
    v23 = *(uint32_u *)&local_688[276];
    sub_1451f5440(((struct s_1404610f0_1 *)(local_688)));
    if (v22 != 0 && v23 != 0) {
        return 0;
    }
    v24 = (struct s_143cf16d0_41 *)sub_144eb3750(*(uint32_u *)v4);
    if (v24 != NULL) {
        if ((uint8_t)sub_144e238f0(v24->f0x9c_32) != 0) {
            return 0;
        }
    }
    *(uint32_u *)a2 = (uint32_t)(*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + 56) + 342) == 1) << 1;
    return ((uint64_t)v22 & 0xffffffffffffff00) | 1;
}
