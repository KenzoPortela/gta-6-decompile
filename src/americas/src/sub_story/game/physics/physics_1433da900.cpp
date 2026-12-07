#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1433da900.h"
#include "americas/src/sub_story/game/network/network_14135bec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1459c2b10.h"

struct class_1463fee10 *sub_1433da900(void)
{
    struct class_1463fee10 *v1;

    v1 = (struct class_1463fee10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463fee10 *)(v1))->ctor_2();
    }
    return v1;
}
