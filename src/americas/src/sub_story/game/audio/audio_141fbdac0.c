#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbdac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463163c0 *sub_141fbdac0(void)
{
    struct class_1463163c0 *v1;

    v1 = (struct class_1463163c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_8 = 0;
        v1->vt = (void *)&g_1463163c0;
        v1->f0x10_32 = 0;
        v1->f0x14_8 = 0;
    }
    return v1;
}
