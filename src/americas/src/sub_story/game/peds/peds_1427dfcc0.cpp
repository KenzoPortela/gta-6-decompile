#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427dfcc0.h"
#include "americas/src/sub_story/game/network/network_1427df920.h"
#include "americas/src/sub_story/game/network/network_1427df990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462f0090 *sub_1427dfcc0(void)
{
    struct class_1462f0090 *v1;

    v1 = (struct class_1462f0090 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1462f0090 *)(v1))->ctor();
    }
    return v1;
}

void sub_1427dfcf0(uint64_t a1, struct class_1462f0090 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462f0090 *)(a2))->ctor(); return;
}

struct class_1462f0090 *class_1462f0090::ctor()
{
    ((struct class_1462efed0 *)((struct class_1462efed0 *)this))->ctor();
    this->vt = ((struct class_1462f0090_vtbl *)((void *)&g_1462f0090));
    return this;
}
