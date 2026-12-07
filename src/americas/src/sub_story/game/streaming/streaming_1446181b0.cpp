#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1446181b0.h"
#include "americas/src/sub_story/game/peds/peds_144618120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eeb10.h"

struct class_1466414e0 *sub_1446181b0(void)
{
    struct class_1466414e0 *v1;

    v1 = (struct class_1466414e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1466414e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1446181e0(uint64_t a1, struct class_1466414e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466414e0 *)(a2))->ctor(); return;
}

struct class_1466414e0 *class_1466414e0::ctor()
{
    ((struct class_1466414d0 *)((struct class_1466414d0 *)this))->ctor();
    this->vt = ((struct class_1466414e0_vtbl *)((void *)&g_1466414e0));
    this->f0x10_32 = 0;
    return this;
}
