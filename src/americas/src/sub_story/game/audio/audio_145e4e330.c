#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e4e330.h"
#include "americas/src/sub_story/game/frontend/frontend_14441d3f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146608ab0 *sub_145e4e330(void)
{
    struct class_146608ab0 *v1;

    v1 = (struct class_146608ab0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146608ab0;
    }
    return v1;
}
