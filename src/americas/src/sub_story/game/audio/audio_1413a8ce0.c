#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413a8ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/system/system_140323f10.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/audio/audio_1413a8e60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e0ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/task/ai_1452dd750.h"

int8_t sub_1413a8ce0(struct s_140323f10_1 *a1, struct s_1413a8db0_1 *a2, void *a3)
{
    uint32_t v1, v2;
    uint32_t local_1c;

    if ((uint8_t)sub_1413a8d40(a1) == 0) {
        return 0;
    }
    local_1c = 3;
    if ((uint8_t)sub_1413a8db0(a1, a2, &local_1c) == 0) {
        return 0;
    }
    v1 = local_1c;
    if (v1 != 3) {
        if (v1 != 2) {
            return 0;
        }
        v2 = 0xbb0b3cb2;
    } else {
        v2 = 0x12b859fc;
    }
    *(uint32_u *)a3 = v2;
    return 1;
}

int32_t sub_1413a8d40(struct s_1413a8d40_0 *a1)
{
    struct s_1413a8d40_32 *v1;
    struct s_1413a8d40_33 *v2;
    uint32_t v3;
    struct s_1413a8d40_34 *v4;

    v1 = (struct s_1413a8d40_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1413a8d40_33 *)v1->f0x1eb0_64;
    if (v2 != NULL) {
        v3 = v2->f0xd8_32;
        if ((uint8_t)sub_1452dd750(v3) != 0) {
            v4 = (struct s_1413a8d40_34 *)sub_1451e0ce0(a1, v3, 0);
            if (v4 == NULL) {
                return 0;
            }
            return (uint32_t)(v4->f0x18_8 & 1);
        }
    }
    return 0;
}

int32_t sub_1413a8db0(struct s_140323f10_1 *a1, struct s_1413a8db0_1 *a2, void *a3)
{
    uint64_t v1, v4;
    struct s_1413a8db0_33 *v2;
    struct s_1413a8db0_34 *v3;
    void *v5;
    uint32_t v6;

    if (*(int8_t *)(a2->f0x10_64 + 849) < 0) {
        return 0;
    }
    v1 = sub_1413a8e60(a1, a2, 0, 0x981f195b, 0);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1413a8db0_33 *)sub_1403744e0(v1);
    if (v2->f0x8_16 == 0) {
        return 0;
    }
    v3 = (struct s_1413a8db0_34 *)v2->f0x0_64;
    v4 = sub_1401ebf30(v3->f0x0_32, v3->f0x4_32);
    if (v4 != 0) {
        v5 = (void *)(v4 + 24);
        if ((uint8_t)sub_145272f60(v5, 4, 3) == 0) {
            if ((uint8_t)sub_145272f60(v5, 4, 2) == 0) {
                return 0;
            }
            v6 = 2;
        } else {
            v6 = 3;
        }
        *(uint32_u *)a3 = v6;
        return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
