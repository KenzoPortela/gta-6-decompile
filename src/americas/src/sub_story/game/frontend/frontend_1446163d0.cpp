#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1446163d0.h"
#include "americas/src/sub_story/game/animation/animation_144615b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458f4290.h"

struct class_146641cf8 *sub_1446163d0(void)
{
    struct class_146641cf8 *v1;

    v1 = (struct class_146641cf8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146641cf8 *)(v1))->ctor();
    }
    return v1;
}

void sub_144616400(uint64_t a1, struct class_146641cf8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641cf8 *)(a2))->ctor(); return;
}

struct class_146641cf8 *class_146641cf8::ctor()
{
    ((struct class_146641ce8 *)((struct class_146641ce8 *)this))->ctor();
    this->vt = ((struct class_146641cf8_vtbl *)((void *)&g_146641cf8));
    this->f0x48_64 = 0xfa461c3c00;
    return this;
}
