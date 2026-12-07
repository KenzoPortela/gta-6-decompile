#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145823870.h"
#include "americas/src/sub_story/game/stats/stats_1404e2ae0.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#include "americas/src/sub_story/game/stats/stats_1414eadc0.h"
#include "americas/src/sub_story/game/stats/stats_142efb450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a2390 *sub_145823870(void)
{
    struct class_1463a2390 *v1;

    v1 = (struct class_1463a2390 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1463a2390 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a2390 *class_1463a2390::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->vt = ((struct class_1463a2390_vtbl *)((void *)&g_1463a2390));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_64 = 0;
    return this;
}
