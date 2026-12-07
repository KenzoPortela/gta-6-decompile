#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1446189a0.h"
#include "americas/src/sub_story/game/animation/animation_144615b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458f4290.h"

struct class_146648bc8 *sub_1446189a0(void)
{
    struct class_146648bc8 *v1;

    v1 = (struct class_146648bc8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146641ce8 *)((struct class_146641ce8 *)v1))->ctor();
        v1->vt = ((struct class_146648bc8_vtbl *)((void *)&g_146648bc8));
    }
    return v1;
}

void sub_1446189e0(uint64_t a1, struct class_146648bc8 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_146641ce8 *)((struct class_146641ce8 *)a2))->ctor();
        a2->vt = ((struct class_146648bc8_vtbl *)((void *)&g_146648bc8));
    }
    return;
}
