#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034820.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"

uint64_t sub_14014b530(void *a1)
{
    return sub_14014b6f0(a1);
}

int8_t sub_14014b540(struct s_14014b540_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_38;

    v1 = a1->f0x14_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        ((int8_t (*)(FD_ANYARGS))sub_14002cac0)(a1->f0x18_64, &local_38, a2,   &v3);
        v2 = (v3 & 0xffffffffffffff00) | 1;
        if (local_38 != 0) {
            return v2;
        }
        v4 = (int64_t)v1 - 1;
        v5 = 0;
        for (;;) {
            if (v4 == v5) {
                v5 = v1;
                break;
            }
            ((int8_t (*)(FD_ANYARGS))sub_14002cac0)(*(uint64_u *)((void *)a1 + (v5 << 3) + 32), &local_38, a2,   &v2);
            v5 = v5 + 1;
            if (local_38 == 1) break;
        }
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v5 < (uint64_t)v1);
    }
    return v2;
}

int8_t sub_14014b5c0(struct s_14014b5c0_0 *a1, uint32_t a2)
{
    struct s_1400746e0_0 *v1;
    struct s_14014b5c0_32 *v2;
    struct s_14014b5c0_33 *v3;
    uint32_t v4, v12;
    int16_t v5, v16;
    void *v6, *v11;
    struct s_14014b5c0_34 *v7, *v15;
    uint64_t v8, v9;
    bool v10, v13;
    uint8_t v14;
    uint32_t local_24;
    uint64_t local_20;
    uint8_t local_14[4];

    local_20 = 0;
    if ((uint8_t)sub_140034820(a1, &local_20) == 0) {
        return 0;
    }
    v1 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
    if (v1 == NULL) {
        return 0;
    }
    local_24 = 0xffffffff;
    if (a2 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1400746e0(v1, a2, &local_24) == 0) {
        return 0;
    }
    v2 = (struct s_14014b5c0_32 *)sub_144da1090(v1, local_24, local_14);
    v3 = (struct s_14014b5c0_33 *)local_20;
    v4 = v3->f0x4_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = v2->f0x46_16;
    v6 = (void *)v3->f0x8_64;
    v7 = (struct s_14014b5c0_34 *)(v5 > -1 ? (v5 - (uint64_t)v2->f0x48_16) * 80 + (uint64_t)v2 : 0);
    if (v5 < 0) {
        v8 = (uint64_t)v4 * 12 - 12;
        v9 = 0;
        for (;;) {
            v10 = *(uint32_u *)(v6 + v9) == a2;
            v2 = (struct s_14014b5c0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)v10);
            if (v10) {
                return (uint64_t)v2;
            }
            if (v8 != v9) {
                v9 = v9 + 12;
            } else {
                break;
            }
        }
        return (uint64_t)v2;
    }
    v11 = v6 + (uint64_t)v4 * 12;
    do {
        v12 = *(uint32_u *)v6;
        v13 = v12 == a2;
        v14 = v13;
        if (v13) {
            return v14;
        }
        v15 = v7;
        for (;;) {
            if (v15->f0x1c_32 == v12) {
                return 1;
            }
            v16 = v15->f0x46_16;
            if (v16 < 0) break;
            if (v15 != NULL) {
                v15 = (void *)v15 + (v16 - (uint64_t)v15->f0x48_16) * 80;
            } else {
                break;
            }
        }
        v6 = v6 + 12;
        v2 = (struct s_14014b5c0_32 *)(uint64_t)v14;
    } while (v6 != v11);
    return v14;
}

uint64_t sub_14014b6f0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x7411c912)   != 0 ? (uint64_t)a1 : 0;
}
