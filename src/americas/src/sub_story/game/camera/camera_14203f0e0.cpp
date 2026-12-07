#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203f0e0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc490.h"
#include "americas/src/sub_story/game/audio/audio_1412cc4d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146488870 *sub_14203f0e0(void)
{
    struct class_146488870 *v1;

    v1 = (struct class_146488870 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146484ad0 *)((struct class_146484ad0 *)v1))->ctor();
        v1->vt = ((struct class_146488870_vtbl *)((void *)&g_146488870));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
