#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410143c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/network/network_140c7afa0.h"
#include "americas/src/sub_story/game/peds/peds_140c7b560.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t sub_1410143c0(struct s_1410143c0_0 *a1, struct s_1410143c0_1 *a2, uint8_t a3)
{
    bool v1;
    struct s_1410143c0_33 *v2;
    struct s_1410143c0_34 *v3;
    uint64_t v4, v8, v12, v14;
    struct s_1410143c0_35 *v5;
    struct s_1410143c0_37 *v6;
    struct s_1410143c0_36 *v7;
    struct s_1410143c0_39 *v9;
    struct s_1410143c0_40 *v10;
    uint32_t v11, v13, v16, v17;
    struct s_1410143c0_38 *v15;
    void *v18;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        return 0;
    }
    v1 = a2 == NULL;
    if (!v1 && *(uint8_t *)&g_1492de735 != 0 && a2->f0x30_8 == 3) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
            return 0;
        }
        v2 = (struct s_1410143c0_33 *)sub_14038fb50(a2->f0x9c_32);
        v3 = (struct s_1410143c0_34 *)sub_1408fe800(v2->f0x40_32, v2->f0x58_8);
        if (v3 != NULL && v3->f0x54_32 == 2) {
            return 0;
        }
    }
    v4 = sub_142b461b0(a1, a2);
    if ((uint8_t)v4 != 0) {
        return 1;
    }
    v5 = (struct s_1410143c0_35 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0xd8f68cc);
    if (v5 != NULL && v5->f0x78_32 == 1) {
        if (!v1) {
            if (sub_144dd0bd0(v5->f0x58_32) != (uint64_t)a2) {
                if (a3 == 0) {
                    return 0;
                }
                v6 = (struct s_1410143c0_37 *)sub_140c7b450(a1, a2);
                goto L_b22;
            }
        }
        v7 = (struct s_1410143c0_36 *)v5->f0x1f0_64;
        if (v7 != NULL && v7->f0xbd8_32 == 0 && (v7->f0xc0_64 & 0x40000000000001) == 1) {
            if ((uint8_t)sub_14348cb20(a1->f0x9c_32) != 0) {
                v8 = sub_1412c6f00(a1);
                return (uint8_t)v8 ^ 1;
            }
        }
    }
    if (a3 == 0) {
        return 0;
    }
    if (v1) {
        v6 = (struct s_1410143c0_37 *)sub_1413129c0(a1, 0);
    } else {
        v6 = (struct s_1410143c0_37 *)sub_140c7b450(a1, a2);
    }
L_b22:
    if (v6 == NULL) {
        v9 = (struct s_1410143c0_39 *)sub_1450da490(a1->f0x9c_32);
        if (v9 == NULL) {
            return 0;
        }
        v10 = (struct s_1410143c0_40 *)v9->f0xb10_64;
        if (v10 == NULL) {
            return 0;
        }
        if (!v1) {
            v9 = (struct s_1410143c0_39 *)sub_140c7b560((void *)v10 + 176, a2);
            if ((uint8_t)(uint64_t)v9 == 0) {
                return 0;
            }
        }
        if ((v10->f0x78_8 & 0xc0) != 0) {
            return 1;
        }
        return 0;
    }
    if ((v6->f0x4_8 & 0xc0) == 0) {
        return 0;
    }
    if ((v6->f0x8_8 & 0xb) != 0) {
        return 0;
    }
    v11 = v6->f0x1c_32;
    if (v11 == 0) {
        return 0;
    }
    v12 = 0;
    do {
        v13 = *(uint32_u *)((void *)v6 + (v12 << 2) + 32);
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 == 0x1ffff) goto continue_141014523;
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
        if (v15 == NULL) goto continue_141014523;
        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
        if (((v16 >> 17) & 0x3ff) != v13 >> 22) goto continue_141014523;
        v17 = v15->f0x30_32;
        if ((v16 & v17) != v17) goto continue_141014523;
        v18 = (void *)v15->f0x0_64;
        if (v18 == NULL) goto continue_141014523;
        v4 = sub_144de6230(*(uint32_u *)(v18 + (uint32_t)v14 * v15->f0x8_32 + 156));
        if (v4 == (uint64_t)a1) {
            return 1;
        }
    continue_141014523:
        v12 = v12 + 1;
    } while (v12 < v11);
    return 0;
}
