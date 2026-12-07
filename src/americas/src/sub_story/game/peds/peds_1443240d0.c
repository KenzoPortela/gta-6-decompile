#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443240d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/streaming/streaming_14031fd00.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

void sub_1443240d0(uint64_t a1, struct s_1443240d0_1 *a2, void *a3)
{
    void *v1;

    if (a2->f0x4_32 != 0) {
        v1 = (void *)a2->f0x8_64;
        do {
            sub_144324120(*(uint64_u *)(*(uint64_u *)v1 + 16), *(uint64_u *)a3);
            v1 = v1 + 8;
        } while ((uint64_t)v1 != ((uint64_t)a2->f0x4_32 << 3) + a2->f0x8_64);
    }
    return;
}

void sub_144324120(struct s_144db7a60_0 *a1, struct s_144324120_1 *a2)
{
    struct s_144324120_32 *v1;
    uint128_t v2;
    struct s_144324120_33 *v3;
    float v4;

    v1 = (struct s_144324120_32 *)sub_144db7a60(a1);
    v2 = sub_1443241a0(v1);
    if (as_f32((uint32_t)v2) >= 0.0f) {
        sub_14042fa70(a2->f0x50_64, 0x36a082da, v2);
    }
    if (v1 != NULL) {
        v3 = (struct s_144324120_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = v3->f0x3cc_f32;
            if (v4 >= 0.0f) {
                sub_14042fa70(a2->f0x50_64, 0xca34640, v4); return;
            }
        }
    }
    return;
}

float sub_1443241a0(struct s_14031fd00_0 *a1)
{
    struct s_142c5e770_0 *v1;

    v1 = (struct s_142c5e770_0 *)sub_14031fd00(a1);
    if (v1 == NULL) {
        return 0.0f;
    }
    return sub_142c6c910(v1);
}
