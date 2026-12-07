#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144032570.h"
#include "americas/src/sub_story/game/network/network_1419bd150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14658e520 *sub_144032570(void)
{
    struct class_14658e520 *v1;

    v1 = (struct class_14658e520 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14658e520 *)(v1))->ctor();
    }
    return v1;
}

void sub_1440325a0(uint64_t a1, struct class_14658e520 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14658e520 *)(a2))->ctor(); return;
}

struct class_14658e520 *class_14658e520::ctor()
{
    ((struct class_14658e6c0 *)((struct class_14658e6c0 *)this))->ctor();
    this->vt = ((struct class_14658e520_vtbl *)((void *)&g_14658e520));
    return this;
}
