#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b83db0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dbdf0.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/camera/camera_140a53090.h"
#include "americas/src/sub_story/game/network/network_14186f130.h"
#include "americas/src/sub_story/game/renderer/renderer_1442e4280.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"

void class_1465cc140::vf4()
{
    struct s_144db7a60_0 *v1;
    uint64_t v2;
    struct s_141b83db0_32 *v3;
    struct s_141b83e20_1 *v4;

    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = ((uint64_t)(sub_144db7a60(v1)));
    if (v2 != 0) {
        v3 = (struct s_141b83db0_32 *)sub_144f97130(32);
        if (v3 != NULL) {
            v4 = (struct s_141b83e20_1 *)sub_14523f890(v1);
            sub_14528eee0(((struct s_1401bd0b0_0 *)(v3)));
            v3->f0x18_64 = v2;
            sub_141b83e20(((struct s_1401bd0b0_0 *)(v3)), v4);
        }
        this->f0x30_64 = (uint64_t)v3;
    }
    return;
}

void sub_141b83e20(struct s_1403dbe00_1 *a1, struct s_141b83e20_1 *a2)
{
    uint128_t v1, v3, v5, v7;
    uint64_t v2, v4, v6, v8;
    uint64_t local_f0;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    sub_140a53090(((struct s_14020d810_34 *)(a2->f0x50_64)), 4);
    local_f0 = (uint64_t)sub_1403c5550;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_e8)), a1, 0, &local_f0, 8);
    *(ptr_u *)&local_e8[24] = (void *)sub_1403b4dc0;
    v1 = *(uint128_u *)local_e8;
    v2 = *(uint64_u *)&local_e8[24];
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_e8[16];
    *(uint64_u *)&local_68[24] = v2;
    *(uint128_u *)local_68 = v1;
    sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), a1, 0xfcfd1a04, local_68, 0, 1);
    local_f0 = (uint64_t)sub_1442e4d60;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_e8)), a1, 0, &local_f0, 8);
    *(ptr_u *)&local_e8[24] = (void *)sub_1403b4dc0;
    v3 = *(uint128_u *)local_e8;
    v4 = *(uint64_u *)&local_e8[24];
    *(uint64_u *)&local_88[16] = *(uint64_u *)&local_e8[16];
    *(uint64_u *)&local_88[24] = v4;
    *(uint128_u *)local_88 = v3;
    sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), a1, 0x80c353a4, local_88, 0, 1);
    local_f0 = (uint64_t)sub_1442e4fd0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_e8)), a1, 0, &local_f0, 8);
    *(ptr_u *)&local_e8[24] = (void *)sub_1403b4dc0;
    v5 = *(uint128_u *)local_e8;
    v6 = *(uint64_u *)&local_e8[24];
    *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_e8[16];
    *(uint64_u *)&local_a8[24] = v6;
    *(uint128_u *)local_a8 = v5;
    sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), a1, 0xf4dace3d, local_a8, 0, 1);
    local_f0 = (uint64_t)sub_1442e5230;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_e8)), a1, 0, &local_f0, 8);
    *(ptr_u *)&local_e8[24] = (void *)sub_1403b4dc0;
    v7 = *(uint128_u *)local_e8;
    v8 = *(uint64_u *)&local_e8[24];
    *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_e8[16];
    *(uint64_u *)&local_c8[24] = v8;
    *(uint128_u *)local_c8 = v7;
    sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), a1, 0x64312905, local_c8, 0, 1);
    return;
}
