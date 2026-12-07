#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed4f10.h"
#include "americas/src/sub_story/game/audio/audio_140d6a2a0.h"
#include "americas/src/sub_story/game/task/ai_1411e2660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655e320 *sub_143ed4f10(void *a1, uint32_t a2)
{
    struct class_14655e320 *v1;

    v1 = ((struct class_14655e320 *)(((char *)(a1)) - 24));
    ((struct class_14655e320 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    return v1;
}
