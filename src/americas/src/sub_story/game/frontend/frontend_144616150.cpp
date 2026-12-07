#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144616150.h"
#include "americas/src/sub_story/game/animation/animation_144615b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458f4290.h"

struct class_146641d48 *sub_144616150(void)
{
    struct class_146641d48 *v1;

    v1 = (struct class_146641d48 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_146641d48 *)(v1))->ctor();
    }
    return v1;
}

void sub_144616180(uint64_t a1, struct class_146641d48 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641d48 *)(a2))->ctor(); return;
}

struct class_146641d48 *class_146641d48::ctor()
{
    ((struct class_146641ce8 *)((struct class_146641ce8 *)this))->ctor();
    this->vt = ((struct class_146641d48_vtbl *)((void *)&g_146641d48));
    this->f0x48_16 = 0;
    this->f0x4c_64 = 0x4120000040a00000;
    this->f0x54_32 = 0x40e00000;
    return this;
}
