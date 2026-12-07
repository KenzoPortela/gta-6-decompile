#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1443504b0.h"
#include "americas/src/sub_story/game/network/network_1416e9a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e91c0 *sub_1443504b0(void)
{
    struct class_1465e91c0 *v1;

    v1 = (struct class_1465e91c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_1465e7900 *)((struct class_1465e7900 *)v1))->ctor();
        v1->vt = ((struct class_1465e91c0_vtbl *)((void *)&g_1465e91c0));
    }
    return v1;
}
