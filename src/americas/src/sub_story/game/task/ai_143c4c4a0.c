#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c4c4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/task/ai_143c4b2b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int8_t sub_143c4c4a0(struct class_146685a80 *a1, struct s_143c4c4a0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    v1 = a2->f0x14_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = v1 < 8 ? v1 : 8;
        v4 = sub_143c4c530(a2->f0x18_64 + 24, a1->f0x48_64);
        v2 = (v4 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 != 0) {
            return v2;
        }
        v5 = v3 - 1;
        v6 = 0;
        v7 = 88;
        for (;;) {
            if (v5 == v6) {
                v6 = v3;
                break;
            }
            v2 = sub_143c4c530(a2->f0x18_64 + v7, a1->f0x48_64);
            v6 = v6 + 1;
            if ((uint8_t)v2 != 0) break;
            v7 = v7 + 64;
        }
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v6 < v3);
    }
    return v2;
}

int8_t sub_143c4c530(struct s_143c4c530_0 *a1, struct s_140240750_0 *a2)
{
    struct s_143c4c530_32 *v1;
    struct s_144d9f880_0 *v2;
    struct class_1466851e0 *v3;
    uint64_t v4, v7;
    struct s_143c4c530_33 *v5;
    struct class_1466851e0 *v6;
    uint64_t local_20;

    v1 = (struct s_143c4c530_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
    if ((uint8_t)sub_144d9f880(v2, *(uint64_u *)&g_146de9850) == 0) {
        sub_140240750(a2, &local_20, a1->f0x10_32, 1, 0);
        v3 = (struct class_1466851e0 *)local_20;
        if (v3 == NULL) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))v3->vt->vf17)(v3)   != 0) {
            v4 = sub_145101f10(v3, 0, 0);
            if ((uint32_t)v4 != 3 && (uint32_t)v4 != 0) {
                return 1;
            }
        }
    } else {
        sub_140240750(a2, &local_20, v1->f0x10_32, 1, 0);
        v5 = (struct s_143c4c530_33 *)local_20;
        if (v5 == NULL) {
            return 0;
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   == 24) {
            if (v5->f0x1d4_32 == 3) {
                v6 = (struct class_1466851e0 *)v5->f0x220_64;
                if (v6 != NULL) {
                    v7 = sub_145101f10(v6, 0, 0);
                    return (uint32_t)v7 != 3;
                }
            }
        }
    }
    return 0;
}
