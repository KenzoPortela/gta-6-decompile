#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14582f930.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/audio/audio_1443a49a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"

uint64_t sub_14582f930(uint32_t a1, void *a2)
{
    struct class_1465f43e8 *v1;
    uint8_t local_48[37];

    *(ptr_u *)local_48 = a2;
    *(uint64_u *)&local_48[8] = a1 << 1;
    *(uint128_u *)&local_48[16] = 0;
    *(uint64_u *)&local_48[29] = 0;
    v1 = (struct class_1465f43e8 *)sub_144f97130(64);
    ((struct class_1461e0340 *)((struct class_1461e0340 *)v1))->ctor_2();
    v1->f0x38_64 = 0;
    v1->vt = ((struct class_1465f43e8_vtbl *)((void *)&g_1465f43e8));
    if ((uint8_t)sub_141add5f0(((struct class_1461e0350 *)(v1)), a1, (__clobbered_r8 & 0xffffffffffffff00) | 1, ((uint64_t)(local_48)), 0) == 0) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        v1 = NULL;
    }
    return (uint64_t)v1;
}
