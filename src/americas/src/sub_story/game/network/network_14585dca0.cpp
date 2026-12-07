#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14585dca0.h"
#include "americas/src/sub_story/game/stats/stats_142c286c0.h"
#include "americas/src/sub_story/game/stats/stats_142c286e0.h"
#include "americas/src/sub_story/game/stats/stats_142c28710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14585dd10.h"

struct class_14634cb88 *sub_14585dca0(void)
{
    struct class_14634cb88 *v1;

    v1 = (struct class_14634cb88 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_14634cb88 *)(v1))->ctor();
    }
    return v1;
}

struct class_14634cb88 *class_14634cb88::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14634cb88_vtbl *)((void *)&g_14634cb88));
    ((struct class_146347080 *)((struct class_146347080 *)((uint64_t)this + 16)))->ctor();
    ((struct class_146347080 *)((struct class_146347080 *)((uint64_t)this + 56)))->ctor();
    ((struct class_146347080 *)((struct class_146347080 *)((uint64_t)this + 96)))->ctor();
    return this;
}
