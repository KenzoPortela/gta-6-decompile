#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409315d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140613660.h"
#include "americas/src/sub_story/game/physics/physics_1420acb30.h"
#include "americas/src/sub_story/game/streaming/streaming_14541f000.h"

void sub_1409315d0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a3 & 0xfffffff0;
    if (v1 != 0) {
        v2 = sub_140931610(a1);
        sub_140931630((uint32_t)v2, a2, v1);
    }
    sub_14541f000(a1, a2); return;
}

int32_t sub_140931610(uint32_t a1)
{
    return (uint32_t)((a1 == 30) | (a1 == 1)) + 0x1000000d;
}

void sub_140931630(uint32_t a1, void *a2, uint64_t a3)
{
    sub_140613660(sub_1420acb30(), 19, a1, a2, a3, &g_14659e620, 16);
    return;
}
