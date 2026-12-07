#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4260.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/audio/audio_1401a1780.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/renderer/renderer_14048a170.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f44f0.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/system/system_144e3f340.h"
#include "americas/src/sub_story/game/system/system_144e3f530.h"
#include "americas/src/sub_story/game/peds/peds_144e3f570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffbe80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct s_1415f4260_16 *class_1463ce850::vf68(struct s_1401a1780_32 *a2)
{
    struct s_1415f4260_16 *v1;
    struct s_1415f4260_32 *v2;

    v1 = (struct s_1415f4260_16 *)class_1463ce850__vf67(((uint64_t)((struct class_1463ce850 *)__noarg)), a2);
    v2 = (struct s_1415f4260_32 *)v1->f0x8_64;
    if ((uint8_t)sub_140276e10(((void *)(v1->f0x0_64)), ((void *)(v2->f0x0_64)), v2->f0x30_32) != 0) {
        return ((struct s_1415f4260_16 *)(sub_1415f42b0(((struct s_1415f42b0_0 *)(a2->f0x88_64)))));
    }
    return v1;
}

void *sub_1415f42b0(struct s_1415f42b0_0 *a1)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1;
    uint64_t v2, v13;
    int32_t v3;
    uint8_t v4;
    struct s_1415f42b0_33 *v5;
    struct s_1415f42b0_34 *v6;
    uint32_t v7;
    struct s_1415f44f0_0 *v8;
    struct s_144e3f570_0 *v9;
    struct s_1415f42b0_35 *v10;
    struct s_1415f42b0_36 *v11, *v12;
    uint8_t local_78[8];
    uint64_t local_70;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = (void *)a1->f0x8_64;
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3 + 1;
    v3 = 0xff000000;
    do {
        v4 = *(uint8_t *)(((char *)(v1)) + ((v3 >> 24) + v2) + 24);
        v3 = v3 + 16777216;
    } while (v4 == 30);
    v5 = ((struct s_140034e90_1 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)v4 << 3) + 160) + 24)));
    v6 = (struct s_1415f42b0_34 *)v5->f0x8_64;
    if ((uint8_t)sub_140276e10(((void *)(v5->f0x0_64)), ((void *)(v6->f0x0_64)), v6->f0x30_32) == 0) {
        return (void *)v5;
    }
    v7 = *(uint32_u *)&g_14abbef44;
    v8 = (struct s_1415f44f0_0 *)a1->f0x18_64;
    if (v8 == NULL) {
        v9 = (struct s_144e3f570_0 *)sub_144f97130(64);
        if (v9 == NULL) {
            sub_140433170(&local_70);
        } else {
            sub_144e3f570(v9);
            sub_1400f2130(&local_70, v9);
        }
        v8 = (struct s_1415f44f0_0 *)local_70;
        a1->f0x18_64 = (uint64_t)v8;
    }
    if (a1->f0x20_32 == v7) {
        return (void *)a1->f0x18_64;
    }
    sub_1415f44f0(v8, v5);
    v10 = (struct s_1415f42b0_35 *)sub_144ffb510(((void *)(a1->f0x8_64)));
    if (v10 == NULL) {
        return (void *)a1->f0x18_64;
    }
    local_2c = 0x4f800000;
    v11 = (struct s_1415f42b0_36 *)v10->f0x8_64;
    sub_140005d30(((void *)(v10->f0x0_64)), ((void *)(v11->f0x0_64)), v11->f0x30_32, 0xc68a48f6, 0xf80fb208, ((uint64_t)(&local_2c)));
    if (!(0.0f > as_f32(local_2c))) {
        sub_144ffbab0(((struct s_140034e90_1 *)(a1->f0x18_64)));
        sub_144ffbe80(((struct s_140034e90_1 *)(a1->f0x18_64)), 1.0f, v10);
        sub_144ffbab0(((struct s_140034e90_1 *)(a1->f0x18_64)));
    } else {
        v12 = (struct s_1415f42b0_36 *)v10->f0x8_64;
        v13 = ((uint64_t)v12->f0x34_32 + 15) & 0xfffffffffffffff0;
        __chkstk();
        sub_144e3f530(((struct s_140034e90_1 *)(&local_70)), v12, ((uint64_t)(local_78 - v13)));
        sub_144da54f0(((struct s_140034e90_1 *)(&local_70)), v10, 0, ((uint64_t)(&g_14abbebc8)));
        sub_144ffbab0(((struct s_140034e90_1 *)(&local_70)));
        sub_144ffbab0(((struct s_140034e90_1 *)(a1->f0x18_64)));
        sub_144ffbe80(((struct s_140034e90_1 *)(a1->f0x18_64)), 1.0f, ((struct s_140034e90_1 *)(&local_70)));
        sub_144ffbab0(((struct s_140034e90_1 *)(a1->f0x18_64)));
        sub_144e3f340(((struct s_140034e90_1 *)(&local_70)));
    }
    a1->f0x20_32 = v7;
    return (void *)a1->f0x18_64;
}
