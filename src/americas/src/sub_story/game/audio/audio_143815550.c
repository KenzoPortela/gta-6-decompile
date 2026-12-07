#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143815550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_143d44eb0.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"

void *sub_143815550(struct s_143815550_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_144e681d0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return sub_143d45160(v1, a2);
}
