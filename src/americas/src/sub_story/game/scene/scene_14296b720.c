#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14296b720.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/scene/scene_14296b840.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"

void sub_14296b720(struct s_14296b720_0 *a1)
{
    void *v1, *v2;
    uint8_t v3, v4, v5, v8, v9;
    uint64_t v6;
    int8_t v7;
    uint128_t v10;
    uint8_t local_61;
    uint8_t local_60[20];
    uint8_t local_48[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (void *)sub_144d9fa40(*(uint32_u *)(v1 + 156));
    sub_144f97b70(v2, &local_61);
    v3 = a1->f0x6c_8;
    v4 = local_61;
    if (v4 != (a1->f0x6d_8 & 7)) {
        a1->f0x6c_8 = v3 | 0x20;
    } else if ((v3 & 0x20) == 0) {
        return;
    }
    if ((uint8_t)sub_140329f40(v1, 0xea66c325) == 0) {
        return;
    }
    v5 = *(uint8_t *)(v2 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 28);
    if (v5 == 30) {
        return;
    }
    v6 = *(uint64_u *)(v2 + ((uint64_t)v5 << 3) + 160);
    if (v6 == 0) {
        return;
    }
    v7 = a1->f0x6e_8;
    v8 = v4 < 2;
    v9 = (v7 < 0) & v8;
    *(uint64_u *)local_60 = v6;
    *(uint8_t *)&local_60[8] = v9;
    *(uint8_t *)&local_60[9] = ((v7 & 0x40) >> 6) & v8;
    v10 = a1->f0x70_64;
    *(ptr_u *)local_48 = local_60;
    *(ptr_u *)&local_48[8] = (void *)sub_14296b840;
    *(ptr_u *)&local_48[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    *(uint64_u *)&local_60[12] = v_shuffle32x4(v10, v10, 1, 0, 6, 7);
    ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_48, (__clobbered_r8 & 0xffffffffffffff00) | v9);
    a1->f0x6c_8 = a1->f0x6c_8 & 0xdf;
    a1->f0x6d_8 = (a1->f0x6d_8 & 0xf8) | (v4 & 7);
    return;
}
