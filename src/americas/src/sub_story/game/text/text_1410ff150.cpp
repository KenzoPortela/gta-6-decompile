#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1410ff150.h"
#include "americas/src/sub_story/game/animation/animation_1410ff1c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146335800 *sub_1410ff150(void)
{
    struct class_146335800 *v1;

    v1 = (struct class_146335800 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146335800 *)(v1))->ctor();
    }
    return v1;
}

struct class_146335800 *class_146335800::ctor()
{
    ((struct class_1463357e0 *)((struct class_1463357e0 *)this))->ctor();
    this->vt = ((struct class_146335800_vtbl *)((void *)&g_146335800));
    this->f0x30_64 = 0x3f800000;
    this->f0x38_32 = 0;
    return this;
}
