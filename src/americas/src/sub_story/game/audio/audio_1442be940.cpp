#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442be940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14585eba0.h"

struct class_1465d80b0 *sub_1442be940(void)
{
    struct class_1465d80b0 *v1;

    v1 = (struct class_1465d80b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465ce7d0 *)((struct class_1465ce7d0 *)v1))->ctor();
        v1->vt = ((struct class_1465d80b0_vtbl *)((void *)&g_1465d80b0));
    }
    return v1;
}

void sub_1442be980(uint64_t a1, struct class_1465d80b0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1465ce7d0 *)((struct class_1465ce7d0 *)a2))->ctor();
        a2->vt = ((struct class_1465d80b0_vtbl *)((void *)&g_1465d80b0));
    }
    return;
}
