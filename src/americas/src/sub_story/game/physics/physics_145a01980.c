#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a01980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/physics/physics_14015b8c0.h"
#include "americas/src/sub_story/game/system/system_14034c1f0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417841f0.h"
#include "americas/src/sub_story/game/audio/audio_141cc2ad0.h"

void sub_145a01980(struct s_145a01980_0 *a1)
{
    struct s_145a01a30_0 *v1;

    if ((uint8_t)sub_14034c200(a1) == 2) {
        sub_140156fe0(a1->f0x9c_32); return;
    }
    sub_145a019f0(*(uint64_u *)&g_14ab56e30, a1);
    v1 = (struct s_145a01a30_0 *)sub_141cc2ad0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_145a019e0(v1); return;
}

void sub_145a019e0(struct s_145a01a30_0 *a1)
{
    sub_145a01a30(a1); return;
}

void sub_145a019f0(struct class_1465a8b10 *a1, struct s_145a019f0_1 *a2)
{
    sub_14052a0c0(a1, a2, a2->f0xc2_16, 20, 1, 0, 0, 1, 5);
    return;
}

void sub_145a01a30(struct s_145a01a30_0 *a1)
{
    uint32_t v1, v5, v10;
    void *v2, *v3, *v6;
    struct s_145a01a30_32 *v4;
    uint64_t v7, v8, v11;
    struct s_145a01a30_33 *v9;
    struct s_1417841f0_1 *v12;

    if (a1->f0xa9_8 != 1) {
        return;
    }
    a1->f0xa9_16 = 0;
    v1 = a1->f0x74_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x78_64;
        v3 = v2 + ((uint64_t)v1 << 3);
        do {
            v4 = *(ptr_u *)v2;
            v5 = v4->f0x2c_32;
            if (v5 == 0) goto continue_b10;
            v6 = (void *)v4->f0x30_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            v9 = *(ptr_u *)&g_14abbf348;
            do {
                v10 = *(uint32_u *)(v6 + v8);
                v11 = v9->f0x28_64 + ((uint32_t)(uint16_t)v10 << 4);
                if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) goto continue_b9;
                v12 = *(ptr_u *)v11;
                if (v12 != NULL) {
                    sub_1417841f0(a1, v12);
                    v9 = *(ptr_u *)&g_14abbf348;
                }
            continue_b9:
                v8 = v8 + 8;
            } while (v7 != v8);
        continue_b10:
            v2 = v2 + 8;
        } while (v2 != v3);
    }
    sub_14015bb30(a1);
    sub_1405d2f10(a1);
    a1->f0xac_8 = 1;
    a1->f0xa8_8 = 1;
    sub_1405d2f30(a1); return;
}
