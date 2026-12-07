#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b1fb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9a440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d8e90 *sub_1442b1fb0(void)
{
    struct class_1465d8e90 *v1;

    v1 = (struct class_1465d8e90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1465d8f10 *)((struct class_1465d8f10 *)v1))->ctor();
        v1->vt = ((struct class_1465d8e90_vtbl *)((void *)&g_1465d8e90));
    }
    return v1;
}

void sub_1442b1ff0(uint64_t a1, struct class_1465d8e90 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465d8f10 *)((struct class_1465d8f10 *)a2))->ctor();
        a2->vt = ((struct class_1465d8e90_vtbl *)((void *)&g_1465d8e90));
    }
    return;
}
