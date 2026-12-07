#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d21360.h"
#include "americas/src/sub_story/game/physics/physics_142f139b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463aac40 *sub_145d21360(void)
{
    struct class_1463aac40 *v1;

    v1 = (struct class_1463aac40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->vt = (void *)&g_1463aac40;
    }
    return v1;
}
