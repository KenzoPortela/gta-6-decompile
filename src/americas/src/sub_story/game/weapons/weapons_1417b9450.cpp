#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b9450.h"
#include "americas/src/sub_story/game/animation/animation_140cfea50.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#include "americas/src/sub_story/game/stats/stats_1414eadc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a2310 *sub_1417b9450(void)
{
    struct class_1463a2310 *v1;

    v1 = (struct class_1463a2310 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1463a2310 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a2310 *class_1463a2310::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->vt = ((struct class_1463a2310_vtbl *)((void *)&g_1463a2310));
    this->f0x20_64 = 0;
    return this;
}
