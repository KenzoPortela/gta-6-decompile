#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a08140.h"
#include "americas/src/sub_story/game/stats/stats_1405e6810.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#include "americas/src/sub_story/game/stats/stats_1414eadc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a2410 *sub_141a08140(void)
{
    struct class_1463a2410 *v1;

    v1 = (struct class_1463a2410 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1463a2410 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a2410 *class_1463a2410::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->vt = ((struct class_1463a2410_vtbl *)((void *)&g_1463a2410));
    this->f0x20_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}
