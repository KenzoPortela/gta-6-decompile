#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d21320.h"
#include "americas/src/sub_story/game/physics/physics_142f138d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463aac80 *sub_145d21320(void)
{
    struct class_1463aac80 *v1;

    v1 = (struct class_1463aac80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->vt = (void *)&g_1463aac80;
        v1->f0x28_32 = 0;
        *(uint128_u *)((void *)v1 + 24) = 0;
    }
    return v1;
}
