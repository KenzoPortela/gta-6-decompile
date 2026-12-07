#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e12880.h"
#include "americas/src/sub_story/game/renderer/renderer_14204cb70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465eea80 *sub_145e12880(void)
{
    struct class_1465eea80 *v1;

    v1 = (struct class_1465eea80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465eea80;
    }
    return v1;
}
