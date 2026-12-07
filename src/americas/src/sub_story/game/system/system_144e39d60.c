#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e39d60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140094460.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_141f8ed00.h"
#include "americas/src/sub_story/game/system/system_144e39ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/system/system_144fe9d30.h"
#include "americas/src/sub_story/game/audio/audio_145378c70.h"

void *sub_144e39d60(struct s_144e39d60_0 *a1, struct s_144e39d60_1 *a2, void *a3, uint64_t a4)
{
    uint32_t v1;
    uint8_t local_70[64];
    uint8_t local_30[16];
    uint8_t local_20[16];

    *(ptr_u *)local_20 = a2;
    *(ptr_u *)&local_20[8] = a1;
    *(ptr_u *)local_70 = local_20;
    *(ptr_u *)local_30 = a2;
    *(ptr_u *)&local_30[8] = a1;
    *(ptr_u *)&local_70[8] = (void *)sub_144fe9d30;
    *(ptr_u *)&local_70[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    *(ptr_u *)&local_70[32] = local_30;
    *(ptr_u *)&local_70[40] = (void *)sub_144e89130;
    *(ptr_u *)&local_70[48] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_70[56] = (void *)sub_140004380;
    if (a3 == NULL) {
        ((fn_t)a4)(local_70, sub_1408d04c0);
    } else if (a4 == (uint64_t)sub_141f8ed00) {
        sub_144e39ed0(*(uint64_u *)a3, local_70);
    } else {
        ((fn_t)a4)(a3, local_70);
    }
    a2->f0x121a4_8 = 1;
    sub_144e39e60(a2, a1);
    v1 = atomic_xchg64((uint64_t)&a1->f0x20_64, 2);
    if (v1 == 1) {
        a1->f0x20_64 = 0;
    }
    a1->f0x28_64 = 0;
    *(ptr_u *)a2->f0x12770_64 = a1;
    a2->f0x12770_64 = (uint64_t)&a1->f0x28_64;
    return (void *)a1 + 40;
}

void sub_144e39e60(struct s_144e39e60_0 *a1, struct s_144e39e60_1 *a2)
{
    ((void (*)(FD_ANYARGS))sub_140035d60)((void *)a1 + 0x12780, a2->f0x50_64);
    if (a2->f0x48_8 != 2) {
        return;
    }
    sub_144e39eb0(*(uint64_u *)&g_1475e7088, *(uint32_u *)(a1->f0x12198_64 + 4), a2); return;
}

void sub_144e39eb0(void *a1, uint32_t a2, struct s_144e39eb0_2 *a3)
{
    uint64_t v1;

    v1 = sub_145378c70(a1, a2) + 24;
    a3->f0x40_64 = *(uint64_u *)v1;
    *(ptr_u *)v1 = a3;
    return;
}
