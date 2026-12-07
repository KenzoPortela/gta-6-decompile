#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448d3970.h"
#include "americas/src/sub_story/game/peds/peds_141bc99b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145987540.h"

struct class_1466935a8 *sub_1448d3970(void)
{
    struct class_1466935a8 *v1;

    v1 = (struct class_1466935a8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14668d018 *)((struct class_14668d018 *)v1))->ctor();
        v1->vt = ((struct class_1466935a8_vtbl *)((void *)&g_1466935a8));
        ((struct class_14668d028 *)((struct class_14668d028 *)((uint64_t)v1 + 16)))->ctor();
    }
    return v1;
}
