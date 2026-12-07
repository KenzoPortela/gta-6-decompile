#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14142e4c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/scene/scene_14142e670.h"
#include "americas/src/sub_story/game/streaming/streaming_14142e6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14142e6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14142ea90.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_14142e4c0(struct s_14142e4c0_0 *a1, struct s_14142e4c0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8;
    struct s_14142e4c0_32 *v6;
    uint64_t v9;
    uint16_t v10, v13;
    struct s_14142e4c0_33 *v11;
    struct s_14142e4c0_34 *v12;
    void *v14;
    uint32_t local_68;
    uint8_t local_64[12];
    uint8_t local_58[24];

    v1 = a2->f0xe8_32;
    local_68 = a3;
    if ((v1 | 2) == 3) {
        return;
    }
    v2 = a2->f0xd4_32;
    v3 = a2->f0xd8_32;
    sub_144fa06a0(VCALL(a2, 5)(a2), local_58);
    v4 = (uint32_t)sub_14142e6f0(a1, local_58);
    if (v4 >= a1->f0x2170_16) {
        v5 = 0xffffffff;
    } else {
        v5 = *(uint32_u *)(a1->f0x2168_64 + (uint64_t)v4 * 240 + 216);
    }
    v6 = (struct s_14142e4c0_32 *)VCALL(a2, 22)(a2);
    if (v6 == NULL) {
        v7 = v4;
    } else {
        v8 = v6->f0xa0_32;
        v9 = sub_144f57870(v8);
        if (v9 == 0) {
            v7 = v4;
        } else {
            v10 = v8 >> 16;
            *(uint64_u *)&local_64[4] = v9;
            sub_144d9d8a0(v10, local_64);
            if (*(int32_u *)local_64 < 1) {
                v7 = v4;
            } else {
                sub_144d9d8a0(v10, local_64);
                v7 = *(uint32_u *)local_64 - 1;
                v5 = (uint32_t)sub_14142e6b0(a1, *(uint64_u *)&local_64[4]);
            }
        }
    }
    v11 = (struct s_14142e4c0_33 *)sub_14142e670(a1, v3);
    v12 = (struct s_14142e4c0_34 *)sub_14142e670(a1, v5);
    v13 = v12->f0x8_16;
    if (v5 == v3 && v7 == v2) {
        return;
    }
    if (v2 < v11->f0x8_16) {
        v14 = (void *)(v11->f0x0_64 + (uint64_t)v2 * 240);
        if (*(uint32_u *)(v14 + 224) == local_68) {
            sub_14142ea90(v14, 0xffffffff, 0);
        }
    }
    a2->f0xd4_32 = v7;
    a2->f0xd8_32 = v5;
    if (v7 < v13) {
        sub_14142ea90((uint64_t)v7 * 240 + v12->f0x0_64, local_68, a2); return;
    }
    return;
}
