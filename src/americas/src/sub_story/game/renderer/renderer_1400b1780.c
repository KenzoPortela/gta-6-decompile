#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/camera/camera_1425337e0.h"
#include "americas/src/sub_story/game/camera/camera_142533890.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1400b1780(struct class_1461fb5e0 *a1)
{
    struct s_1400b1780_33 *v1;
    void *v2;
    struct s_1454164a0_2 *v3;
    struct s_1400b1780_35 *v4;
    struct s_1400b1780_36 *v5;
    uint32_t v6, v7, v8, v10, v11, v13, v14;
    uint64_t v9;
    struct s_1400b1780_38 *v12;
    uint8_t local_58[28];
    uint8_t local_38[32];

    v1 = (struct s_1400b1780_33 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x348_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1454164a0_2 *)sub_1401ec990(v1);
    v4 = *(ptr_u *)(*(uint64_u *)(v2 - 8) + 16);
    v5 = (struct s_1400b1780_36 *)sub_140dfa990(v4->f0x60_32, v4->f0x68_64, v3);
    if (v5 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = a1->f0x2c_8;
    v7 = v5->f0x60_32;
    v8 = (v7 & 0xfffffffd) + ((uint64_t)((v6 >> 2) & 1) << 1);
    v9 = a1->f0x20_64;
    v10 = (-(v6 & 1) ^ v7) & 4;
    if (v9 == 0) {
        v11 = 0x1ffff;
    } else {
        v12 = *(ptr_u *)&g_14abbe940;
        v13 = (uint32_t)((v9 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    }
    *(uint32_u *)local_58 = v11;
    v14 = v8 ^ v10;
    *(uint128_u *)&local_58[8] = *(uint128_u *)v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(ptr_u *)local_38 = local_58;
    *(ptr_u *)&local_38[8] = (void *)sub_1425337e0;
    *(ptr_u *)&local_38[16] = (void *)sub_142533890;
    *(uint32_u *)&local_58[24] = v14;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_38);
    return;
}
