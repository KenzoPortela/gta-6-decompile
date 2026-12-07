#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1446195e0.h"
#include "americas/src/sub_story/game/audio/audio_1446195a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_1457e48c0.h"

struct class_146648ad0 *sub_1446195e0(void)
{
    struct class_146648ad0 *v1;

    v1 = (struct class_146648ad0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        ((struct class_146640590 *)((struct class_146640590 *)v1))->ctor();
        v1->vt = ((struct class_146648ad0_vtbl *)((void *)&g_146648ad0));
    }
    return v1;
}
