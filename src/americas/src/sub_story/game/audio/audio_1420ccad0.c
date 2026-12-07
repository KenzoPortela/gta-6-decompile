#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ccad0.h"
#include "americas/src/sub_story/game/renderer/renderer_14204cc20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ef620 *sub_1420ccad0(void)
{
    struct class_1465ef620 *v1;

    v1 = (struct class_1465ef620 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0001;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465ef620;
    }
    return v1;
}
