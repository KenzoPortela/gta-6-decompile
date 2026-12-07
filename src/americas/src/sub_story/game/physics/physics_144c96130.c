#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c96130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_1400888c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/physics/physics_144891ef0.h"
#include "americas/src/sub_story/game/physics/physics_144c95770.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t sub_144c96130(struct class_1466fe7f0 *a1, struct s_140329f40_0 *a2)
{
    uint32_t v1, v5, v7, v12, v17;
    uint64_t v2, v8, v10, v11, v13, v14, v15, v16, v18;
    void *v3;
    struct s_144c96130_34 *v4;
    struct s_144c96130_35 *v6;
    uint8_t v9, v19;
    uint8_t local_618;
    uint64_t local_610;
    uint64_t local_608;
    uint8_t local_5f4[12];
    uint8_t local_5e8[12];
    uint8_t local_5d8[12];
    uint8_t local_5c8[32];
    uint8_t local_5a8[32];
    uint8_t local_588[32];
    uint8_t local_568[32];
    uint8_t local_548[8];
    uint8_t local_540[1280];

    if (a1->f0x98_32 != 0) {
        v1 = (uint32_t)((uint8_t)sub_1419e4dd0((void *)a1 + 152) ^ 1) << 1;
        return v1;
    }
    v2 = *(uint64_u *)(a1->f0x8_64 + 56) + 8;
    if (*(uint32_u *)v2 == 0) {
        return 5;
    }
    v3 = (void *)a1 + 80;
    sub_14503fa60(v3, 2);
    sub_145100600(v3, local_548);
    v4 = *(ptr_u *)local_548;
    v5 = *(uint32_u *)v2;
    v6 = (struct s_144c96130_35 *)sub_1400888c0(v4->f0x520_32, v4->f0x528_64, v5);
    if (v6 != NULL) {
        v7 = v6->f0x4_32;
        if (v7 != 0) {
            v8 = sub_1427978e0(v6->f0x8_64, v7);
            *(v256_u *)local_5a8 = v256(0, 0, 0, 0);
            *(v256_u *)local_5c8 = v256(0, 0, 0, 0);
            v9 = (uint8_t)sub_140662aa0(v4) ^ 1;
            v10 = sub_144891ef0(v4);
            v11 = v6->f0x8_64;
            v12 = v6->f0x4_32;
            local_608 = (uint64_t)local_5a8;
            local_610 = (uint64_t)local_5c8;
            local_618 = v9;
            *(uint64_u *)local_5e8 = v11;
            *(uint32_u *)&local_5e8[8] = v12;
            v13 = (uint64_t)local_548;
            v14 = (uint32_t)v8;
            v15 = (uint64_t)local_5e8;
            v16 = (uint64_t)local_548;
            goto L_b10;
        }
    }
    if ((uint8_t)sub_140329f40(a2, v5) == 0) {
        return 5;
    }
    *(uint64_u *)local_548 = 64;
    sub_1427ab550(a2, v5, local_548);
    v17 = *(uint32_u *)&local_548[4];
    if (v17 == 0) {
        return 5;
    }
    v18 = sub_1427978e0(local_540, v17);
    *(v256_u *)local_568 = v256(0, 0, 0, 0);
    *(v256_u *)local_588 = v256(0, 0, 0, 0);
    v19 = (uint8_t)sub_140662aa0(v4) ^ 1;
    v10 = sub_144891ef0(v4);
    local_608 = (uint64_t)local_568;
    local_610 = (uint64_t)local_588;
    local_618 = v19;
    *(ptr_u *)local_5d8 = local_540;
    *(uint32_u *)&local_5d8[8] = v17;
    v13 = (uint64_t)local_5f4;
    v14 = (uint32_t)v18;
    v15 = (uint64_t)local_5d8;
    v16 = (uint64_t)local_5f4;
L_b10:
    sub_142797990(v13, v14, v15, (uint8_t)v10, local_618, local_610, local_608);
    a1->f0xa0_32 = *(uint32_u *)(v16 + 8);
    a1->f0x98_64 = *(uint64_u *)v16;
    if ((uint8_t)sub_140369730((void *)a1 + 152) == 0) {
        return 5;
    }
    v1 = (uint32_t)((uint8_t)sub_1419e4dd0((void *)a1 + 152) ^ 1) << 1;
    return v1;
}
