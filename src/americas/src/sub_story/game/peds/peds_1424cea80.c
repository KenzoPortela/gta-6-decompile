#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424cea80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/audio/audio_1424cc2d0.h"
#include "americas/src/sub_story/game/scene/scene_1424cd320.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

void sub_1424cea80(void *a1)
{
    struct s_1424cea80_32 *v1;
    uint16_t v2, v8;
    void *v3, *v4, *v12;
    uint64_t v5, v7, v10, v13, v14, v15;
    struct s_1424cea80_33 *v6;
    uint32_t v9;
    struct s_1424cc2d0_1 *v11;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x34_16;
    if (v2 != 0) {
        v3 = a1 + 48;
        v4 = a1 + 8;
        v5 = 32;
        v6 = *(ptr_u *)&g_14abbf348;
        v7 = 0;
        v8 = v2;
        do {
            v9 = *(uint32_u *)(v1->f0x18_64 + v5);
            v10 = v6->f0x28_64 + ((uint32_t)(uint16_t)v9 << 4);
            if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) goto continue_b5;
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                sub_1424cd890(*(uint64_u *)*(uint64_u *)&g_1492defb8, v11, v4, v3);
                v8 = v1->f0x34_16;
                v6 = *(ptr_u *)&g_14abbf348;
            }
        continue_b5:
            v7 = v7 + 1;
            v5 = v5 + 64;
        } while (v7 < v8);
    }
    sub_144e71130(v1->f0x30_32);
    v1->f0x36_16 = 0;
    v1->f0x38_32 = 0;
    v12 = (void *)v1->f0x18_64;
    if (v12 != NULL) {
        memset(v12, 0, (uint32_t)v1->f0x34_16 << 6);
        if (v1->f0x34_16 != 0) {
            v13 = 0;
            v14 = 42;
            do {
                v13 = v13 + 1;
                v15 = v1->f0x18_64 + v14;
                *(uint64_u *)(v15 - 10) = 0xffffffff00000000;
                *(uint8_t *)v15 = 0;
                *(uint16_u *)(v15 - 2) = 0xffff;
                v14 = v14 + 64;
            } while (v13 < v1->f0x34_16);
        }
    }
    return;
}
