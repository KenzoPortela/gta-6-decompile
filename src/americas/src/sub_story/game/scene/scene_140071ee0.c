#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/scene/scene_140071dc0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_140656110.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"

void sub_140071ee0(struct s_140071ee0_0 *a1)
{
    struct s_140071ee0_32 *v1;
    uint64_t v2, v8;
    struct s_140071ee0_34 *v3;
    uint32_t v4, v5, v6, v7;
    uint8_t local_88[32];
    uint8_t local_60[6];
    uint128_t local_58;
    uint8_t local_48[32];

    v1 = (struct s_140071ee0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)(v1->f0x8_64 + 8);
    *(v256_u *)local_88 = *(v256_u *)&g_14ab5cdc0;
    v3 = (struct s_140071ee0_34 *)v1->f0x18_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x0_32;
        if (*(int32_u *)&local_88[16] < v3->f0x30_8) {
            sub_1451ad0a0(local_88, 0xffffffff);
        }
    }
    v5 = *(uint32_u *)&local_88[4];
    v6 = v1->f0x4c_32;
    *(uint32_u *)local_48 = v2;
    *(uint32_u *)&local_48[4] = (uint32_t)(v2 >> 32);
    *(uint32_u *)&local_48[8] = v4;
    *(uint32_u *)&local_48[12] = v5;
    local_58 = *(uint128_t *)((void *)a1 + 32);
    sub_140656310(&local_58, local_60);
    v7 = *(uint32_u *)local_60;
    *(uint32_u *)&local_48[16] = v7 == 0x7fffffff ? v7 : *(uint16_u *)&local_60[4] | (v7 << 16);
    *(uint32_u *)&local_48[20] = v6;
    *(uint64_u *)&local_48[24] = 0;
    v8 = sub_1401df760(local_48, 7);
    a1->f0x38_32 = v8;
    sub_144e52400((void *)a1 + 48, (uint32_t)v8); return;
}
