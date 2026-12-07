#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144615b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458f4290.h"

struct class_146641d98 *sub_144615b90(void)
{
    struct class_146641d98 *v1;

    v1 = (struct class_146641d98 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146641d98 *)(v1))->ctor();
    }
    return v1;
}

void sub_144615bc0(uint64_t a1, struct class_146641d98 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641d98 *)(a2))->ctor(); return;
}

struct class_146641d98 *class_146641d98::ctor()
{
    ((struct class_146641ce8 *)((struct class_146641ce8 *)this))->ctor();
    this->vt = ((struct class_146641d98_vtbl *)((void *)&g_146641d98));
    this->f0x48_32 = 0x2710;
    return this;
}
