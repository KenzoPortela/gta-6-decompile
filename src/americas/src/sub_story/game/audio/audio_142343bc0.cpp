#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142343bc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_1411fc9a0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/script/script_14183a9b0.h"

void sub_142343bc0(uint64_t a1, struct class_1461bd930 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)a2))->ctor();
        a2->vt = ((struct class_1461bd930_vtbl *)((void *)&g_1461bd930));
        a2->f0x8_64 = (uint64_t)&g_1461b6ba8;
        a2->f0x10_64 = (uint64_t)&g_1461b6bb8;
        a2->f0x18_64 = (uint64_t)&g_1461b6bc8;
        a2->f0x20_64 = (uint64_t)&g_1461b6bd8;
        a2->f0x28_64 = (uint64_t)&g_1461b6be8;
        a2->f0x40_8 = 0;
        *(uint128_t *)(((char *)((void *)a2)) + 80) = 0;
        a2->f0x64_32 = 0;
    }
    return;
}
