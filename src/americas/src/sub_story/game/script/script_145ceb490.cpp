#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ceb490.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/peds/peds_142acac00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632f160 *sub_145ceb490(void)
{
    struct class_14632f160 *v1;

    v1 = (struct class_14632f160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)v1))->ctor();
        v1->vt = ((struct class_14632f160_vtbl *)((void *)&g_14632f160));
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return v1;
}
