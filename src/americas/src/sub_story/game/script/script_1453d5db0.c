#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453d5db0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/task/ai_1407d2150.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_144e39ed0.h"
#include "americas/src/sub_story/game/system/system_144e3ab20.h"
#include "americas/src/sub_story/game/peds/peds_14506cf70.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"

uint64_t sub_1453d5db0(struct s_1453d5db0_0 *a1, struct s_1453d5db0_1 *a2, void *a3, uint64_t a4)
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
    *(ptr_u *)&local_70[8] = (void *)sub_14506cf70;
    *(ptr_u *)&local_70[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    *(ptr_u *)&local_70[32] = local_30;
    *(ptr_u *)&local_70[40] = (void *)sub_144e3ab20;
    *(ptr_u *)&local_70[48] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_70[56] = (void *)sub_140004380;
    if (a3 == NULL) {
        ((fn_t)a4)(local_70, sub_1408d04c0);
    } else if (a4 != (uint64_t)sub_145eb7010) {
        ((fn_t)a4)(a3, local_70);
    } else {
        sub_144e39ed0(*(uint64_u *)a3, local_70);
    }
    a2->f0x121a4_8 = 1;
    v1 = atomic_xchg64((uint64_t)&a1->f0x20_64, 1);
    if (v1 == 2) {
        a1->f0x20_64 = 0;
    }
    return sub_1453d5ea0(a2, a1);
}

uint64_t sub_1453d5ea0(struct s_1453d5ea0_0 *a1, struct s_1453d5ea0_1 *a2)
{
    uint64_t v1;

    sub_1407d2150((void *)a1 + 0x12300, a2);
    v1 = a1->f0x47168_64;
    a2->f0x38_64 = v1;
    a1->f0x47168_64 = (uint64_t)a2;
    return v1;
}
