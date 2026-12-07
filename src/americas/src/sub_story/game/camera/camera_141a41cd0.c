#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141a41cd0.h"
#include "americas/src/sub_story/game/audio/audio_140087ad0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/camera/camera_141a41f10.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"

void sub_141a41cd0(struct s_141a41cd0_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_141a41cd0_32 *v1;
    struct s_141a41cd0_39 *v2;
    uint64_t v3, v8, v11;
    struct s_141a41cd0_41 *v4;
    struct s_141a41cd0_42 *v5;
    struct s_141a41f10_1 *v6;
    struct s_141a41cd0_33 *v7;
    struct s_141a41cd0_36 *v9;
    struct s_141a41cd0_37 *v10;
    uint8_t local_28;

    v1 = (struct s_141a41cd0_32 *)sub_140087ad0(a1, 0);
    if (a2 != 0) {
        if (v1 != NULL) {
            v2 = (struct s_141a41cd0_39 *)sub_1405354d0(v1->f0x48_64, v1->f0x70_64);
            if (v2 != NULL) {
                if ((*(uint8_t *)(v2->f0x10_64 + 862) & 1) == 0) {
                    if (v1->f0x30_64 == 0 || v1->f0x38_64 == 0) {
                        if ((uint8_t)sub_144fc2ca0(v1->f0x40_32) != 0) goto L_b24;
                    }
                    v3 = sub_140b19220(*(uint32_u *)(a1->f0x10_64 + 156));
                    if (*(uint128_u *)v3 != *(uint128_u *)&v1->f0x30_64) {
                        local_28 = 1;
                        sub_141a41f10(a1, (void *)v1 + 48, 0, a3);
                    }
                }
            }
        }
    L_b24:
        v4 = (struct s_141a41cd0_41 *)sub_140087ad0(a1, 1);
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_141a41cd0_42 *)sub_1405354d0(v4->f0x48_64, v4->f0x70_64);
        if (v5 == NULL) {
            return;
        }
        if ((*(uint8_t *)(v5->f0x10_64 + 862) & 1) != 0) {
            return;
        }
        if (v4->f0x30_64 == 0 || v4->f0x38_64 == 0) {
            if ((uint8_t)sub_144fc2ca0(v4->f0x40_32) != 0) {
                return;
            }
        }
        v6 = (void *)v4 + 48;
    } else {
        if (v1 != NULL) {
            v7 = (struct s_141a41cd0_33 *)sub_1450976f0(v1->f0x20_64, v1->f0x70_64);
            if (v7 != NULL) {
                if ((*(uint8_t *)(v7->f0x10_64 + 862) & 1) == 0) {
                    if (v1->f0x8_64 == 0 || v1->f0x10_64 == 0) {
                        if ((uint8_t)sub_144fc2ca0(v1->f0x18_32) != 0) goto L_b8;
                    }
                    v8 = sub_140b19220(*(uint32_u *)(a1->f0x10_64 + 156));
                    if (*(uint128_u *)v8 != *(uint128_u *)&v1->f0x8_64) {
                        local_28 = 1;
                        sub_141a41f10(a1, (void *)v1 + 8, 0, a3);
                    }
                }
            }
        }
    L_b8:
        v9 = (struct s_141a41cd0_36 *)sub_140087ad0(a1, 1);
        if (v9 == NULL) {
            return;
        }
        v10 = (struct s_141a41cd0_37 *)sub_1450976f0(v9->f0x20_64, v9->f0x70_64);
        if (v10 == NULL) {
            return;
        }
        if ((*(uint8_t *)(v10->f0x10_64 + 862) & 1) != 0) {
            return;
        }
        if (v9->f0x8_64 == 0 || v9->f0x10_64 == 0) {
            if ((uint8_t)sub_144fc2ca0(v9->f0x18_32) != 0) {
                return;
            }
        }
        v6 = (void *)v9 + 8;
    }
    v11 = sub_140b19220(*(uint32_u *)(a1->f0x10_64 + 156));
    if (*(uint128_u *)v11 == *(uint128_u *)v6) {
        return;
    }
    local_28 = 1;
    sub_141a41f10(a1, v6, 1, a3);
    return;
}
