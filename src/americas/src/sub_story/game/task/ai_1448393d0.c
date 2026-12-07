#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1448393d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"

int32_t sub_1448393d0(struct s_1448393d0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v6, v7, v9, v10, v11;
    uint32_t v3, v4, v5;
    struct s_1448393d0_32 *v8;
    uint64_t local_28;

    v1 = sub_140347fd0(&local_28, a1);
    if (a2 == 0) {
        v2 = 0;
        v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
        sub_1402c59f0(local_28);
        return v3;
    }
    v4 = a1->f0x28_32;
    if (v4 == 0) {
        v2 = 0;
        v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
        sub_1402c59f0(local_28);
        return v3;
    }
    v5 = v4 - 1;
    v6 = ((a2 + 0x651e95c4d06fbfb1) ^ 0xb) * 0x9ddfea08eb382d69;
    v7 = ((v6 >> 47) ^ v6 ^ 0xb) * 0x9ddfea08eb382d69;
    v1 = a1->f0x30_64;
    v8 = (struct s_1448393d0_32 *)(v1 + ((uint64_t)((((uint32_t)(v7 >> 47) ^ (uint32_t)v7) * 0xeb382d69) & v5) << 4));
    v9 = *(uint64_u *)v8;
    if (v9 == 0) {
        v2 = 0;
        v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
        sub_1402c59f0(local_28);
        return v3;
    }
    do {
        if (v9 != a2) goto continue_144839478;
        v10 = v8->f0x8_64;
        if ((v10 & 0x3c00000000000000) != 0x2c00000000000000) goto continue_144839478;
        if (((uint32_t)(v10 >> 62) | 2) != 3) {
            v11 = *(uint64_u *)(a1->f0x48_64 + ((uint32_t)v10 & 0x3ffffff));
            *(uint64_u *)a3 = v11;
            v2 = 1;
            v1 = (v11 & 0xffffffffffffff00) | 1;
            v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
            sub_1402c59f0(local_28);
            return v3;
        }
        v2 = 1;
        v1 = 0;
        v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
        sub_1402c59f0(local_28);
        return v3;
    continue_144839478:
        v8 = (struct s_1448393d0_32 *)(v1 + ((uint64_t)((uint32_t)(((uint64_t)v8 - v1 + 16) >> 4) & v5) << 4));
        v9 = *(uint64_u *)v8;
    } while (v9 != 0);
    v2 = 0;
    v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
    sub_1402c59f0(local_28);
    return v3;
}
