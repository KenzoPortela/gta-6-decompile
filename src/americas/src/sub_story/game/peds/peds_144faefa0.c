#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144faefa0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/physics/physics_140fd1830.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"

uint64_t sub_144faefa0(struct s_144faefa0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t local_28[16];

    a1->f0x918_8 = 0;
    v1 = (void *)a1 + 128;
    sub_144faf080(a1->f0x1160_64, local_28, 0);
    sub_144faf030(v1, *(uint32_u *)&g_14abbef4c, local_28);
    if (a1->f0xa0_32 != 0) {
        sub_140106fd0(a1);
    }
    v2 = a1->f0x1190_64;
    if (((uint32_t)v2 & 0x1000) != 0 && (a1->f0xa0_32 == 0 || (a1->f0x9d_8 & 0x10) == 0)) {
        v2 = v2 & 0xffffffffffffefff;
        a1->f0x1190_64 = v2;
    }
    return v2;
}

void sub_144faf030(struct s_144faf030_0 *a1, float a2, void *a3)
{
    uint32_t v1;

    v1 = a1->f0x20_32;
    if (__builtin_expect(!!(((v1 != 0) | (a1->f0x1a0_32 == 0)) == 0), 0)) {
        a1->f0x8d0_32 = 0;
        return;
    }
    if (v1 == 0) {
        a1->f0x8d0_f32 = a2 + a1->f0x8d0_f32;
        *(uint128_t *)((void *)a1 + 2272) = *(uint128_t *)a3;
        return;
    }
    return;
}
