#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6ba0.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c37b0.h"

void sub_144ca6ba0(uint64_t a1, struct class_146720420 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146720420;
        a2->f0x8_32 = 0;
        a2->f0x10_64 = (uint64_t)&g_146720420;
        *(uint32_u *)((void *)a2 + 24) = 0;
        *(uint32_u *)((void *)a2 + 32) = 0;
    }
    return;
}
