#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427dc640.h"
#include "americas/src/sub_story/game/peds/peds_1427d1900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145879170.h"

struct class_1462f11f0 *sub_1427dc640(void)
{
    struct class_1462f11f0 *v1;

    v1 = (struct class_1462f11f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_1462f11f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1427dc670(uint64_t a1, struct class_1462f11f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462f11f0 *)(a2))->ctor(); return;
}

struct class_1462f11f0 *class_1462f11f0::ctor()
{
    ((struct class_1462f2660 *)((struct class_1462f2660 *)this))->ctor();
    this->vt = ((struct class_1462f11f0_vtbl *)((void *)&g_1462f11f0));
    this->f0x78_32 = 0;
    return this;
}
