#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144615dd0.h"
#include "americas/src/sub_story/game/animation/animation_144615b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458f4290.h"

struct class_146648d88 *sub_144615dd0(void)
{
    struct class_146648d88 *v1;

    v1 = (struct class_146648d88 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_146641ce8 *)((struct class_146641ce8 *)v1))->ctor();
        v1->vt = ((struct class_146648d88_vtbl *)((void *)&g_146648d88));
    }
    return v1;
}

void sub_144615e10(uint64_t a1, struct class_146648d88 *a2)
{
    if (a2 != NULL) {
        ((struct class_146641ce8 *)((struct class_146641ce8 *)a2))->ctor();
        a2->vt = ((struct class_146648d88_vtbl *)((void *)&g_146648d88));
    }
    return;
}
