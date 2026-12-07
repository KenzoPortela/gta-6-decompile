#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d708d0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc490.h"
#include "americas/src/sub_story/game/audio/audio_1412cc4d0.h"
#include "americas/src/sub_story/game/audio/audio_143680880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464888b0 *sub_145d708d0(void)
{
    struct class_1464888b0 *v1;

    v1 = (struct class_1464888b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146484ad0 *)((struct class_146484ad0 *)v1))->ctor();
        v1->vt = ((struct class_1464888b0_vtbl *)((void *)&g_1464888b0));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
