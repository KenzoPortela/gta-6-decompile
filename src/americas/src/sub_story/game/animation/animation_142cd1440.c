#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cd1440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/animation/animation_142cd1510.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

uint64_t class_146360c60__vf19(uint64_t a1, struct s_142cd1440_1 *a2)
{
    struct s_142cd1440_32 *v1;
    uint32_t v2, v5, v6;
    struct s_142cd1440_34 *v3;
    struct s_142cd1440_33 *v4;
    uint64_t v7, v9;
    struct s_142cd1440_35 *v8;
    uint8_t local_48[24];
    uint8_t local_30[32];

    v1 = (struct s_142cd1440_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_142cd1440_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = sub_144f200a0(v1->f0x68_32);
    if (v7 != 0) {
        v8 = (struct s_142cd1440_35 *)sub_144ef6110(v3->f0x9c_32);
        if (v8 == NULL) {
            v7 = (uint64_t)v8;
        } else {
            v9 = sub_144f81f90(v8->f0x128_32);
            if (v9 == 0) {
                v7 = v9;
            } else {
                *(uint64_u *)local_48 = v7;
                *(ptr_u *)&local_48[8] = v3;
                *(ptr_u *)local_30 = local_48;
                *(ptr_u *)&local_30[8] = (void *)sub_142cd1510;
                *(uint64_u *)&local_48[16] = v9;
                *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                v7 = sub_1402e5b80(4, local_30);
            }
        }
    }
    return v7;
}
