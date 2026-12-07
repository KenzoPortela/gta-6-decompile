#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bf9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

void sub_1410bf9e0(struct class_1463b0070 *a1)
{
    uint64_t v1;
    uint32_t v2, v3;
    struct s_1410bf9e0_32 *v4;
    struct s_1410bf9e0_33 *v5;
    uint8_t local_60[22];
    uint8_t local_48[32];

    v1 = a1->f0x158_64;
    if ((int32_t)v1 < 0) {
        return;
    }
    v2 = a1->f0x138_32;
    if (((uint8_t)v2 & 8) == 0) {
        return;
    }
    v3 = a1->f0xb20_32;
    if (v3 == -1) {
        return;
    }
    v4 = (struct s_1410bf9e0_32 *)a1->f0x10_64;
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x30_8 != 3) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v4->f0x9c_32) == 0) {
        return;
    }
    v5 = (struct s_1410bf9e0_33 *)sub_1416a4a50(a1);
    if (v5 == NULL || v5->f0x30_8 != 2) {
        return;
    }
    a1->f0xb20_32 = 0xffffffff;
    if ((v2 >> 23) & 1) {
        a1->f0x138_32 = v2 & 0xff7fffff;
    }
    if (v3 == 11 || v3 == 2) {
        a1->f0x158_64 = v1 | 0x80000000;
        *(ptr_u *)local_60 = v4;
        *(ptr_u *)&local_60[8] = v5;
        *(uint32_u *)&local_60[16] = v3;
        *(uint8_t *)&local_60[20] = !((v2 >> 23) & 1);
        *(ptr_u *)local_48 = local_60;
        *(ptr_u *)&local_48[8] = (void *)sub_142f887c0;
        *(uint8_t *)&local_60[21] = (uint8_t)(v1 >> 32) & 1;
        *(ptr_u *)&local_48[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_48);
    }
    return;
}
