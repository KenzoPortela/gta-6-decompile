#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ccb90.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14204cd40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ef260 *sub_1420ccb90(void)
{
    struct class_1465ef260 *v1;

    v1 = (struct class_1465ef260 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0003;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465ef260;
        v1->f0x10_32 = 0;
    }
    return v1;
}
