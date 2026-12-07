#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"

struct s_140008d40_0 *sub_140008d40(struct s_140008d40_0 *a1, void *a2)
{
    if ((int8_t)a1->f0xf_8 >= 0) {
        sub_144da62a0(a2, a1);
    }
    return a1;
}
