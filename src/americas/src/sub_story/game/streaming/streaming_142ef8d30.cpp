#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef8d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_142ef8d20.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef8e50.h"

uint64_t class_1463a2fd0::vf16(void *a2, struct s_14003d350_38 *a3)
{
    uint8_t v1;
    struct s_142ef8d30_32 *v2;
    uint64_t v3;
    uint32_t v4, v5;
    uint128_t v6;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = a3->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = this->f0x28_64;
    v4 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v5 = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    ((void (*)(FD_ANYARGS))sub_1405e6470)(*(uint64_u *)a2, ((char *)((void *)this)) + 48,   &v6);
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_142ef8e50;
    *(uint32_u *)local_40 = v5;
    *(uint64_u *)&local_40[4] = v3;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(uint32_u *)&local_40[12] = v6;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)))));
}
