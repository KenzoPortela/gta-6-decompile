#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f145a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14441cf20.h"
#include "americas/src/sub_story/game/audio/audio_145e4e230.h"

void sub_145f145a0(uint64_t a1, struct class_146608cf0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146608cf0;
    }
    return;
}
