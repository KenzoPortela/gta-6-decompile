#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f241d0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/audio/audio_14055eea0.h"
#include "americas/src/sub_story/game/physics/physics_140653820.h"
#include "americas/src/sub_story/game/system/system_140f242c0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"

void sub_140f241d0(void)
{
    struct s_140f241d0_32 *v1;
    uint8_t v2, v7, v9;
    uint32_t v3;
    struct s_140f241d0_33 *v4;
    struct s_140f241d0_34 *v5;
    int32_t v6;
    struct s_140f241d0_36 *v8;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL || (~v1->f0xa4_32 & 0x7ffe) == 0) {
        v2 = 0;
    } else {
        v3 = v1->f0xa0_32;
        v2 = (uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16);
    }
    v4 = *(ptr_u *)&g_149f148d8;
    if (v4 != NULL) {
        v5 = (struct s_140f241d0_34 *)v4->f0xc8_64;
    } else {
        v5 = NULL;
    }
    v6 = *(uint32_u *)&g_149e5813c;
    *(uint8_t *)&g_1476d5160 = 0;
    v7 = (v5 != NULL) & (v6 > 0);
    *(uint8_t *)&g_1498f78a9 = v7 & v2;
    if (v7 == 1) {
        *(uint8_t *)&g_1476d5160 = (uint8_t)(*(uint32_u *)(v5->f0x20_64 + 192) >> 13) & 1;
    }
    if (v2 != 0) {
        v8 = (struct s_140f241d0_36 *)sub_144f57850(v1->f0xa0_32);
        sub_140f242c0(v8);
        if (v8 != NULL) {
            v9 = ~v8->f0x1a0_8 & 1;
            *(uint8_t *)&g_1476d5158 = v9;
            return;
        }
    } else {
        sub_140f242c0(0);
    }
    v9 = v2 ^ 1;
    *(uint8_t *)&g_1476d5158 = v9;
    return;
}
