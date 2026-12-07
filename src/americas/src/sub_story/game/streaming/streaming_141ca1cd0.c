#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/audio/audio_14225c3b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588cc30.h"
#include "americas/src/sub_story/game/audio/audio_145ea7cf0.h"

int32_t sub_141ca1cd0(struct s_141ca1cd0_0 *a1, uint32_t a2, struct s_141ca1cd0_2 *a3)
{
    uint32_t v1, v2, v3;
    uint8_t local_38[16];

    if ((uint8_t)sub_14225c3b0(a1, a2, a3->f0x34_32) != 0) {
        v1 = atomic_add32((uint64_t)&a1->f0x1450_32, 1);
        v2 = v1 + 1;
        a3->f0x30_32 = v2;
        sub_14588cc30(a3, __noarg);
        *(uint32_u *)local_38 = 1;
        *(uint32_u *)&local_38[4] = a2;
        *(ptr_u *)&local_38[8] = a3;
        if ((uint8_t)sub_145ea7cf0((void *)a1 + 5144, local_38) == 0) {
            VCALL(a3, 0)(a3, 1);
        }
        v3 = v2;
    } else {
        VCALL(a3, 0)(a3, 1);
        v3 = 0;
    }
    return v3;
}
