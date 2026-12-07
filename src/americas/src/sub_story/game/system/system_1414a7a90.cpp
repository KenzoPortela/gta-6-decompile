#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1414a7a90.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_14013f690.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/stats/stats_1404e19c0.h"
#include "americas/src/sub_story/game/task/ai_140695b10.h"
#include "americas/src/sub_story/game/system/system_140867120.h"
#include "americas/src/sub_story/game/physics/UNNAMED.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2c3a0.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"

uint64_t sub_1414a7a90(struct s_1414a7a90_0 *a1, struct s_1414a7a90_1 *a2)
{
    uint8_t v1, v7;
    uint32_t v2;
    struct s_1414a7a90_33 *v3;
    uint64_t v4, v5, v10, v13;
    struct s_1414a7a90_32 *v6;
    int32_t v8, v11;
    struct s_1414a7a90_35 *v9;
    struct s_1414a7a90_37 *v12;

    v1 = a2->f0x29_8;
    v2 = a2->f0x14_32;
    v3 = (struct s_1414a7a90_33 *)sub_140867340(v2);
    if (v1 == 4) {
        a2->f0x29_8 = 2;
        return (uint64_t)v3;
    }
    if (v1 == 0) {
        a2->f0x29_8 = 1;
        v4 = (uint64_t)a1 + ((uint32_t)(int8_t)(uint64_t)v3 >> 3) + 377;
        *(uint8_t *)v4 = *(uint8_t *)v4 | (1 << ((uint8_t)(uint64_t)v3 & 7));
        v3 = (struct s_1414a7a90_33 *)(uint64_t)(uint8_t)((int8_t (*)(FD_ANYARGS))sub_1408673c0)(*(uint8_t *)(a2->f0x0_64 + 26), a2->f0x14_32, __noarg);
        v5 = (uint64_t)a1 + ((uint64_t)v3 << 1) + 436;
        *(uint16_u *)v5 = *(uint16_u *)v5 + 1;
        return (uint64_t)v3;
    }
    if (v1 != 3) {
        return (uint64_t)v3;
    }
    v3 = (struct s_1414a7a90_33 *)sub_140695b10(((void *)(a1->f0x8_64)), (uint8_t)(uint64_t)v3, v2);
    v6 = (struct s_1414a7a90_32 *)a2->f0x0_64;
    v7 = v6->f0x1a_8;
    if (v7 == 1) {
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        v3 = (struct s_1414a7a90_33 *)((struct class_14640b1a0 *)((struct class_14640b1a0 *)v3->f0x40_64))->vf0();
        v8 = *(uint32_u *)(((char *)((void *)v3)) + 4);
        if (v8 == 0) {
            return (uint64_t)v3;
        }
        v9 = ((struct s_140869770_0 *)(*(ptr_u *)(((char *)((void *)v3)) + 8)));
        v10 = ((int64_t)v8 << 6) + ((int64_t)v8 << 8);
        for (;;) {
            if (v9->f0x80_64 == (uint64_t)v6) {
                v3 = (struct s_1414a7a90_33 *)sub_140869af0(v9);
                a2->f0x29_8 = 2;
                return (uint64_t)v3;
            }
            v3 = (struct s_1414a7a90_33 *)(v10 - 320);
            if (v10 != 320) {
                v9 = ((struct s_140869770_0 *)(((char *)((void *)v9)) + 320));
                v10 = (uint64_t)v3;
            } else {
                break;
            }
        }
        return (uint64_t)v3;
    }
    if (((v3 == NULL) | (v7 != 5)) != 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_1414a7a90_33 *)sub_144ded1e0(((void *)(v3->f0x40_64)));
    v11 = *(uint32_u *)(((char *)((void *)v3)) + 4);
    if (v11 == 0) {
        return (uint64_t)v3;
    }
    v12 = ((struct s_140096f50_44 *)(*(ptr_u *)(((char *)((void *)v3)) + 8)));
    v3 = (struct s_1414a7a90_33 *)(uint64_t)((int64_t)v11 * 112);
    while (v12->f0x50_64 != (uint64_t)v6) {
        v13 = (uint64_t)v3 - 112;
        if ((uint64_t)v3 == 112) {
            return v13;
        }
        v12 = ((struct s_140096f50_44 *)(((char *)((void *)v12)) + 112));
        v3 = (struct s_1414a7a90_33 *)v13;
    }
    sub_1404e19c0(((struct s_1404e19c0_0 *)(v12)));
    a2->f0x29_8 = 2;
    return (uint64_t)v3;
}
