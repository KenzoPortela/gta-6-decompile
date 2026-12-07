#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f7c30.h"
#include "americas/src/sub_story/game/streaming/streaming_1417887b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141788810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461abf50 *sub_1422f7c30(void)
{
    struct class_1461abf50 *v1;

    v1 = (struct class_1461abf50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1461abe30 *)((struct class_1461abe30 *)v1))->ctor();
        v1->f0x30_64 = 0;
        v1->vt = ((struct class_1461abf50_vtbl *)((void *)&g_1461abf50));
        v1->f0x10_64 = (uint64_t)&g_1461abf28;
        v1->f0x18_64 = (uint64_t)&g_1461abf38;
    }
    return v1;
}

void sub_1422f7c90(uint64_t a1, struct class_1461abf50 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461abe30 *)((struct class_1461abe30 *)a2))->ctor();
        a2->f0x30_64 = 0;
        a2->vt = ((struct class_1461abf50_vtbl *)((void *)&g_1461abf50));
        a2->f0x10_64 = (uint64_t)&g_1461abf28;
        a2->f0x18_64 = (uint64_t)&g_1461abf38;
    }
    return;
}
