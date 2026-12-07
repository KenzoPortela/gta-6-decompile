#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1453505f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/physics/physics_1413c2fa0.h"
#include "americas/src/sub_story/game/physics/physics_1414eda90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_14524bcd0.h"

void sub_1453505f0(void)
{
    struct s_1453505f0_32 *v1;
    uint32_t v2, v4, v10;
    void *v3, *v5, *v6;
    uint64_t v7, v9;
    uint16_t v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa4d450)));
    v1 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_1499faa30));
    if (v1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d450))); return;
    }
    if (v1->f0x10_32 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d450))); return;
    }
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d450))); return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d450))); return;
    }
    if ((uint8_t)sub_144f862d0() != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d450))); return;
    }
    if (v1->f0xc_32 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d450))); return;
    }
    v2 = 0;
    do {
        v3 = (void *)v1->f0x0_64;
        v4 = v2 & 0xffffff;
        if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b9;
        v5 = ((char *)(v3)) + v4 * v1->f0x8_32;
        sub_14524bcd0(((struct s_14524bcd0_0 *)(v5)));
        v6 = ((char *)(v5)) + 72;
        v7 = *(uint64_u *)v6 + 30;
        v8 = *(uint16_u *)v7;
        if (((uint8_t)v8 & 8) != 0) {
            *(uint16_u *)v7 = v8 | 0x800;
            ((struct class_1465a9c60 *)((struct class_1465a9c60 *)v5))->vf2();
            v9 = *(uint64_u *)v6 + 30;
            *(uint16_u *)v9 = *(uint16_u *)v9 & 0xf7ff;
        }
    continue_b9:
        v10 = v2 + 1;
        v2 = v10;
    } while (v2 < v1->f0xc_32);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d450))); return;
}
