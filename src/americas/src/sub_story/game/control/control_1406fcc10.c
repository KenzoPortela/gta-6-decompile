#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406fcc10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

int32_t sub_1406fcc10(struct s_1406fcc10_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0xbd8_32;
    if (__builtin_expect(!!(v1 == 0 || (a2 != 34 && v1 != 36)), 0)) {
        a1->f0xbd8_32 = a2;
    }
    return v1;
}
