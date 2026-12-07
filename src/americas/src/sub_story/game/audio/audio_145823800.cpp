#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145823800.h"
#include "americas/src/sub_story/game/audio/audio_140fdbe90.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#include "americas/src/sub_story/game/stats/stats_1414eadc0.h"
#include "americas/src/sub_story/game/audio/audio_142efaea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a2490 *sub_145823800(void)
{
    struct class_1463a2490 *v1;

    v1 = (struct class_1463a2490 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1463a2490 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a2490 *class_1463a2490::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->vt = ((struct class_1463a2490_vtbl *)((void *)&g_1463a2490));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    return this;
}
