#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142078220.h"
#include "americas/src/sub_story/game/audio/audio_1406352c0.h"
#include "americas/src/sub_story/game/audio/audio_140635310.h"

void sub_142078220(uint64_t a1, struct class_14652b658 *a2)
{
    if (a2 != NULL) {
        ((struct class_14652a428 *)((struct class_14652a428 *)a2))->ctor();
        a2->vt = ((struct class_14652b658_vtbl *)((void *)&g_14652b658));
        a2->f0x30_32 = 0;
        a2->f0x50_64 = 0;
        a2->f0x58_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 56) = 0;
        a2->f0x48_8 = 1;
        a2->f0x60_32 = 0;
    }
    return;
}
