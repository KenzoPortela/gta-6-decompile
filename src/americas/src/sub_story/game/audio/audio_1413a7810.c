#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413a7810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/audio/audio_1413a7980.h"
#include "americas/src/sub_story/game/text/text_141493640.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int8_t sub_1413a7810(struct s_1413a7810_0 *a1, struct s_1439a4d80_2 *a2, struct s_1413a7810_2 *a3)
{
    uint32_t v1, v9, v10;
    struct s_1413a7810_33 *v2;
    struct s_1413a7810_34 *v3;
    struct s_1413a7810_35 *v4;
    struct s_144f3ea40_0 *v5;
    uint8_t v6, v8;
    uint64_t v7;

    if ((void *)a1 == a2 || a1->f0x30_8 != 3) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    if ((a1->f0x34_8 & 1) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1413a7810_33 *)sub_144dd7540(v1);
    if (v2 != NULL && (v2->f0x10_8 & 0x20) != 0 && v2->f0x898_64 != 0) {
        return 0;
    }
    v3 = (struct s_1413a7810_34 *)sub_145226dc0(v1);
    if (v3 != NULL) {
        v3 = (struct s_1413a7810_34 *)sub_1439a4d80(v3->f0x8_64, v3->f0x680_32, a2);
        if ((uint8_t)(uint64_t)v3 != 0) {
            v4 = (struct s_1413a7810_35 *)sub_144da10f0(v1);
            if (v4 == NULL) {
                v3 = (struct s_1413a7810_34 *)sub_141494180(v1);
                if ((uint8_t)(uint64_t)v3 == 0) {
                    return 0;
                }
            } else {
                v5 = (struct s_144f3ea40_0 *)v4->f0x650_64;
                if (sub_144f3ea40(v5, 413) != 0) {
                    v6 = 1;
                } else {
                    v6 = (uint8_t)sub_141494180(v1);
                }
                v3 = (struct s_1413a7810_34 *)sub_144f3ea40(v5, 1);
                if (v3 == NULL) {
                    v3 = (struct s_1413a7810_34 *)sub_144f3ea40(v5, 233);
                    if (v3 == NULL) {
                        v7 = sub_144f3ea40(v5, 114);
                        v8 = v7 == 0;
                        if ((~v6 & v8) != 0) {
                            return 0;
                        }
                        v3 = (struct s_1413a7810_34 *)((v7 & 0xffffffffffffff00) | v8);
                    }
                }
            }
        }
    }
    if (a3 == NULL) {
        return 1;
    }
    if (a3->f0x4_32 != 0) {
        v9 = ~a1->f0xa4_32;
        if ((v9 & 0x7ffe) == 0) {
            v3 = (struct s_1413a7810_34 *)(uint64_t)v9;
        } else {
            v10 = a1->f0xa0_32;
            v3 = (struct s_1413a7810_34 *)sub_144d9d7a0((uint16_t)v10, v10 >> 16);
            if ((uint8_t)(uint64_t)v3 != 0) {
                v3 = (struct s_1413a7810_34 *)sub_1413a7980(a1, a3);
                if ((uint8_t)(uint64_t)v3 == 0) {
                    return 0;
                }
            }
        }
    }
    return 1;
}
