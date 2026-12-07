#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ceb560.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/peds/peds_142acbaa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632ee20 *sub_145ceb560(void)
{
    struct class_14632ee20 *v1;

    v1 = (struct class_14632ee20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)v1))->ctor();
        v1->vt = ((struct class_14632ee20_vtbl *)((void *)&g_14632ee20));
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    }
    return v1;
}
