#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d287e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1418b7700.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/task/ai_142d278b0.h"
#include "americas/src/sub_story/game/task/ai_142d27940.h"
#include "americas/src/sub_story/game/task/ai_142d279b0.h"
#include "americas/src/sub_story/game/task/ai_142d27a10.h"
#include "americas/src/sub_story/game/vfx/vfx_142d27d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14636cb60 *class_146371240::vf1()
{
    struct class_14636cb60 *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v8;
    struct s_142d287e0_32 *v4;
    struct s_142d27a10_3 *v5;
    uint128_t local_d8;
    uint8_t local_c8[12];
    uint8_t local_b8[148];

    *(uint32_u *)&local_c8[8] = 0;
    sub_1418b7700(((struct s_1418b7700_0 *)(local_b8)));
    *(uint32_u *)&local_b8[144] = 0;
    *(ptr_u *)local_c8 = (void *)&g_1466e5610;
    this->vt->vf2(this, local_c8);
    v1 = (struct class_14636cb60 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_14636cb60 *)(v1))->ctor(local_c8);
    }
    local_d8 = *(uint128_t *)(((char *)((void *)this)) + 1008);
    v2 = this->f0x3d8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (struct s_142d27a10_3 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
        }
    } else {
        v5 = NULL;
    }
    sub_142d27a10(v1, 0, this->f0x3c0_32, v5, ((uint64_t)(&local_d8)));
    *(ptr_u *)local_c8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_b8[12] = 0;
    v8 = *(uint64_u *)&local_b8[16];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    return v1;
}
