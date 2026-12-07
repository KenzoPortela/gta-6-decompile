#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143710450.h"
#include "americas/src/sub_story/game/renderer/renderer_1420448a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464fcb30 *sub_143710450(void)
{
    struct class_1464fcb30 *v1;

    v1 = (struct class_1464fcb30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464fcb30;
    }
    return v1;
}
