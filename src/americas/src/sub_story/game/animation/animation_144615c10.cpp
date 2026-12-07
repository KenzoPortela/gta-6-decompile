#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144615c10.h"
#include "americas/src/sub_story/game/animation/animation_144615b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458f4290.h"

struct class_146641d88 *sub_144615c10(void)
{
    struct class_146641d88 *v1;

    v1 = (struct class_146641d88 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146641d88 *)(v1))->ctor();
    }
    return v1;
}

void sub_144615c40(uint64_t a1, struct class_146641d88 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641d88 *)(a2))->ctor(); return;
}

struct class_146641d88 *class_146641d88::ctor()
{
    ((struct class_146641ce8 *)((struct class_146641ce8 *)this))->ctor();
    this->vt = ((struct class_146641d88_vtbl *)((void *)&g_146641d88));
    this->f0x48_64 = 0x3e19999a00001770;
    return this;
}
