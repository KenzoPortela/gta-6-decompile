#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b1870.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b13c0.h"
#include "americas/src/sub_story/game/system/system_1442b1430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d0540 *sub_1442b1870(void)
{
    struct class_1465d0540 *v1;

    v1 = (struct class_1465d0540 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465d0540 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442b18a0(uint64_t a1, struct class_1465d0540 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d0540 *)(a2))->ctor(); return;
}

struct class_1465d0540 *class_1465d0540::ctor()
{
    ((struct class_1465d04e0 *)((struct class_1465d04e0 *)this))->ctor();
    this->vt = ((struct class_1465d0540_vtbl *)((void *)&g_1465d0540));
    this->f0x18_64 = 0;
    return this;
}
