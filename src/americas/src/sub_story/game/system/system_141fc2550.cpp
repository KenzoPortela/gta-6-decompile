#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fc2550.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632ece0 *sub_141fc2550(void)
{
    struct class_14632ece0 *v1;

    v1 = (struct class_14632ece0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)v1))->ctor();
        v1->vt = ((struct class_14632ece0_vtbl *)((void *)&g_14632ece0));
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return v1;
}
