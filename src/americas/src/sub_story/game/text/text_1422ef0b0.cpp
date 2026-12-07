#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1422ef0b0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/text/text_1422ef050.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

void sub_1422ef0b0(uint64_t a1, struct class_1461b0120 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_64 = 0;
        *(uint128_t *)a2 = 0;
        ((struct class_146209118 *)((struct class_146209118 *)a2))->ctor_14();
        *(uint128_t *)(((char *)((void *)a2)) + 32) = 0;
        a2->vt = ((struct class_1461b0120_vtbl *)((void *)&g_1461b0120));
        a2->f0x10_64 = (uint64_t)&g_1461af0a8;
    }
    return;
}
