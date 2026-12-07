#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142074d90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/weapons/weapons_140c9b490.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"

void *sub_142074d90(struct s_142074d90_0 *a1, struct s_142074d90_1 *a2)
{
    uint32_t v1, v8;
    uint64_t v2;
    struct s_142074d90_33 *v3;
    struct s_142074d90_35 *v4;
    void *v5;
    struct s_145001f10_0 *v6;
    struct s_142074d90_34 *v7;
    uint32_t local_20;

    sub_1402c5300(&local_20, a1->f0x38_64);
    v1 = local_20;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            v4 = (struct s_142074d90_35 *)v3->f0x48_64;
            if (((v4 == NULL) | ((v3->f0x154_8 & 1) == 0)) == 0) {
                v5 = (void *)sub_1451041c0(v4->f0x30_8, v4->f0x9c_32);
                if (v5 != NULL) {
                    return v5;
                }
            }
        }
    }
    if (a2->f0x35bdc_8 != 1) {
        return NULL;
    }
    v6 = (struct s_145001f10_0 *)sub_144e63d10(a1->f0x9c_32);
    if (v6 == NULL) {
        return NULL;
    }
    v7 = (struct s_142074d90_34 *)sub_145001f10(v6, 1, 1);
    if (v7 != NULL && v7->f0xfa_8 == 1) {
        v8 = v7->f0x9c_32;
        if ((uint8_t)sub_140c9b490(v8) != 0) {
            return sub_1451041c0(v7->f0x30_8, v8);
        }
    }
    return NULL;
}
