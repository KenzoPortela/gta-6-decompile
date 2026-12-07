#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d18b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_1463fa7c0 *sub_1457d18b0(struct class_1463fa7c0 *a1, uint32_t a2)
{
    struct s_1457d18b0_32 *v1;

    sub_1457d1900(a1);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, a1);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, a1);
        }
    }
    return a1;
}

void sub_1457d1900(struct class_1463fa7c0 *a1)
{
    ((struct class_1463fa7c0 *)(a1))->dtor(); return;
}
