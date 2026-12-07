#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ab0a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/animation/animation_14186ad00.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145461e90.h"

uint64_t class_1466851e0::vf69()
{
    struct s_141ab0a50_32 *v1;
    uint32_t v2, v4;
    struct s_141ab0a50_33 *v3;
    void *v5;
    struct s_141ab0a50_34 *v6;
    struct s_141ab0a50_35 *v7;
    uint64_t v8;

    ((struct class_146685d60 *)((struct class_146685d60 *)this))->vf69();
    v1 = (struct s_141ab0a50_32 *)sub_144dd0bd0(this->f0x110_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_141ab0a50_33 *)sub_144e63d10(v2);
    if (v3 != NULL && (int8_t)v3->f0x234_8 >= 0) {
        VCALL(v1, 40)(v1, 0, 1, 0);
        v4 = v1->f0x9c_32;
    } else {
        v4 = v2;
    }
    if ((uint8_t)sub_14186add0(v1) != 0) {
        v5 = (void *)sub_1450bb780(v4);
        if (v5 != NULL) {
            VCALL(v5, 59)(v5, 0, 0, 0);
            v4 = v1->f0x9c_32;
        }
    }
    if ((uint8_t)sub_14501d380(v4) == 0) {
        sub_1401de7d0(v1);
        v4 = v1->f0x9c_32;
    }
    v6 = (struct s_141ab0a50_34 *)sub_144e29d40(v4);
    if (v6 != NULL) {
        v6->f0x6b_8 = v6->f0x6b_8 & 0xfe;
    }
    sub_140665910(this, 0, 0);
    v7 = (struct s_141ab0a50_35 *)sub_144ed8740(v1->f0x9c_32);
    if (v7 != NULL) {
        v8 = sub_144ffea40(v7->f0x54_32);
        if ((uint8_t)v8 == 0) {
            return sub_145461e90(v1, 1, 0);
        }
        v1 = (struct s_141ab0a50_32 *)v8;
    } else {
        v1 = (struct s_141ab0a50_32 *)v7;
    }
    return (uint64_t)v1;
}

void class_146685d60::vf69()
{
    uint8_t v1, v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_141ab0b60_32 *v5;
    void *v8;
    struct s_141ab0b60_33 *v9;

    v1 = this->f0x175_8;
    v2 = v1;
    if ((v1 & 0x20) == 0) {
        return;
    }
    v3 = this->f0x110_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        this->f0x175_8 = v2 & 0xdf;
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        this->f0x175_8 = v2 & 0xdf;
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        this->f0x175_8 = v2 & 0xdf;
        return;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) == v7) {
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            v9 = (struct s_141ab0b60_33 *)sub_1406663a0(*(uint32_u *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32 + 156));
            if (v9 != NULL) {
                v9->f0x140_8 = v9->f0x140_8 & 0xfe;
                v2 = this->f0x175_8;
            }
        }
    }
    this->f0x175_8 = v2 & 0xdf;
    return;
}
