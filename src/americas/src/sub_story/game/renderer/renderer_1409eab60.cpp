#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1409eab60.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1401f26d0.h"
#include "americas/src/sub_story/game/audio/audio_140969c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145238040.h"
#include "americas/src/sub_story/game/system/system_14523c810.h"

struct class_1465009c0 *class_1465009c0::deleting_dtor(uint32_t a2)
{
    sub_1409eab90(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void sub_1409eab90(struct class_1465009c0 *a1)
{
    int32_t v1;

    v1 = a1->f0xc0_32;
    if (v1 >= 0) {
        sub_1409eabc0((uint32_t)v1);
    }
    sub_14523c920(a1);
    ((struct class_1465004b0 *)((struct class_1465004b0 *)a1))->dtor(); return;
}

void sub_1409eabc0(uint32_t a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_148fc30f8, 1);
    *(uint32_u *)(g_148fc01c8 + (uint64_t)*(uint32_u *)&g_148fc30f4 * 4008 + ((uint64_t)v1 << 2) + 40) = a1;
    return;
}
