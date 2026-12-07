#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140083f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/audio/audio_1400841c0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2880.h"
#include "americas/src/sub_story/game/audio/audio_140d82230.h"
#include "americas/src/sub_story/game/audio/audio_140d82250.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/scene/scene_14534ea50.h"

int32_t sub_140083f50(struct s_140083f50_0 *a1, struct s_144ef3e20_0 *a2)
{
    void *v1, *v6;
    uint32_t v2;
    struct s_140080650_2 *v3;
    uint8_t v4;
    uint64_t v5, v10;
    uint128_t v7, v8, v9;
    uint32_t local_114;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_140080650_2 *)sub_144ef3e20(a2);
        if (v3 == NULL) {
            v4 = (uint8_t)(uint64_t)v3;
        } else {
            local_110 = sub_140e34630(a1, v3);
            sub_140084350(v1, v3, &local_110);
            v5 = local_110;
            local_d8 = 0;
            sub_140084d70(&local_d8, v1, v3, v5, 0);
            sub_140084520(v1, &local_d8, v5, local_c8, v3);
            v6 = (void *)a1 + 24;
            ((void (*)(FD_ANYARGS))sub_140084120)(v6, v3,   &v7);
            ((void * (*)(FD_ANYARGS))sub_14534ea50)(v6, v3, 2,   &v8);
            v9 = sub_140d82230(a1->f0x60_32, a1->f0x88_32, v8);
            local_e8 = 0;
            local_f8 = 0;
            local_108 = 0;
            sub_140084170(v6, v3, &local_e8, &local_f8, &local_108, &local_114);
            v10 = sub_140d82250(local_c8, &local_d8, v7, v8, (uint32_t)v9, &local_e8, &local_f8, &local_108, local_114);
            v4 = (uint8_t)v10 ^ 1;
        }
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | ((v3 != NULL) & v4);
    }
    return v2;
}

void sub_140084120(struct s_140084120_0 *a1, struct s_140080650_2 *a2)
{
    uint128_t v1;
    uint16_t local_1a;

    local_1a = 0;
    sub_140080650(&local_1a, a1->f0x30_64, a2);
    v1 = sub_144ef4340(a2);
    sub_1400841c0(a1, (uint8_t)local_1a, v1); return;
}

void sub_140084170(struct s_140084170_0 *a1, struct s_140080650_2 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint16_t local_22;

    local_22 = 0;
    sub_140080650(&local_22, a1->f0x30_64, a2);
    sub_140cb3d60(a1, (uint8_t)local_22, a3, a4, a5, a6); return;
}
