#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd830.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd8a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461df1d0 *sub_1423fd830(void)
{
    struct class_1461df1d0 *v1;

    v1 = (struct class_1461df1d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1461da000 *)((struct class_1461da000 *)v1))->ctor();
        v1->vt = ((struct class_1461df1d0_vtbl *)((void *)&g_1461df1d0));
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_1423fd870(uint64_t a1, struct class_1461df1d0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461da000 *)((struct class_1461da000 *)a2))->ctor();
        a2->vt = ((struct class_1461df1d0_vtbl *)((void *)&g_1461df1d0));
        a2->f0x10_32 = 0;
    }
    return;
}
