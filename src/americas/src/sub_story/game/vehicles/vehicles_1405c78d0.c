#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c78d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/physics/physics_1451d2030.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/task/ai_145312be0.h"

void sub_1405c78d0(struct s_1405c78d0_0 *a1, struct s_1405c78d0_1 *a2, struct s_1400d0320_0 *a3)
{
    struct s_1405c78d0_32 *v1;
    struct s_1405c78d0_33 *v2;
    uint32_t v3;
    struct s_1405c78d0_35 *v4;
    struct s_1400d0320_1 *v5;
    void *v6;
    struct s_1405c78d0_34 *v7;
    uint64_t local_28;
    uint64_t local_20;

    a1->f0x8a8_64 = 0;
    v1 = (struct s_1405c78d0_32 *)sub_14522c450(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1405c78d0_33 *)v1->f0x10_64;
    if (v2 != NULL) {
        v3 = v2->f0x7d0_32;
        v4 = (struct s_1405c78d0_35 *)VCALL(v2, 22)(v2);
        v5 = (struct s_1400d0320_1 *)sub_144fde790(v4->f0x40_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x4c_8);
        if ((v3 >> 22) & 1) {
            if (v5 == NULL) {
                return;
            }
            sub_1400d0320(a3, v5, 0); return;
        }
    } else {
        v6 = (void *)sub_145312be0(v1);
        if (v6 == NULL) {
            return;
        }
        v7 = (struct s_1405c78d0_34 *)VCALL(v6, 22)(v6);
        v5 = (struct s_1400d0320_1 *)sub_144fde790(v7->f0x40_32, (__clobbered_rdx & 0xffffffffffffff00) | v7->f0x4c_8);
    }
    a1->f0x8a8_64 = (uint64_t)v5;
    local_20 = 0;
    sub_1405c79b0(a1, &local_20);
    local_28 = (uint64_t)a1;
    sub_1451ae490(a3, &local_28);
    return;
}

void *sub_1405c79a0(void *a1)
{
    return a1 + 336;
}

void *sub_1405c79b0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1451d2030;
    return a1;
}
