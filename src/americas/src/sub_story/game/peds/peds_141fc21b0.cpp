#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fc21b0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632efa0 *sub_141fc21b0(void)
{
    struct class_14632efa0 *v1;

    v1 = (struct class_14632efa0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)v1))->ctor();
        v1->vt = ((struct class_14632efa0_vtbl *)((void *)&g_14632efa0));
        v1->f0x10_64 = 0;
    }
    return v1;
}
