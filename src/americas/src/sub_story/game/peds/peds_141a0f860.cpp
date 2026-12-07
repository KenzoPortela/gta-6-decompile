#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a0f860.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a26e0 *sub_141a0f860(void)
{
    struct class_1463a26e0 *v1;

    v1 = (struct class_1463a26e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1463a26e0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a26e0 *class_1463a26e0::ctor()
{
    ((struct class_1463a25f0 *)((struct class_1463a25f0 *)this))->ctor();
    this->vt = ((struct class_1463a26e0_vtbl *)((void *)&g_1463a26e0));
    this->f0x48_64 = 0;
    return this;
}
