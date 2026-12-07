#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14589a5e0.h"
#include "americas/src/sub_story/game/script/script_143b97be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146531318 *sub_14589a5e0(void)
{
    struct class_146531318 *v1;

    v1 = (struct class_146531318 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146531318 *)(v1))->ctor();
    }
    return v1;
}

struct class_146531318 *class_146531318::ctor()
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_146531318_vtbl *)((void *)&g_146531318));
    this->f0x10_64 = 0;
    return this;
}
