#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440e3ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/renderer/renderer_14101c9e0.h"
#include "americas/src/sub_story/game/text/text_141be01a0.h"
#include "americas/src/sub_story/game/peds/peds_14270f470.h"
#include "americas/src/sub_story/game/peds/peds_1440e3a40.h"
#include "americas/src/sub_story/game/peds/peds_144b11a90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_14523a4c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_1440e3ae0(struct s_1440e3ae0_0 *a1, uint128_t a2, uint128_t a3, void *a4)
{
    uint32_t v1, v4, v6, v8;
    struct s_1440e3ae0_32 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1440e3ae0_33 *v5;
    void *v7;
    struct s_1440e3ae0_35 *v9;
    uint64_t v10;
    struct s_14017c310_0 *v11;
    struct s_1440e3ae0_36 *v12;
    struct s_144e2d5a0_0 *v13;
    uint32_t local_1dc;
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint64_t local_c8;
    uint8_t local_90[56];

    local_1dc = a2;
    sub_144b11a90(a1, a2);
    v1 = a1->f0x9c_32;
    if (sub_144e6ea40(v1) == 0) {
        return;
    }
    local_1d8 = *(uint128_t *)a4;
    sub_1440e3d80(v1, a2, a3, ((uint64_t)(&local_1d8)));
    v2 = (struct s_1440e3ae0_32 *)sub_144fab120(a1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x1e0_32 = *(uint32_u *)&g_14abbef40;
        v2->f0x1e4_32 = 0;
    }
    ((struct class_146275e60 *)((struct class_146275e60 *)local_1c8))->ctor_2(a1);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_90)));
    sub_140dbe000(((struct class_14625c0a0 *)(local_1c8)), ((struct s_140057960_0 *)(local_90)));
    *(ptr_u *)local_1c8 = (void *)&g_1467149b0;
    v3 = (struct s_1450cb0e0_0 *)local_c8;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, &local_c8);
    }
    local_c8 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_1c8))->dtor();
    v4 = a1->f0x9c_32;
    v5 = (struct s_1440e3ae0_33 *)sub_144eb3780(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        v7 = ((char *)((void *)v5)) + 64;
        v8 = 0;
        for (;;) {
            if (v8 >= *(uint8_t *)(sub_144db62a0(v5->f0x8_64) + 2109)) break;
            v9 = (struct s_1440e3ae0_35 *)sub_144db6390(v7, v8);
            if (v9 == NULL) goto continue_b11;
            v10 = sub_144e6ea40(v9->f0x9c_32);
            if (v10 != 0) {
                v11 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v10)));
                *(uint8_t *)local_1c8 = 1;
                sub_140264ac0(v11, 0x3f33ec53, local_1c8, 30);
                sub_14017c310(v11, 0x3fd5e9a, &local_1dc, 30);
                sub_1440e3a40(local_1c8, 0);
                sub_1404b8950(v11, 0x2ca800c3, local_1c8, 30);
                *(uint8_t *)local_1c8 = 0;
                sub_140264ac0(v11, 0x74de7f1f, local_1c8, 30);
            }
        continue_b11:
            v8 = v8 + 1;
        }
        v6 = a1->f0x9c_32;
    }
    v12 = (struct s_1440e3ae0_36 *)sub_144d9f7c0(v6);
    if ((uint8_t)sub_14523a4d0(a1) != 0) {
        v13 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v12);
        if (as_f32((uint32_t)sub_144e2d5a0(v13, ((struct s_1400016d0_33 *)(v12->f0x8_64 & 0xfffffffffffffff0)), local_1c8, 0, 0)) > 0.001f) {
            *(uint64_u *)&local_1c8[8] = 2;
            *(uint64_u *)local_1c8 = 0x3f000000bf800000;
            sub_140e232d0(v12, 0xaba49932, 3, 0.2f, 0, 0, ((uint64_t)(local_1c8)));
        }
    }
    return;
}

void sub_1440e3d80(uint32_t a1, float a2, float a3, uint64_t a4)
{
    uint64_t v1;
    struct s_14017c310_0 *v2;
    uint8_t local_26;
    uint8_t local_25;
    uint32_t local_24;
    uint32_t local_20;
    uint8_t local_1c[4];

    local_20 = as_u32(a3);
    local_24 = as_u32(a2);
    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v1)));
    local_25 = 1;
    sub_140264ac0(v2, 0x3f33ec53, &local_25, 2);
    sub_1440e3a40(local_1c, 0);
    sub_1404b8950(v2, 0x2ca800c3, local_1c, 0x8000);
    sub_14017c310(v2, 0x3fd5e9a, &local_24, 0x8000);
    sub_14017c310(v2, 0x8cc16394, &local_20, 0x8000);
    local_26 = 0;
    sub_140264ac0(v2, 0x74de7f1f, &local_26, 0x8000);
    sub_1404b52b0(v2, 0x6158a625, ((void *)(a4)), 0x8000); return;
}
