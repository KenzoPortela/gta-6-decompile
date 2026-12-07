#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c2750.h"
#include "americas/src/sub_story/game/scene/scene_140ecff90.h"
#include "americas/src/sub_story/game/peds/peds_140ecffd0.h"
#include "americas/src/sub_story/game/peds/peds_144351980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e5d90 *sub_1458c2750(void)
{
    struct class_1465e5d90 *v1;

    v1 = (struct class_1465e5d90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465e5d90 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465e5d90 *class_1465e5d90::ctor()
{
    ((struct class_1465e5d70 *)((struct class_1465e5d70 *)this))->ctor();
    this->vt = ((struct class_1465e5d90_vtbl *)((void *)&g_1465e5d90));
    this->f0x10_32 = 0x3dcccccd;
    this->f0x14_16 = 1;
    return this;
}
