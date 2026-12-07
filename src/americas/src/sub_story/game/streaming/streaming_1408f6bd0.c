#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/network/network_141a99690.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"

int8_t sub_1408f6bd0(struct s_1408f6bd0_0 *a1)
{
    struct s_1408f6bd0_32 *v1;
    uint32_t v2, v8;
    struct s_1408f6bd0_33 *v3;
    uint8_t v4, v6;
    struct s_1408f6bd0_34 *v5;
    uint64_t v7, v12, v14;
    struct s_1408f6bd0_35 *v9;
    struct s_1408f6bd0_36 *v10;
    int32_t v11;
    int64_t v13;

    v1 = (struct s_1408f6bd0_32 *)sub_145213ad0(a1->f0x40_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1408f6bd0_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x1f40_32 == 6;
    }
    v5 = (struct s_1408f6bd0_34 *)sub_144db7b80(v2);
    if (v5 != NULL) {
        v6 = v5->f0x10_32 >> 31;
    } else {
        v6 = 0;
    }
    v7 = sub_144db7b40(v2);
    if (v6 != 0 || (v4 | (uint8_t)v7) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1408f6d00(a1) != 0) {
        return 0;
    }
    v8 = v1->f0x9c_32;
    if ((uint32_t)sub_144e23940(v8) != 3) {
        return 0;
    }
    v9 = (struct s_1408f6bd0_35 *)sub_1451e6790(v8);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_1408f6bd0_36 *)v9->f0x10_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10->f0x370_32 - 1;
    if (v11 < 0) {
        return 0;
    }
    v12 = (uint64_t)(uint32_t)v11 * 88 + 24;
    v13 = (uint64_t)(uint32_t)v11 + 1;
    for (;;) {
        v14 = v9->f0x10_64 + v12;
        if ((uint32_t)sub_144dc06c0(*(uint32_u *)(v14 + 24)) > 999) {
            return 0;
        }
        if (*(uint8_t *)(v14 + 56) != 1) goto continue_b18;
        if ((uint32_t)sub_1452f70d0(*(uint32_u *)v14, *(uint32_u *)(v14 + 4), 0, 0) == 4) {
            v7 = sub_141a99690(*(uint64_u *)(v14 + 40));
            if ((uint32_t)v7 == 6) {
                return 1;
            }
        }
    continue_b18:
        if (v13 > 1) {
            v12 = v12 - 88;
            v13 = v13 - 1;
        } else {
            break;
        }
    }
    return 0;
}

int32_t sub_1408f6d00(struct s_1408f6d00_0 *a1)
{
    uint64_t rdi;
    uint16_t v1, v3;
    uint64_t v2;
    struct s_1408f6d00_32 *v4;
    uint64_t local_20;

    sub_140347fd0(&local_20, &g_147bc8550);
    v1 = a1->f0x18_16;
    if (v1 == 0) {
        rdi = 0;
        sub_1402c59f0(local_20);
        return rdi;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
        if (v4->f0x1f4_32 != 3) goto continue_b3;
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1451dc740(v4, 1) != 0) {
            sub_1402c59f0(local_20);
            return rdi;
        }
        v3 = a1->f0x18_16;
    continue_b3:
        v2 = v2 + 1;
    } while (v2 < v3);
    rdi = 0;
    sub_1402c59f0(local_20);
    return rdi;
}
