#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145207e20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/stats/stats_14034f940.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_144fe9c80.h"
#include "americas/src/sub_story/game/audio/audio_145378d50.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"

uint64_t sub_145207e20(struct s_145207e20_0 *a1, struct s_145207e20_1 *a2, void *a3, uint64_t a4)
{
    struct s_145207e20_32 *v1;
    uint64_t v2;
    uint8_t local_70[64];
    uint8_t local_30[16];
    uint8_t local_20[16];

    *(ptr_u *)local_20 = a2;
    *(ptr_u *)&local_20[8] = a1;
    *(ptr_u *)local_70 = local_20;
    *(ptr_u *)local_30 = a2;
    *(ptr_u *)&local_30[8] = a1;
    *(ptr_u *)&local_70[8] = (void *)sub_144fe9c80;
    *(ptr_u *)&local_70[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    *(ptr_u *)&local_70[32] = local_30;
    *(ptr_u *)&local_70[40] = (void *)sub_140004380;
    *(ptr_u *)&local_70[48] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_70[56] = (void *)sub_140004380;
    if (a3 == NULL) {
        ((fn_t)a4)(local_70, sub_1408d04c0);
    } else if (a4 != (uint64_t)sub_145eb6ff0) {
        ((fn_t)a4)(a3, local_70);
    } else {
        v1 = *(ptr_u *)a3;
        sub_145378d50(local_70, v1->f0x150_64, v1->f0x180_32);
    }
    a2->f0x121a4_8 = 1;
    sub_145207f10(a2, a1);
    v2 = atomic_xchg64((uint64_t)&a1->f0x20_64, 2);
    if ((uint32_t)v2 == 1) {
        a1->f0x20_64 = 0;
    }
    return v2;
}

void sub_145207f10(struct s_145207f10_0 *a1, struct s_145207f10_1 *a2)
{
    ((void (*)(FD_ANYARGS))sub_14034f940)((void *)a1 + 0x12300, a2->f0x50_64);
    a2->f0x40_64 = a1->f0x47160_64;
    a1->f0x47160_64 = (uint64_t)a2;
    return;
}
