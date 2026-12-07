#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a56fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/network/network_142cd16f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

uint64_t class_146360b00__vf19(uint64_t a1, struct s_141a56fa0_1 *a2)
{
    struct s_141a56fa0_32 *v1;
    struct s_141a56fa0_33 *v2;
    void *v3, *v6;
    uint64_t v4, v5;
    struct s_141a56fa0_34 *v7;
    uint8_t local_50[24];
    uint8_t local_38[32];

    v1 = (struct s_141a56fa0_32 *)a2->f0x108_64;
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = (void *)v2->f0x0_64;
    v4 = (v1->f0x0_32 & 0x1ffff) * v2->f0x8_32;
    v5 = sub_144f200a0(v1->f0x68_32);
    v6 = v3 + v4;
    v7 = (struct s_141a56fa0_34 *)sub_144ef6110(*(uint32_u *)(v6 + 156));
    if (v7 != NULL) {
        v7 = (struct s_141a56fa0_34 *)sub_144f81f90(v7->f0x128_32);
        if (v5 != 0 && v7 != NULL) {
            *(ptr_u *)local_50 = v6;
            *(uint64_u *)&local_50[8] = v5;
            *(ptr_u *)local_38 = local_50;
            *(ptr_u *)&local_38[8] = (void *)sub_142cd16f0;
            *(ptr_u *)&local_50[16] = v7;
            *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            v7 = (struct s_141a56fa0_34 *)sub_1402e5b80(4, local_38);
        }
    }
    return (uint64_t)v7;
}
