#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145901240.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#include "americas/src/sub_story/game/renderer/renderer_1417065c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633c020 *sub_145901240(void)
{
    struct class_14633c020 *v1;

    v1 = (struct class_14633c020 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14633c020 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633c020 *class_14633c020::ctor()
{
    ((struct class_14633bf90 *)((struct class_14633bf90 *)this))->ctor();
    this->vt = ((struct class_14633c020_vtbl *)((void *)&g_14633c020));
    this->f0x10_64 = 0x1400000018;
    return this;
}
