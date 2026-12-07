#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab56e0.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#include "americas/src/sub_story/game/stats/stats_1414eadc0.h"
#include "americas/src/sub_story/game/network/network_142ef6d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a3330 *sub_145ab56e0(void)
{
    struct class_1463a3330 *v1;

    v1 = (struct class_1463a3330 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463a3330 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a3330 *class_1463a3330::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->f0x20_32 = 0;
    this->vt = ((struct class_1463a3330_vtbl *)((void *)&g_1463a3330));
    this->f0x28_16 = 0;
    return this;
}
