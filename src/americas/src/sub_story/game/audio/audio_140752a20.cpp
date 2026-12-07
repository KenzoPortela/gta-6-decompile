#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140752a20.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#include "americas/src/sub_story/game/task/ai_140d72970.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"

void class_14652b870::sub_140752a20(struct s_140d72a80_0 *a2)
{
    if (this->f0xa0_64 == 0) {
        this->f0xa0_64 = (uint64_t)a2;
        if (a2 != NULL) {
            sub_143b57280(a2); return;
        }
    }
    return;
}
