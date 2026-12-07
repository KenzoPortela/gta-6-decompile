#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14573e450.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1405009f0.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/peds/peds_143d67740.h"
#include "americas/src/sub_story/game/scene/scene_144a19100.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

void sub_14573e450(struct s_14573e450_0 *a1, struct class_146714218 *a2, struct class_146714220 *a3)
{
    uint64_t v1, v2;
    struct s_144f3ea40_0 *v3, *v9;
    struct s_14573e450_32 *v4;
    uint8_t v5;
    struct s_14573e450_33 *v6;
    struct s_14573e450_34 *v7;
    uint16_t v8;
    struct s_1452dfc40_1 *v10;
    uint64_t local_40;

    v1 = a1->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_144f3ea40_0 *)a1->f0x78_64;
    v4 = (struct s_14573e450_32 *)sub_1408835d0(v1, v3);
    v5 = *(uint8_t *)(v2 + 250);
    if ((v5 == 0 || (v5 <= 14 && ((uint32_t)0x718c >> ((uint32_t)v5 & 0x1f)) & 1)) && v4 != NULL && v5 <= 11) {
        if ((v4->f0xd0_32 & 0x7ff) == 516) {
            v6 = (struct s_14573e450_33 *)sub_1451a56d0(v3);
            if ((void *)v4 != v6) {
                if ((uint8_t)sub_1410497a0(v6) == 0) {
                    return;
                }
                sub_140fdecc0(v6, a2);
                if ((v6->f0xd0_32 & 0x7ff) != 462) {
                    return;
                }
                sub_144a19100(v6, a3); return;
            }
            v7 = (struct s_14573e450_34 *)sub_141854320(v5, a2, a3);
            if ((v7->f0xd0_32 & 0x7ff) == 462) {
                local_40 = (uint64_t)v7;
                v8 = v7->f0x2f0_16;
                if (((uint8_t)v8 & 4) == 0) {
                    v7->f0x2f0_16 = v8 | 4;
                }
                v9 = (struct s_144f3ea40_0 *)a1->f0x78_64;
                if (v9 != NULL) {
                    v10 = (struct s_1452dfc40_1 *)sub_14573e640(v9, v4);
                    if (v10 != NULL) {
                        sub_14573e630(v7, v10);
                        v7->f0xc6_8 = v7->f0xc6_8 | 4;
                        v7->f0xca_8 = v7->f0xca_8 | 2;
                        if ((uint8_t)sub_141154e20(a1, v7) == 0) {
                            sub_143d67740(&local_40);
                        }
                        return;
                    }
                }
            }
            if ((uint8_t)sub_141154e20(a1, v7) != 0) {
                return;
            }
            VCALL(v7, 0)(v7, 1); return;
        }
    }
    v7 = (struct s_14573e450_34 *)sub_141854320(v5, a2, a3);
    if (((v7 == NULL) | (uint8_t)sub_141154e20(a1, v7)) == 0) {
        VCALL(v7, 0)(v7, 1); return;
    }
    return;
}

void sub_14573e630(struct s_140500b20_0 *a1, struct s_1452dfc40_1 *a2)
{
    sub_140500b20(a1, a2, 0); return;
}

void *sub_14573e640(struct s_14573e640_0 *a1, void *a2)
{
    int32_t v1, v4;
    void *v2, *v5;
    int64_t v3;
    uint64_t v6;

    v1 = a1->f0x50_32;
    if (v1 >= 1) {
        v2 = (void *)a1 + 32;
        v3 = 0;
        v4 = v1;
        v5 = NULL;
        for (;;) {
            v6 = *(uint64_u *)v2;
            if (v6 == (uint64_t)a2) {
                sub_1452dfc40(v2, 0);
                v4 = a1->f0x50_32;
                v5 = (void *)v6;
            }
            v3 = v3 + 1;
            if (v3 >= v4) {
                return v5;
            }
            v2 = v2 + 8;
        }
    }
    return NULL;
}
