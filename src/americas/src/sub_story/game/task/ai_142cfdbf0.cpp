#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfdbf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/audio/audio_1458dcd10.h"

uint64_t class_14634d550::vf59(uint64_t a2, struct s_14118cdc0_2 *a3)
{
    void *v1;

    v1 = (void *)this->f0x118_64;
    if (v1 == NULL) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1458dcd10)(__noarg, __noarg, a3)));
    }
    return VCALL(v1, 59)(v1, a2, a3);
}
