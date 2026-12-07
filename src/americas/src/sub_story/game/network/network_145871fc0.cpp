#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145871fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e22d0.h"
#include "americas/src/sub_story/game/animation/animation_141482190.h"
#include "americas/src/sub_story/game/network/network_144033ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146568470 *sub_145871fc0(void)
{
    struct class_146568470 *v1;

    v1 = (struct class_146568470 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_146568470 *)(v1))->ctor();
    }
    return v1;
}

struct class_146568470 *class_146568470::ctor()
{
    ((struct class_1461ade40 *)((struct class_1461ade40 *)this))->ctor();
    this->f0x18_32 = 1;
    this->vt = ((struct class_146568470_vtbl *)((void *)&g_146568470));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x50_32 = 0;
    return this;
}
