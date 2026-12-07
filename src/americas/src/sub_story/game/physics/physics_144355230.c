#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144355230.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14583baf0.h"

struct class_1466a26d0 *sub_144355230(void)
{
    struct class_1466a26d0 *v1;

    v1 = (struct class_1466a26d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt = (void *)&g_1466a26d0;
        sub_14583baf0((void *)v1 + 8);
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
        v1->f0x48_64 = 0;
        v1->f0x50_16 = 0;
    }
    return v1;
}
