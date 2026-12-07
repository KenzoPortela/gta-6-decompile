#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141068d90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"

void sub_141068d90(void *a1)
{
    sub_1411b37f0(sub_141068db0(a1), a1); return;
}

struct class_14659e650 *sub_141068db0(void *a1)
{
    if (a1 == NULL) {
        return *(ptr_u *)&g_146df5e50;
    }
    return VCALL(a1, 2)(a1);
}
