#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ee1450.h"
#include "americas/src/sub_story/game/scene/scene_140070370.h"
#include "americas/src/sub_story/game/system/system_143651890.h"

void sub_145ee1450(uint64_t a1, struct class_146483000 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146483000;
        a2->f0x8_64 = 0x1e0000000a;
        a2->f0x10_32 = 35;
        *(uint128_u *)((void *)a2 + 24) = 0;
    }
    return;
}
