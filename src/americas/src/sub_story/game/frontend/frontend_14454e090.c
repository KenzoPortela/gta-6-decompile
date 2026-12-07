#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14454e090.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_14169d2d0.h"

struct s_14454e090_16 *sub_14454e090(struct s_14454e090_0 *a1)
{
    struct s_14454e090_16 *v1;

    v1 = (struct s_14454e090_16 *)a1->f0x28_64;
    if (v1 == NULL) {
        return v1;
    }
    return sub_14169d340(v1->f0xa0_64);
}
