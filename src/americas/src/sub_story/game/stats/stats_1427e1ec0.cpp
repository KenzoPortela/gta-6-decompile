#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1427e1ec0.h"
#include "americas/src/sub_story/game/peds/peds_1427d1900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145879170.h"

struct class_1462ef540 *sub_1427e1ec0(void)
{
    struct class_1462ef540 *v1;

    v1 = (struct class_1462ef540 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_1462ef540 *)(v1))->ctor();
    }
    return v1;
}

void sub_1427e1ef0(uint64_t a1, struct class_1462ef540 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462ef540 *)(a2))->ctor(); return;
}

struct class_1462ef540 *class_1462ef540::ctor()
{
    ((struct class_1462f2660 *)((struct class_1462f2660 *)this))->ctor();
    this->vt = ((struct class_1462ef540_vtbl *)((void *)&g_1462ef540));
    this->f0x78_32 = 9;
    return this;
}
