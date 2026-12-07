#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14383adb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

void sub_14383adb0(struct s_14383adb0_0 *a1, struct s_14383adb0_1 *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    a1->f0x0_32 = 0x3f800000;
    a1->f0x14_32 = 0x3f800000;
    a1->f0x28_32 = 0x3f800000;
    v1 = (void *)sub_144db62b0(a2);
    if (v1 != NULL) {
        v2 = (uint32_t)sub_140970550(v1, a3);
        if (v2 != -1) {
            VCALL(a2, 27)(a2, v2, a1); return;
        }
    }
    return;
}
