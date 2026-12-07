#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ee1220.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1436507e0.h"

void sub_145ee1220(uint64_t a1, struct class_146483380 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_146483380;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
