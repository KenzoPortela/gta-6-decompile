#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144616290.h"
#include "americas/src/sub_story/game/animation/animation_144615b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458f4290.h"

struct class_146641d28 *sub_144616290(void)
{
    struct class_146641d28 *v1;

    v1 = (struct class_146641d28 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146641d28 *)(v1))->ctor();
    }
    return v1;
}

void sub_1446162c0(uint64_t a1, struct class_146641d28 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641d28 *)(a2))->ctor(); return;
}

struct class_146641d28 *class_146641d28::ctor()
{
    ((struct class_146641ce8 *)((struct class_146641ce8 *)this))->ctor();
    this->vt = ((struct class_146641d28_vtbl *)((void *)&g_146641d28));
    this->f0x48_8 = 0;
    return this;
}
