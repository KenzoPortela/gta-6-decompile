#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458a8540.h"
#include "americas/src/sub_story/game/audio/audio_142c29010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_1457429e0.h"

struct class_146345b98 *sub_1458a8540(void)
{
    struct class_146345b98 *v1;

    v1 = (struct class_146345b98 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146345b98 *)(v1))->ctor();
    }
    return v1;
}

struct class_146345b98 *class_146345b98::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146345b98_vtbl *)((void *)&g_146345b98));
    this->f0x10_64 = 0;
    sub_1457429e0(((struct s_140187f80_1 *)(((char *)((void *)this)) + 24)));
    this->f0x24_32 = 0;
    return this;
}
