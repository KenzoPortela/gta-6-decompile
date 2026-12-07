#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d9b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fd3f0.h"
#include "americas/src/sub_story/game/animation/animation_1418fe0e0.h"
#include "americas/src/sub_story/game/animation/animation_141f7c530.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452fec90.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"

void *sub_1418d9b60(struct s_1418d9b60_0 *a1, struct s_1418d9b60_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t r12;
    uint32_t v1, v10, v12, v14, v15, v17;
    uint8_t v2, v11;
    struct s_1418d9b60_33 *v3;
    uint16_t v4;
    struct s_1418d9b60_35 *v5;
    struct s_1418d9b60_34 *v6, *v7;
    uint64_t v8, v13, v18;
    void *v9;
    struct s_1452feca0_0 *v16;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return NULL;
    }
    v1 = a2->f0x38_32;
    if ((uint8_t)sub_140006170(v1) == 0) {
        return NULL;
    }
    v2 = a2->f0x51_8;
    v3 = (struct s_1418d9b60_33 *)sub_140d6b730(a1->f0x9c_32, v2 ^ 1, v2);
    v4 = *(uint16_u *)&g_14ab72ec0;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = *(ptr_u *)&g_14ab72eb8;
        r12 = v4;
        v7 = v6;
        do {
            v8 = r12 >> 1;
            v9 = (void *)v7 + (v8 << 4);
            v10 = *(uint32_u *)v9;
            r12 = v10 >= v1 ? v8 : ~v8 + r12;
            v7 = (struct s_1418d9b60_34 *)(v10 < v1 ? (uint64_t)v9 + 16 : (uint64_t)v7);
        } while ((int64_t)r12 > 0);
        if ((uint64_t)v7 == (uint64_t)v6 + ((uint32_t)v4 << 4)) {
            v5 = NULL;
        } else if (v7->f0x0_32 != v1) {
            v5 = NULL;
        } else {
            v5 = (struct s_1418d9b60_35 *)v7->f0x8_64;
        }
    }
    if (v3 == NULL) {
        return sub_1418fd3f0(a1, a2);
    }
    if (v2 == 0) {
        v11 = 0;
    } else {
        v12 = v3->f0xd0_32;
        if (a2->f0xe4_32 == (uint32_t)((int32_t)(v12 << 14) >> 28)) {
            v11 = 0;
        } else {
            v13 = sub_1452fec40(v12, v3->f0x1e0_64, 0);
            v11 = 1;
            if ((uint8_t)v13 != 0) {
                if (a2->f0x3c_32 == -1) {
                    if (v5 != NULL) {
                        if ((uint8_t)sub_1452fec90(v5->f0x48_32) != 0) {
                            v11 = 0;
                        }
                    }
                } else {
                    v11 = 0;
                }
            }
        }
    }
    if (a3 != 0) {
        v11 = v11 | ((uint8_t)sub_141f7c530(a1, v3, a2) ^ 1);
    }
    if ((v3->f0x518_8 & 0x11) != 0) {
        v14 = v3->f0x770_32 ^ 0x11;
        v11 = (((a2->f0x7c_32 ^ 0x11) | v14) == 0) | v11;
    }
    if ((v11 | a4) == 1) {
        return sub_1418fd3f0(a1, a2);
    }
    if (v5 == NULL) {
        return (void *)v3;
    }
    if (sub_1405519b0(v3) == (uint64_t)v5) {
        return (void *)v3;
    }
    v15 = v3->f0xd0_32;
    v16 = (struct s_1452feca0_0 *)v3->f0x1e0_64;
    if ((uint8_t)sub_1452fec40(v15, v16, 1) == 0) {
        v17 = v15;
    } else {
        v18 = sub_140551f80(v16, v3->f0x3f0_64);
        if ((uint32_t)v18 == a2->f0x3c_32) {
            return (void *)v3;
        }
        v17 = v3->f0xd0_32;
        v16 = (struct s_1452feca0_0 *)v3->f0x1e0_64;
    }
    if ((uint8_t)sub_1452fec40(v17, v16, 1) != 0) {
        if ((uint8_t)sub_1452fec90(v5->f0x48_32) != 0) {
            sub_1418fe0e0(v3, a1, a2, 1);
        }
    }
    return (void *)v3;
}
