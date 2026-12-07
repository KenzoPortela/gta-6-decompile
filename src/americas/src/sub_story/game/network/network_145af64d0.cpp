#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af64d0.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#include "americas/src/sub_story/game/stats/stats_1414eadc0.h"
#include "americas/src/sub_story/game/peds/peds_142efa3c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a2d30 *sub_145af64d0(void)
{
    struct class_1463a2d30 *v1;

    v1 = (struct class_1463a2d30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1463a2d30 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a2d30 *class_1463a2d30::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->f0x20_32 = 0;
    this->vt = ((struct class_1463a2d30_vtbl *)((void *)&g_1463a2d30));
    this->f0x34_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_16 = 0;
    return this;
}
