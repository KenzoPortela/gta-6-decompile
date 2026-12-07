#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

void *sub_144db7a60(struct s_144db7a60_0 *a1)
{
    struct s_144db7a60_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144db7a60_32 *)a1->f0x10_64;
        if (__builtin_expect(!!(v1 != NULL && v1->f0x30_8 == 3), 1)) {
            return (void *)v1;
        }
    }
    return NULL;
}
