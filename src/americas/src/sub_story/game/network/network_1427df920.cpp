#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427df920.h"
#include "americas/src/sub_story/game/network/network_1427df990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462f0170 *sub_1427df920(void)
{
    struct class_1462f0170 *v1;

    v1 = (struct class_1462f0170 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1462f0170 *)(v1))->ctor();
    }
    return v1;
}

void sub_1427df950(uint64_t a1, struct class_1462f0170 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462f0170 *)(a2))->ctor(); return;
}

struct class_1462f0170 *class_1462f0170::ctor()
{
    ((struct class_1462efed0 *)((struct class_1462efed0 *)this))->ctor();
    this->vt = ((struct class_1462f0170_vtbl *)((void *)&g_1462f0170));
    this->f0x20_8 = 0;
    return this;
}
