#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b7040.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/audio/audio_1407cb700.h"
#include "americas/src/sub_story/game/audio/audio_1414aa3e0.h"

int32_t sub_1431b7040(void *a1, uint64_t a2, struct s_1431b7040_2 *a3)
{
    struct s_1404dea80_0 *v1;

    v1 = *(ptr_u *)a1;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 2))(a3)   != 6) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 2))(a3)   != 7) {
            return 0;
        }
    }
    sub_1414aa430(v1, a3->f0x14_32);
    return 0;
}
