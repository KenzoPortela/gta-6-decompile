#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458d4d60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/control/control_14199be10.h"

void sub_1458d4d60(void *a1)
{
    sub_1411b37f0(sub_1458d4d80(a1), a1); return;
}

struct class_14659e650 *sub_1458d4d80(void *a1)
{
    if (a1 == NULL) {
        return *(ptr_u *)&g_146c38ee8;
    }
    return VCALL(a1, 1)(a1);
}
