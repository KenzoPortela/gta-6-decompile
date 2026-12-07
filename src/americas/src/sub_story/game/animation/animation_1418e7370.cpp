#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e7370.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#include "americas/src/sub_story/game/stats/stats_1414eadc0.h"
#include "americas/src/sub_story/game/animation/animation_1418e73e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ae0e0 *sub_1418e7370(void)
{
    struct class_1463ae0e0 *v1;

    v1 = (struct class_1463ae0e0 *)sub_144d9c160(64, 8);
    if (v1 != NULL) {
        ((struct class_1463ae0e0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463ae0e0 *class_1463ae0e0::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->f0x20_32 = 0;
    this->vt = (void *)&g_1463ae0e0;
    sub_1418e73e0((void *)this + 40);
    sub_1418e73e0((void *)this + 52);
    return this;
}
