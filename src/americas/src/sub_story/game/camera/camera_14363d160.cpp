#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14363d160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac980.h"

struct class_146484290 *sub_14363d160(void)
{
    struct class_146484290 *v1;

    v1 = (struct class_146484290 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14647ecd0 *)((struct class_14647ecd0 *)v1))->ctor();
        v1->vt = ((struct class_146484290_vtbl *)((void *)&g_146484290));
    }
    return v1;
}

void sub_14363d1a0(uint64_t a1, struct class_146484290 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647ecd0 *)((struct class_14647ecd0 *)a2))->ctor();
        a2->vt = ((struct class_146484290_vtbl *)((void *)&g_146484290));
    }
    return;
}
