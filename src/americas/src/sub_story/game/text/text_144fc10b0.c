#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144fc10b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/text/text_144fc0f30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

int32_t sub_144fc10b0(struct s_144fe0120_0 *a1, struct s_144fc10b0_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_144fc10b0_32 *v3;
    uint8_t v4;
    struct s_144fc10b0_33 *v5;
    struct s_144fc10b0_34 *v6;
    struct s_144fc10b0_35 *v7;
    struct s_144fc10b0_36 *v8;
    void *v9;
    struct s_144fc10b0_37 *v10;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = sub_144eb3780(a2->f0x9c_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 != 0) {
        v3 = (struct s_144fc10b0_32 *)sub_144eb37f0(v1 + 64);
        if (v3 != NULL) {
            v4 = ((void *)v3 != a1) & (uint8_t)sub_144e238f0(v3->f0x9c_32);
            v2 = ((uint64_t)(uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | v4) & 0xffffffffffffff00) | (v4 ^ 1);
            if (v4 != 0) goto L_b5;
        }
    }
    v5 = (struct s_144fc10b0_33 *)a2->f0x20_64;
    if (v5 != NULL) {
        v2 = (v5->f0x41c_8 & 8) != 0 ? 0 : (uint32_t)(uint8_t)v2;
    }
L_b5:
    if (*(uint64_u *)&g_14ab760c8 == (uint64_t)a2) {
        v6 = *(ptr_u *)&g_14ab56e38;
        if (v6 != NULL) {
            v7 = (struct s_144fc10b0_35 *)sub_144da6540(v6->f0x9c_32);
            if (v7 != NULL) {
                v8 = (struct s_144fc10b0_36 *)v7->f0x1080_64;
                if (v8 != NULL) {
                    v2 = (v8->f0x1a_8 & 0xc) != 0 ? 0 : (uint32_t)(uint8_t)v2;
                    goto L_b10;
                }
            }
        }
    }
    v9 = (void *)a2 + 112;
    local_58 = *(uint128_t *)v9;
    sub_144dc3790(&local_58, local_38);
    if ((uint8_t)sub_145289370(local_38, 18) != 0) {
        return 0;
    }
    local_68 = *(uint128_t *)v9;
    sub_144dc3790(&local_68, local_48);
    if ((uint8_t)sub_145289370(local_48, 19) != 0) {
        return 0;
    }
L_b10:
    if ((uint8_t)v2 != 0) {
        v2 = (uint8_t)sub_144fc0f30(a1, a2->f0x30_8, a2->f0x9c_32) == 0 ? (uint32_t)(uint8_t)v2 : 0;
    }
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v10 = (struct s_144fc10b0_37 *)sub_144eb3780(a2->f0x9c_32);
    if (v10 == NULL) {
        return v2;
    }
    return (v10->f0x1a_8 & 8) != 0 ? 0 : (uint32_t)(uint8_t)v2;
}
