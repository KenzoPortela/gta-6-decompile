#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca9d0.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/animation/animation_143160630.h"
#include "americas/src/sub_story/game/animation/animation_143160910.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57a0.h"

void sub_1419ca9d0(struct s_1419ca9d0_0 *a1, struct class_14633ab50 *a2)
{
    uint32_t v1;
    uint8_t local_28[16];

    v1 = a1->f0x3fc_32;
    if (v1 != 0) {
        sub_140073530(local_28, v1, a1->f0x400_32);
        sub_1419caa20(local_28, a2, a1->f0x404_32);
    }
    return;
}

void sub_1419caa20(struct s_143160630_0 *a1, struct s_1419caa20_1 *a2, uint32_t a3)
{
    struct s_1419caa20_32 *v1, *v4;
    struct s_1419caa20_33 *v2;
    uint32_t v3, v5;

    if ((uint8_t)sub_1454c57a0(a1) == 0) {
        return;
    }
    v1 = (struct s_1419caa20_32 *)sub_143160910(a1, a3);
    if (v1 == NULL) {
        v1 = (struct s_1419caa20_32 *)sub_143160630(a1, a3, a3);
    }
    v2 = (struct s_1419caa20_33 *)a2->f0x50_64;
    if (v2 == NULL) {
        return;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    }
    v4 = (struct s_1419caa20_32 *)v2->f0x200_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
    }
    v2->f0x200_64 = (uint64_t)v1;
    return;
}
