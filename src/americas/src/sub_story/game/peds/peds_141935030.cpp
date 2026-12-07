#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141935030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146343040 *sub_141935030(void)
{
    struct class_146343040 *v1;

    v1 = (struct class_146343040 *)sub_144d9c160(16, 8);
    if (v1 != NULL) {
        ((struct class_146343040 *)(v1))->ctor();
    }
    return v1;
}

struct class_146343040 *class_146343040::ctor()
{
    this->vt = (void *)&g_146343040;
    this->f0x8_64 = 0;
    return this;
}
