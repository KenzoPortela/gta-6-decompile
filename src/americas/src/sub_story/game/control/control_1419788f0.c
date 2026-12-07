#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1419788f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int32_t sub_1419788f0(struct s_1419789c0_0 *a1)
{
    uint32_t v1, v8, v9, v10;
    uint8_t v2;
    uint64_t v3, v6, v7;
    void *v4, *v11, *v12;
    struct s_1419788f0_32 *v5;

    if ((uint8_t)sub_1419789c0(a1) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14a95e09c;
    v2 = 1;
    if (v1 == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | (((int32_t)v3 >= *(int32_u *)&g_14a95e088) & v2);
    }
    v4 = *(ptr_u *)&g_14a95e0a0;
    v5 = *(ptr_u *)&g_14abb6918;
    v6 = (uint64_t)v1 << 2;
    v7 = 0;
    v3 = 0;
    do {
        v8 = *(uint32_u *)(v4 + v7);
        if (v8 == 0x1ffff) goto continue_b9;
        v9 = v8 & 0x1ffff;
        v10 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v5->f0x30_32) != 0) goto continue_b9;
        if ((v10 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_b9;
        v11 = (void *)v5->f0x0_64;
        if (v11 == NULL) goto continue_b9;
        v12 = v11 + v9 * v5->f0x8_32;
        if (v12 == a1) {
            v2 = 0;
            break;
        }
        v3 = (uint32_t)v3 + (uint8_t)sub_1419789c0(v12);
    continue_b9:
        v7 = v7 + 4;
    } while (v6 != v7);
    return (v3 & 0xffffffffffffff00) | (((int32_t)v3 >= *(int32_u *)&g_14a95e088) & v2);
}

int32_t sub_1419789c0(struct s_1419789c0_0 *a1)
{
    uint64_t rsi;
    struct s_1419789c0_32 *v1;
    uint32_t v2;
    struct s_1419789c0_33 *v3;

    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
        v1 = *(ptr_u *)&g_14ab56e38;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (v1 == NULL) {
            return v2;
        }
        v3 = (struct s_1419789c0_33 *)sub_145226dc0(v1->f0x9c_32);
        if (v3 == NULL) {
            return v2;
        }
        if ((uint8_t)sub_1439a4d80(v3->f0x8_64, v3->f0x680_32, a1) == 0) {
            return v2;
        }
    }
    return 0;
}
