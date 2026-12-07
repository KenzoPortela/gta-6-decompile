#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143b970d0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/scene/scene_14159c980.h"
#include "americas/src/sub_story/game/scene/scene_1417f8820.h"
#include "americas/src/sub_story/game/scene/scene_14207cc60.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"

int8_t sub_143b970d0(struct s_143b970d0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v7, v8, v13;
    uint8_t v4;
    void *v5, *v11;
    struct s_143b970d0_32 *v6, *v9;
    struct s_143b970d0_33 *v10;
    struct s_143b970d0_34 *v12;

    v1 = a1->f0x820_64;
    if ((v1 & 0x280) == 0) {
        if ((int16_t)v1 >= 0) {
            if ((uint8_t)sub_14159c980(a1) != 0 && (a1->f0x821_8 & 4) == 0) {
                return 0;
            }
            v2 = sub_1417f8820(a1);
            v3 = a1->f0x820_64;
            if (((((uint8_t)v3 & 4) == 0) | ((uint8_t)((v3 >> 10) & 1) & (uint8_t)v2)) != 0) {
                return 0;
            }
        }
        if ((uint8_t)sub_14207cc60(a1) == 0) {
            v4 = 0;
        } else {
            v5 = (void *)sub_14151de00(a1);
            v6 = (struct s_143b970d0_32 *)a1->f0x3e0_64;
            if (v6 == NULL) {
                v4 = 1;
            } else {
                v7 = sub_14534beb0(v6);
                if (v5 == NULL) {
                    v4 = 1;
                } else if (v7 == 0) {
                    v4 = 1;
                } else {
                    v8 = VCALL(v5, 13)(v5);
                    if ((uint8_t)v8 == 0) {
                        v4 = 1;
                    } else {
                        v9 = (struct s_143b970d0_32 *)a1->f0x3e0_64;
                        if (v9 == NULL) {
                            v4 = 0;
                        } else {
                            v10 = (struct s_143b970d0_33 *)sub_144ed0b20(v9->f0xc_32);
                            if (v10 == NULL) {
                                v4 = 0;
                            } else {
                                if ((v10->f0x215_8 & 2) == 0 || (int32_t)v10->f0x208_32 > 2) {
                                    return 0;
                                }
                                v11 = (void *)a1->f0x8a8_64;
                                if (v11 == NULL) {
                                    v4 = 1;
                                } else {
                                    v12 = (struct s_143b970d0_34 *)VCALL(v11, 15)(v11, a1->f0x9a8_32);
                                    if (v12 == NULL) {
                                        v4 = 1;
                                    } else {
                                        v13 = sub_144dc06c0(v12->f0x20_32);
                                        v4 = (uint32_t)v13 < 3000;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        v4 = 0;
    }
    return v4;
}
