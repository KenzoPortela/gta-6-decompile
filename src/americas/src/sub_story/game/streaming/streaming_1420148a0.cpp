#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420148a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/streaming/streaming_140312600.h"
#include "americas/src/sub_story/game/task/ai_1416265c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_1463f9520::vf9(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint8_t a4)
{
    uint64_t rdi;
    uint32_t v1, v2, v4, v10, v14;
    struct s_1420148a0_32 *v3;
    struct s_1420148a0_33 *v5;
    struct s_1420148a0_34 *v6;
    uint16_t v7;
    float v8;
    void *v9, *v13;
    uint64_t v11, v12;
    uint32_t local_30;
    uint32_t local_2c;

    if (a2 == NULL) {
        v1 = (rdi & 0xffffffffffffff00) | (uint8_t)(a3 != NULL);
    } else {
        if (a3 == NULL) {
            return 0;
        }
        if ((a2->f0xec_32 & 0x10000) != 0) {
            return 0;
        }
        if (this->f0x19_8 != 1) {
            return 1;
        }
        if ((uint8_t)sub_144fa4c80(a2, 26) != 0) {
            return 1;
        }
        sub_140312470(&local_2c, a2, a3, 1);
        v2 = local_2c;
        v3 = (struct s_1420148a0_32 *)sub_144fa4a90(a2->f0x9c_32);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = (struct s_1420148a0_33 *)v3->f0x18_64;
            if (v5 == NULL) {
                v4 = 0;
            } else if ((v5->f0x64_8 & 4) != 0) {
                if ((uint8_t)sub_14003cf60(a2, a3, 2) == 0) {
                    v4 = 0;
                } else {
                    sub_142ffa4a0(&local_30, a2);
                    v6 = (struct s_1420148a0_34 *)sub_140312600(((struct s_140067900_33 *)(*(uint64_u *)&g_14abb81f8)), local_30);
                    if (v6 == NULL) {
                        v4 = 0;
                    } else {
                        v7 = v6->f0x20_16;
                        if (v7 == 0) {
                            v4 = 0;
                        } else {
                            v8 = *(float_u *)&g_1499f75f0;
                            v9 = (void *)v6->f0x18_64;
                            v10 = *(uint32_u *)&g_1499f75f4;
                            v11 = (uint64_t)((uint32_t)v7 << 4) * 3;
                            v12 = 0;
                            v4 = 0;
                            do {
                                v13 = ((char *)(v9)) + v12;
                                if (*(uint32_u *)v13 == v2) {
                                    v14 = f32_to_i64_trunc(f32_round_floor(v8 * (float)*(int32_u *)(((char *)(v13)) + 8)));
                                    v4 = v14 <= v10 ? v10 : v14;
                                }
                                v12 = v12 + 48;
                            } while (v11 != v12);
                        }
                    }
                }
            } else {
                v4 = 0;
            }
        }
        if (v2 != 0) {
            if ((uint8_t)sub_140100770(a3, v2, (a4 & 1) == 0, v4) != 0) {
                return 0;
            }
        }
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    return v1;
}
