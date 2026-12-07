#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14288f880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fac20 *sub_14288f880(void)
{
    struct class_1462fac20 *v1;

    v1 = (struct class_1462fac20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1462fac20 *)(v1))->ctor();
    }
    return v1;
}

void sub_14288f8b0(uint64_t a1, struct class_1462fac20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fac20 *)(a2))->ctor(); return;
}

struct class_1462fac20 *class_1462fac20::ctor()
{
    this->vt = ((struct class_1462fac20_vtbl *)((void *)&g_1462fac20));
    this->f0x8_32 = 0;
    return this;
}
