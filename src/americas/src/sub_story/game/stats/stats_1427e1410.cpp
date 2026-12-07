#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1427e1410.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462ef750 *sub_1427e1410(void)
{
    struct class_1462ef750 *v1;

    v1 = (struct class_1462ef750 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1462ef750 *)(v1))->ctor();
    }
    return v1;
}

void sub_1427e1440(uint64_t a1, struct class_1462ef750 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462ef750 *)(a2))->ctor(); return;
}

struct class_1462ef750 *class_1462ef750::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462ef750_vtbl *)((void *)&g_1462ef750));
    this->f0x2c_8 = 0;
    this->f0x20_64 = 0;
    this->f0x28_16 = 0;
    return this;
}
