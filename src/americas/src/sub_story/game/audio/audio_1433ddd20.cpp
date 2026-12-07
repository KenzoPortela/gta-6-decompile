#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433ddd20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14043adf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459469e0.h"

struct class_1463fe780 *sub_1433ddd20(void)
{
    struct class_1463fe780 *v1;

    v1 = (struct class_1463fe780 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463fe780 *)(v1))->ctor_2();
    }
    return v1;
}
