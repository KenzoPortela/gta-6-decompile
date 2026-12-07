#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418b3ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e22d0.h"
#include "americas/src/sub_story/game/animation/animation_141482190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ae020 *sub_1418b3ee0(void)
{
    struct class_1461ae020 *v1;

    v1 = (struct class_1461ae020 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1461ae020 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461ae020 *class_1461ae020::ctor()
{
    ((struct class_1461aef80 *)((struct class_1461aef80 *)this))->ctor();
    this->vt = ((struct class_1461ae020_vtbl *)((void *)&g_1461ae020));
    return this;
}

struct class_1461aef80 *class_1461aef80::ctor()
{
    ((struct class_1461ade40 *)((struct class_1461ade40 *)this))->ctor();
    this->vt = ((struct class_1461aef80_vtbl *)((void *)&g_1461aef80));
    this->f0x18_64 = 0;
    this->f0x20_8 = 0;
    this->f0x24_32 = 0xfffffff;
    this->f0x28_8 = 0;
    return this;
}
