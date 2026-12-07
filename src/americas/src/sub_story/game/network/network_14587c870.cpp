#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587c870.h"
#include "americas/src/sub_story/game/control/control_141974d20.h"
#include "americas/src/sub_story/game/control/control_141974d70.h"
#include "americas/src/sub_story/game/peds/peds_143a95700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146526dc0 *sub_14587c870(void)
{
    struct class_146526dc0 *v1;

    v1 = (struct class_146526dc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146526dc0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146526dc0 *class_146526dc0::ctor()
{
    ((struct class_146526da0 *)((struct class_146526da0 *)this))->ctor();
    this->vt = ((struct class_146526dc0_vtbl *)((void *)&g_146526dc0));
    this->f0x18_64 = 0x100000003;
    return this;
}
