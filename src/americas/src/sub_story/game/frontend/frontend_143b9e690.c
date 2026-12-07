#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9e690.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

int8_t class_146533900__vf4(uint64_t a1, struct s_143b9e690_1 *a2)
{
    struct s_143b9e690_32 *v1;

    v1 = (struct s_143b9e690_32 *)a2->f0x20_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!(v1->f0x30_8 == 3), 1)) {
            return 1;
        }
    }
    return 0;
}
